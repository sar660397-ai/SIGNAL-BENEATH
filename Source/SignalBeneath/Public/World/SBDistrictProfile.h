#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "SBDistrictProfile.generated.h"

UCLASS(BlueprintType)
class SIGNALBENEATH_API USBDistrictProfile : public UDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="District")
    FName DistrictId = NAME_None;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="District")
    FText DisplayName;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="District")
    FText IdentityAndHistory;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Art Direction")
    FText LandmarkAndLayoutNotes;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Art Direction")
    FText MaterialAndWearNotes;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Art Direction")
    FText LightingAndWeatherNotes;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Audio")
    FText AmbientSoundscapeNotes;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Gameplay")
    FText NavigationAndGameplayNotes;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Platform")
    FText PcPresentationNotes;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Platform")
    FText AndroidPresentationNotes;
};