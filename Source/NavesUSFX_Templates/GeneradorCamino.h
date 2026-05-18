#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Lista.h"
#include "GeneradorCamino.generated.h"

class ABloque;

UCLASS()
class NAVESUSFX_TEMPLATES_API AGeneradorCamino : public AActor
{
    GENERATED_BODY()

public:
    AGeneradorCamino();

protected:
    virtual void BeginPlay() override;

public:

    UPROPERTY(EditAnywhere)
    TSubclassOf<ABloque> ClaseBloque;

    Lista<ABloque*> ListaBloques;
};
