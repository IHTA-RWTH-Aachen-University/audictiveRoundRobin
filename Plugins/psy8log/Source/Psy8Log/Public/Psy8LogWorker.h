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
#pragma once

#include "CoreMinimal.h"
#include "HAL/Runnable.h"
#include "HAL/RunnableThread.h"
#include "Containers/Queue.h"

#include <fstream>

/**
 * 
 */
class FPsy8LogWorker : public FRunnable
{
public:
	FPsy8LogWorker(const FString& InFileName);
	~FPsy8LogWorker();

public:
	virtual bool Init();
	virtual void Exit();
	virtual uint32 Run();
	virtual void Stop();

public:
	bool Log(const TArray<FString>& InLine);

private:
	bool bRunning = false;
	FRunnableThread* Thread = nullptr;
	TQueue<FString> Queue;

private:
	std::ofstream OStream;
	FString FileName;
};
