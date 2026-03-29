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
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Psy8Log.h"
#include "Psy8LogLib.generated.h"

/**
 * 
 */
UCLASS()
class PSY8LOG_API UPsy8LogLib : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, Category = "LSL")
		static bool Log(TArray<FString> InLine)
	{
		return FPsy8LogModule::Log(InLine);
	}

	UFUNCTION(BlueprintCallable, Category = "LSL")
		static bool LogOpen(FString InPath, FString InFileName)
	{
		return FPsy8LogModule::LogOpen(InPath, InFileName);
	}

	UFUNCTION(BlueprintCallable, Category = "LSL")
		static bool LogWithHandle(int InHandle, TArray<FString> InLine)
	{
		return FPsy8LogModule::LogWithHandle(InHandle,InLine);
	}

	UFUNCTION(BlueprintCallable, Category = "LSL")
		static int LogOpenWithHandle(FString InPath, FString InFileName)
	{
		return FPsy8LogModule::LogOpenWithHandle(InPath, InFileName);
	}

};
