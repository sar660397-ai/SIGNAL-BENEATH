// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "SignalBeneathCharacter.generated.h"

class UCameraComponent;
class UScannerComponent;
class UInteractionComponent;
class UBeatManager;
class UNarrativeComponent;
class UAudioManagerComponent;
struct FSignalData;

UCLASS()
class SIGNALBENEATH_API ASignalBeneathCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	ASignalBeneathCharacter();

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	TObjectPtr<UCameraComponent> FirstPersonCamera;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UScannerComponent> Scanner;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UInteractionComponent> Interactor;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UBeatManager> BeatManager;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UNarrativeComponent> Narrative;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UAudioManagerComponent> AudioManager;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Movement")
	float WalkSpeed = 350.f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Movement")
	float SprintSpeed = 550.f;

protected:
	void MoveForward(float Value);
	void MoveRight(float Value);
	void Turn(float Value);
	void LookUp(float Value);
	void OnInteractPressed();
	void OnScannerPressed();
	void OnDecodePressed();
	void OnSprintPressed();
	void OnSprintReleased();

	UFUNCTION()
	void HandleBeatChanged(int32 OldBeat, int32 NewBeat);

	UFUNCTION()
	void HandleDecodeSuccess(FSignalData Signal);

	UFUNCTION()
	void HandleDecodeFailure();

	void ApplyBeat(int32 Beat);

	float SubtitleHideTime = 0.f;
};