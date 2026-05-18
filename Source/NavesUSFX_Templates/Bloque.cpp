#include "Bloque.h"

ABloque::ABloque()
{
    PrimaryActorTick.bCanEverTick = true;
}

void ABloque::BeginPlay()
{
    Super::BeginPlay();
}

void ABloque::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}
