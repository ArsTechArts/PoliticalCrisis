// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "PoliticalHUD.generated.h"

UCLASS()
class POLITICALCRISIS_API APoliticalHUD : public AHUD
{
    GENERATED_BODY()

public:
    virtual void BeginPlay() override;

protected:
    // Widget class for the menu, set in the editor
    UPROPERTY(EditDefaultsOnly, Category = "UI")
    TSubclassOf<class UUserWidget> MainMenuWidgetClass;

private:
    UUserWidget* CurrentWidget;
};
