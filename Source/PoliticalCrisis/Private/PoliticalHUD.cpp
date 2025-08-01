// Fill out your copyright notice in the Description page of Project Settings.


#include "PoliticalHUD.h"
#include "Blueprint/UserWidget.h"

void APoliticalHUD::BeginPlay()
{
    Super::BeginPlay();

    UE_LOG(LogTemp, Warning, TEXT("BeginPlay: PoliticalHUD работает!"));

    if (MainMenuWidgetClass)
    {
        CurrentWidget = CreateWidget<UUserWidget>(GetWorld(), MainMenuWidgetClass);
        if (CurrentWidget)
        {
            CurrentWidget->AddToViewport();
            UE_LOG(LogTemp, Warning, TEXT("Виджет добавлен на экран"));
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("CurrentWidget = nullptr"));
        }
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("MainMenuWidgetClass = nullptr"));
    }
}