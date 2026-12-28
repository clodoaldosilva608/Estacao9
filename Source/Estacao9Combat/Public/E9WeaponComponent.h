// ESTACAO 9 - Componente de arma equipada (dano/cadência vêm de DataAssets).
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "E9WeaponComponent.generated.h"

UCLASS()
class ESTACAO9COMBAT_API U9WeaponComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	U9WeaponComponent();
};
