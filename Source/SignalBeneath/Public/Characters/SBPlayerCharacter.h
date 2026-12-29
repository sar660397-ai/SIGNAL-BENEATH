#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Missions/SBMissionComponent.h"
#include "Dialogue/SBDialogueComponent.h"
#include "SBPlayerCharacter.generated.h"

class USpringArmComponent;
class UCameraComponent;
class USBInteractionComponent;

UCLASS()
class SIGNALBENEATH_API ASBPlayerCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    ASBPlayerCharacter();
    virtual void Tick(float DeltaSeconds) override;

protected:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    TObjectPtr<USpringArmComponent> CameraBoom;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    TObjectPtr<UCameraComponent> FollowCamera;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Interaction")
    TObjectPtr<USBInteractionComponent> InteractionComponent;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Mission")
    TObjectPtr<USBMissionComponent> MissionComponent;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Dialogue")
    TObjectPtr<USBDialogueComponent> DialogueComponent;

    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

private:
    void MoveForward(float Value);
    void MoveRight(float Value);
    void Turn(float Value);
    void LookUp(float Value);
    void PerformInteraction();
};
