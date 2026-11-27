#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PulseAnomalyActor.generated.h"

UCLASS()
class PULSEERROR_API APulseAnomalyActor : public AActor
{
    GENERATED_BODY()

public:
    APulseAnomalyActor();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pulse|Tuning")
    float PulseIntervalSeconds = 2.4f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pulse|Tuning")
    float MaxRadiusUnits = 850.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pulse|Tuning")
    float ImpulseStrength = 1450.0f;

    UFUNCTION(BlueprintCallable, Category = "Pulse")
    float ComputeFalloffAtDistance(float DistanceUnits) const;
};
