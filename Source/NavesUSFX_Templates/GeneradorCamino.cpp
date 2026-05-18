#include "GeneradorCamino.h"
#include "Bloque.h"

#include "Engine/World.h"

AGeneradorCamino::AGeneradorCamino()
{
    PrimaryActorTick.bCanEverTick = false;
}

void AGeneradorCamino::BeginPlay()
{
    Super::BeginPlay();

    FVector Posicion(0, 0, 100);

    for (int i = 0; i < 10; i++)
    {
        Posicion.X += 300;

        ABloque* NuevoBloque = GetWorld()->SpawnActor<ABloque>(
            ClaseBloque,
            Posicion,
            FRotator::ZeroRotator 
        );

        if (NuevoBloque)
        {
            ListaBloques.Agregar(NuevoBloque);
        }
    }
}

