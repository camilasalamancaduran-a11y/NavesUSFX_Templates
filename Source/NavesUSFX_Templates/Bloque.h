#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Bloque.generated.h"

UCLASS()
class NAVESUSFX_TEMPLATES_API ABloque : public AActor
{
    GENERATED_BODY()

public:
    ABloque();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;
};