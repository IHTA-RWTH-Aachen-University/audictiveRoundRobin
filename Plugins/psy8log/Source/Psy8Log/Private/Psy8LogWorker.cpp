/* Copyright(C)[2020] by University of Regensburg <andreas.ruider@ur.de>
**
** Permission to use, copy, modify, and /or distribute this software for any 
** purpose with or without fee is hereby granted.
** 
** THE SOFTWARE IS PROVIDED "AS IS" AND THE AUTHOR DISCLAIMS ALL WARRANTIES 
** WITH REGARD TO THIS SOFTWARE INCLUDING ALL IMPLIED WARRANTIES OF 
** MERCHANTABILITY AND FITNESS. IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR 
** ANY SPECIAL, DIRECT, INDIRECT, OR CONSEQUENTIAL DAMAGES OR ANY DAMAGES 
** WHATSOEVER RESULTING FROM LOSS OF USE, DATA OR PROFITS, WHETHER IN AN 
** ACTION OF CONTRACT, NEGLIGENCE OR OTHER TORTIOUS ACTION, ARISING OUT OF 
** OR IN CONNECTION WITH THE USE OR PERFORMANCE OF THIS SOFTWARE.
*/
#include "Psy8LogWorker.h"

FPsy8LogWorker::FPsy8LogWorker( const FString& InFileName) : FileName(InFileName)
{
	FRunnableThread* TmpThread = FRunnableThread::Create(this, TEXT("LSLResolveWorker"), 8 * 1024, TPri_AboveNormal);
	TmpThread->Suspend(true);
	Thread = TmpThread;
}

FPsy8LogWorker::~FPsy8LogWorker()
{
	if (Thread)
	{
		Thread->Kill(true);
		delete Thread;
		Thread = nullptr;
	}
	if (!OStream.is_open())
	{
		OStream.close();
	}
}

bool FPsy8LogWorker::Init()
{
	// Maybe Use FOutputDeviceFile
	OStream.open(TCHAR_TO_UTF8(*(FileName)), std::ios::out);
	if (!OStream.is_open())
	{
		return false;
	}
	return true;
}


void FPsy8LogWorker::Exit()
{
	if (!OStream.is_open())
	{
		OStream.close();
	}
}

uint32 FPsy8LogWorker::Run()
{
	bRunning = true;

	while (bRunning)
	{
		while (!Queue.IsEmpty())
		{
			FString(Str);
			Queue.Dequeue(Str);
			OStream << TCHAR_TO_UTF8(*Str) << std::endl << std::flush;
		}
		if (Thread)
		{
			Thread->Suspend(true);
		}
	}

	return 0;
}

void FPsy8LogWorker::Stop()
{
	bRunning = false;
}

bool FPsy8LogWorker::Log(const TArray<FString>& InLine)
{
	if (InLine.Num() > 0)
	{
		//FDateTime Now = FDateTime::Now();
		//FString Str =
	    //FString::Printf(TEXT("[%02d:%02d:%02d:%03d]:\t"),
		//Now.GetHour(), Now.GetMinute(), Now.GetSecond(), Now.GetMillisecond());
				 
		FString Str = "";

		for (auto i = 0; i < InLine.Num() - 1; ++i)
		{
			Str += InLine[i] + ";";
		}
		Str += InLine[InLine.Num() - 1];
		Queue.Enqueue(Str);
		if (Thread)
		{
			Thread->Suspend(false);
		}
	}
	return true;
}

