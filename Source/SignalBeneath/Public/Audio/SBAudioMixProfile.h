#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "SBAudioMixProfile.generated.h"

UENUM(BlueprintType)
enum class ESBAudioOutputIntent : uint8
{
    Headphones,
    StereoSpeakers,
    SurroundSpeakers,
    SpatialAudio
};

USTRUCT(BlueprintType)
struct FSBAudioBusLevel
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Audio")
    FName BusId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Audio", meta=(ClampMin="-60.0", ClampMax="12.0"))
    float GainDb = 0.0f;
};

UCLASS(BlueprintType)
class SIGNALBENEATH_API USBAudioMixProfile : public UDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Identity")
    FName ProfileId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Output")
    ESBAudioOutputIntent OutputIntent = ESBAudioOutputIntent::Headphones;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Mix")
    TArray<FSBAudioBusLevel> BusLevels;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Mix", meta=(ClampMin="0.0", ClampMax="1.0"))
    float DialoguePriority = 0.9f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Mix", meta=(ClampMin="0.0", ClampMax="1.0"))
    float DynamicRange = 0.75f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Spatial")
    bool bUseSpatializationWhenSupported = true;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Spatial")
    bool bUseHrtfWhenSupported = true;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Accessibility")
    bool bEnableMonoCompatibility = true;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Accessibility")
    bool bEnableDialogueSubtitles = true;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Notes", meta=(MultiLine="true"))
    FText PlatformNotes;
};
