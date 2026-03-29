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
**
**  Modified on 08.02.2026 
**  Copyright (C) [2026] by RWTH Aachen University <kat.mwenesongole@rwth-aachen.de>
*/
#include "Psy8Log.h"
#include "HAL/FileManagerGeneric.h"

#define LOCTEXT_NAMESPACE "FPsy8LogModule"

void FPsy8LogModule::StartupModule()
{
}

void FPsy8LogModule::ShutdownModule()
{
	for( auto w :  Workers)
	{
		delete w;
	}
}

bool FPsy8LogModule::LogOpen(const FString& InPath, const FString& InFileName)
{
	FString Path = FPaths::ProjectDir() + InPath;
	const FString& _InPath = Path;

	if (Workers.Num() > 0)
	{
		return false;
	}
	FFileManagerGeneric FManager;
	if (!FManager.DirectoryExists(*_InPath))
	{
		if (!FManager.MakeDirectory(*_InPath))
		{
			return false;
		}
	}
	FDateTime Now = FDateTime::Now();
	FString FileName =
		FString::Printf(TEXT("%02d%02d%02d%02d%02d%02d_"),
			Now.GetYear(), Now.GetMonth(), Now.GetDay(), Now.GetHour(), Now.GetMinute(), Now.GetSecond())
		+ InFileName;
	if (FManager.FileExists(*(_InPath + "/" + FileName)))
	{
		return false;
	}
	Workers.Add( new FPsy8LogWorker(_InPath + "/" + FileName));
	return true;
}

bool FPsy8LogModule::Log(const TArray<FString>& InLine)
{
	if (Workers.Num()>0)
	{
		Workers[0]->Log(InLine);
		return true;
	}
	return false;
}

int FPsy8LogModule::LogOpenWithHandle(const FString& InPath, const FString& InFileName)
{
	FString Path = FPaths::ProjectDir() + InPath;
	const FString& _InPath = Path;

	FFileManagerGeneric FManager;
	if (!FManager.DirectoryExists(*_InPath))
	{
		if (!FManager.MakeDirectory(*_InPath))
		{
			return -1;
		}
	}
	FDateTime Now = FDateTime::Now();
	FString FileName =
		FString::Printf(TEXT("%02d%02d%02d%02d%02d%02d_"),
			Now.GetYear(), Now.GetMonth(), Now.GetDay(), Now.GetHour(), Now.GetMinute(), Now.GetSecond())
		+ InFileName;
	if (FManager.FileExists(*(_InPath + "/" + FileName)))
	{
		return -1;
	}
	Workers.Add( new FPsy8LogWorker(_InPath + "/" + FileName));
	return Workers.Num()-1;
}

bool FPsy8LogModule::LogWithHandle(int InHandle, const TArray<FString>& InLine)
{
	if (!Workers.IsValidIndex(InHandle))
	{
		UE_LOG(LogTemp, Warning, TEXT("Psy8Log: LogWithHandle called with invalid handle %d (Num=%d)"), InHandle, Workers.Num());
		return false;
	}

	auto* Worker = Workers[InHandle];
	if (!Worker)
	{
		UE_LOG(LogTemp, Warning, TEXT("Psy8Log: LogWithHandle called with null worker at handle %d"), InHandle);
		return false;
	}

	Worker->Log(InLine);
	return true;
}

TArray<FPsy8LogWorker*> FPsy8LogModule::Workers;

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FPsy8LogModule, Psy8Log)