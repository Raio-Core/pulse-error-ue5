#include "PulseAnomalyActor.h"

APulseAnomalyActor::APulseAnomalyActor()
{
    PrimaryActorTick.bCanEverTick = true;
}

float APulseAnomalyActor::ComputeFalloffAtDistance(float DistanceUnits) const
{
    if (DistanceUnits >= MaxRadiusUnits || MaxRadiusUnits <= KINDA_SMALL_NUMBER)
    {
        return 0.0f;
    }
    const float Alpha = 1.0f - FMath::Clamp(DistanceUnits / MaxRadiusUnits, 0.0f, 1.0f);
    return Alpha * Alpha; // Quadratic crisp edge readability for players
}
