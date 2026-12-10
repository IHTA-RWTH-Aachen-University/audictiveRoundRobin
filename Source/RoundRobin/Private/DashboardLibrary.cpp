// Fill out your copyright notice in the Description page of Project Settings.


#include "DashboardLibrary.h"

#include "Blueprint/UserWidget.h"
#include "Engine/Engine.h"
#include "Engine/World.h"

#include "Widgets/SWindow.h"
#include "Framework/Application/SlateApplication.h"

TSharedPtr<SWindow> UDashboardLibrary::DashboardWindow = nullptr;
TWeakObjectPtr<UUserWidget> UDashboardLibrary::DashboardWidget = nullptr;

void UDashboardLibrary::ShowDashboard(UObject* WorldContextObject, TSubclassOf<UUserWidget> DashboardWidgetClass)
{
    if (!DashboardWidgetClass)
    {
        UE_LOG(LogTemp, Warning, TEXT("ShowDashboard: DashboardWidgetClass is null"));
        return;
    }

    if (!WorldContextObject)
    {
        UE_LOG(LogTemp, Warning, TEXT("ShowDashboard: WorldContextObject is null"));
        return;
    }

    UWorld* World = WorldContextObject->GetWorld();
    if (!World)
    {
        UE_LOG(LogTemp, Warning, TEXT("ShowDashboard: Could not get UWorld"));
        return;
    }

    // If there is already a window, destroy it and recreate a fresh one
    if (DashboardWindow.IsValid())
    {
        FSlateApplication::Get().RequestDestroyWindow(DashboardWindow.ToSharedRef());
        DashboardWindow.Reset();
        DashboardWidget = nullptr;
    }

    // Create the UMG widget
    UUserWidget* WidgetInstance = CreateWidget<UUserWidget>(World, DashboardWidgetClass);
    if (!WidgetInstance)
    {
        UE_LOG(LogTemp, Warning, TEXT("ShowDashboard: Failed to create widget instance"));
        return;
    }

    DashboardWidget = WidgetInstance;

    // Get its Slate representation
    TSharedRef<SWidget> SlateWidget = WidgetInstance->TakeWidget();

    const FVector2D DesiredPx(820.f, 420.f);

    // Use the DPI scale at the window position (or just use application scale as a start)
    const float Scale = FSlateApplication::Get().GetApplicationScale();

    // Create a new OS window
    DashboardWindow = SNew(SWindow)
        .Title(FText::FromString(TEXT("Controls")))
        .ClientSize(FVector2D(DesiredPx / Scale))
        .SizingRule(ESizingRule::FixedSize)
        .SupportsMaximize(false)
        .SupportsMinimize(true)
        .IsTopmostWindow(false);

    DashboardWindow->SetContent(SlateWidget);

    // Add to Slate (this makes the window actually appear)
    FSlateApplication::Get().AddWindow(DashboardWindow.ToSharedRef());
}

void UDashboardLibrary::HideDashboard(UObject* WorldContextObject)
{
    if (DashboardWindow.IsValid())
    {
        FSlateApplication::Get().RequestDestroyWindow(DashboardWindow.ToSharedRef());
        DashboardWindow.Reset();
    }

    DashboardWidget = nullptr;
}