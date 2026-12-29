#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SBInteractionComponent.generated.h"

class ISBInteractable;

UCLASS(ClassGroup = (Gameplay), meta = (BlueprintSpawnableComponent))
class SIGNALBENEATH_API USBInteractionComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    USBInteractionComponent();

    UFUNCTION(BlueprintCallable, Category = "Interaction")
    void ScanForInteractable();

    UFUNCTION(BlueprintCallable, Category = "Interaction")
    void Interact();

    UFUNCTION(BlueprintPure, Category = "Interaction")
    FText GetFocusedPrompt() const { return FocusedPrompt; }

protected:
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Interaction", meta = (ClampMin = "50.0"))
    float InteractionDistance = 300.0f;

    UPROPERTY(BlueprintReadOnly, Category = "Interaction")
    FText FocusedPrompt;

    UPROPERTY(BlueprintReadOnly, Category = "Interaction")
    TObjectPtr<AActor> FocusedActor;
};
