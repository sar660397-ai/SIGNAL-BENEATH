#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "SBSaveSubsystem.generated.h"

class USBSaveGame;

UCLASS()
class SIGNALBENEATH_API USBSaveSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, Category="Save") bool SaveProgress(const FString& SlotName = TEXT("SignalBeneath_Main"), int32 UserIndex = 0);
    UFUNCTION(BlueprintCallable, Category="Save") bool LoadProgress(const FString& SlotName = TEXT("SignalBeneath_Main"), int32 UserIndex = 0);
    UFUNCTION(BlueprintPure, Category="Save") USBSaveGame* GetCurrentSave() const { return CurrentSave; }
protected:
    UPROPERTY() TObjectPtr<USBSaveGame> CurrentSave;
};
