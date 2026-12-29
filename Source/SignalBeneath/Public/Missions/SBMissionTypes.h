#pragma once
#include "CoreMinimal.h"
#include "SBMissionTypes.generated.h"

UENUM(BlueprintType)
enum class ESBMissionStatus : uint8 { NotStarted, Active, Completed, Failed };

USTRUCT(BlueprintType)
struct FSBAObjective
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Mission") FName ObjectiveId = NAME_None;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Mission") FText Description;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Mission") bool bCompleted = false;
};

USTRUCT(BlueprintType)
struct FSBMissionRecord
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Mission") FName MissionId = NAME_None;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Mission") ESBMissionStatus Status = ESBMissionStatus::NotStarted;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Mission") TArray<FSBAObjective> Objectives;
};
