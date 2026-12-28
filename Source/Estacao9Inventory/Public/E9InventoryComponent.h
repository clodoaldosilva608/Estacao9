// ESTACAO 9 - Inventário com peso/volume; servidor valida toda mutação.
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "E9InventoryComponent.generated.h"

UCLASS()
class ESTACAO9INVENTORY_API U9InventoryComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	U9InventoryComponent();
};
