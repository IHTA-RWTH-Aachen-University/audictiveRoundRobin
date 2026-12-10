// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "DashboardLibrary.generated.h"

class UUserWidget;
class SWindow;

/**
 * 
 */
UCLASS()
class ROUNDROBIN_API UDashboardLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

    /** Shows the dashboard in a separate OS window */
    UFUNCTION(BlueprintCallable, Category = "Dashboard", meta = (WorldContext = "WorldContextObject"))
    static void ShowDashboard(UObject* WorldContextObject, TSubclassOf<UUserWidget> DashboardWidgetClass);

    /** Hides the dashboard window if it exists */
    UFUNCTION(BlueprintCallable, Category = "Dashboard", meta = (WorldContext = "WorldContextObject"))
    static void HideDashboard(UObject* WorldContextObject);

    //UFUNCTION(BlueprintCallable, Category = "Dashboard Console", meta = (WorldContext = "WorldContextObject"))
    //static void LogDashboard(UObject* WorldContextObject, string Text);

private:
    // We keep these static so they survive across calls
    static TSharedPtr<SWindow> DashboardWindow;
    static TWeakObjectPtr<UUserWidget> DashboardWidget;
};