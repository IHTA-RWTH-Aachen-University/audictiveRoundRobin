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
#include "Modules/ModuleManager.h"
#include "Psy8LogWorker.h"
class FPsy8LogModule : public IModuleInterface
{
public:

	/** IModuleInterface implementation */
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;

public:
	static bool LogOpen(const FString& InPath, const FString& InFileName);
	static bool Log(const TArray<FString>& InLine);
	static int LogOpenWithHandle(const FString& InPath, const FString& InFileName);
	static bool LogWithHandle(int Handle, const TArray<FString>& InLine);

private:
	/** FIX
	*** This is a hack to support multiple Logfiles.
	*** There are better ways, but this is the fastest right now to implement it.
	*** Like usual there is time pressure
	***/
	static TArray<FPsy8LogWorker*> Workers;
};
