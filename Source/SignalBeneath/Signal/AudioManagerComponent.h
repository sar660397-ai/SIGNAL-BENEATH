// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "AudioManagerComponent.generated.h"

UCLASS(ClassGroup=(SignalBeneath), meta=(BlueprintSpawnableComponent))
class SIGNALBENEATH_API UAudioManagerComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UAudioManagerComponent();

	UFUNCTION(BlueprintCallable, Category = "Audio")
	void UpdateSignalMix(float SignalStrength, float NoiseClarity, float FrequencyHz);

	UFUNCTION(BlueprintCallable, Category = "Audio")
	void StopSignalAudio();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Audio")
	TObjectPtr<USoundBase> AmbientDesertSound;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Audio")
	TObjectPtr<USoundBase> SignalBaseSound;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Audio")
	TObjectPtr<USoundBase> SignalHarmonicSound;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Audio")
	TObjectPtr<USoundBase> SignalNoiseSound;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Audio")
	TObjectPtr<USoundBase> DecodeChimeSound;

	UFUNCTION(BlueprintCallable, Category = "Audio")
	void PlayDecodeChime();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Audio")
	TObjectPtr<UAudioComponent> AmbientComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Audio")
	TObjectPtr<UAudioComponent> SignalBaseComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Audio")
	TObjectPtr<UAudioComponent> SignalHarmonicComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Audio")
	TObjectPtr<UAudioComponent> SignalNoiseComponent;
};