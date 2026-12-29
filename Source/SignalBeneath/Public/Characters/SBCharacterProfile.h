#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "SBCharacterProfile.generated.h"

USTRUCT(BlueprintType)
struct FSBCharacterVisualProfile
{
    GENERATED_BODY()

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Visual")
    FText SilhouetteDescription;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Visual")
    FText FaceDescription;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Visual")
    FText HairDescription;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Visual")
    FText CostumeDescription;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Visual")
    FText SurfaceAndWearNotes;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Visual")
    FLinearColor PrimaryPalette = FLinearColor::White;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Visual")
    FLinearColor SecondaryPalette = FLinearColor::Gray;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Visual", meta=(ClampMin="0.0", ClampMax="300.0"))
    float TargetHeightCm = 175.0f;
};

USTRUCT(BlueprintType)
struct FSBCharacterPerformanceProfile
{
    GENERATED_BODY()

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Performance")
    FText VoiceRegisterAndTexture;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Performance")
    FText SpeechRhythm;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Performance")
    FText AccentGuidance;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Performance")
    FText EmotionalRange;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Performance")
    FText GestureAndMovementSignature;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Performance")
    FText PerformanceRestrictions;
};

UCLASS(BlueprintType)
class SIGNALBENEATH_API USBCharacterProfile : public UDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Identity")
    FName CharacterId = NAME_None;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Identity")
    FText DisplayName;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Identity")
    FText NarrativeRole;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Identity")
    FText AgePresentation;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Identity")
    FSBCharacterVisualProfile Visual;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Identity")
    FSBCharacterPerformanceProfile Performance;
};