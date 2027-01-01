// Copyright (c) 2025 HIROSEE STUDIOS. All rights reserved.

#include "AudioManagerComponent.h"
#include "Components/AudioComponent.h"
#include "Kismet/GameplayStatics.h"

UAudioManagerComponent::UAudioManagerComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UAudioManagerComponent::UpdateSignalMix(float SignalStrength, float NoiseClarity, float FrequencyHz)
{
	if (!SignalBaseComponent && SignalBaseSound)
	{
		SignalBaseComponent = UGameplayStatics::SpawnSound2D(GetWorld(), SignalBaseSound, 0.f, 1.f, 0.f, nullptr, false, false);
	}
	if (!SignalHarmonicComponent && SignalHarmonicSound)
	{
		SignalHarmonicComponent = UGameplayStatics::SpawnSound2D(GetWorld(), SignalHarmonicSound, 0.f, 1.f, 0.f, nullptr, false, false);
	}
	if (!SignalNoiseComponent && SignalNoiseSound)
	{
		SignalNoiseComponent = UGameplayStatics::SpawnSound2D(GetWorld(), SignalNoiseSound, 0.f, 1.f, 0.f, nullptr, false, false);
	}

	const float BaseVol = 0.15f + SignalStrength * 0.35f;
	const float HarmVol = SignalStrength * SignalStrength * 0.6f;
	const float NoiseVol = (1.f - NoiseClarity) * 0.4f;

	if (SignalBaseComponent)
	{
		SignalBaseComponent->SetVolumeMultiplier(BaseVol);
		SignalBaseComponent->SetPitchMultiplier(FMath::Clamp(FrequencyHz / 440.f, 0.25f, 4.f));
	}
	if (SignalHarmonicComponent)
	{
		SignalHarmonicComponent->SetVolumeMultiplier(HarmVol);
		SignalHarmonicComponent->SetPitchMultiplier(FMath::Clamp(FrequencyHz / 440.f, 0.25f, 4.f) * 1.5f);
	}
	if (SignalNoiseComponent)
	{
		SignalNoiseComponent->SetVolumeMultiplier(NoiseVol);
	}
}

void UAudioManagerComponent::StopSignalAudio()
{
	if (SignalBaseComponent) SignalBaseComponent->Stop();
	if (SignalHarmonicComponent) SignalHarmonicComponent->Stop();
	if (SignalNoiseComponent) SignalNoiseComponent->Stop();
}

void UAudioManagerComponent::PlayDecodeChime()
{
	if (DecodeChimeSound)
	{
		UGameplayStatics::PlaySound2D(GetWorld(), DecodeChimeSound, 1.f, 1.f, 0.f, nullptr, nullptr, true);
	}
}