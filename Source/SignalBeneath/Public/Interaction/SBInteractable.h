#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "SBInteractable.generated.h"

UINTERFACE(BlueprintType)
class SIGNALBENEATH_API USBInteractable : public UInterface
{
    GENERATED_BODY()
};

class SIGNALBENEATH_API ISBInteractable
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction")
    FText GetInteractionPrompt() const;

    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction")
    void Interact(AActor* InteractingActor);
};
