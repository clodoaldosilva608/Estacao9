// ESTACAO 9 - Preços dinâmicos e escassez por região/facção.
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "E9EconomySubsystem.generated.h"

UCLASS()
class ESTACAO9ECONOMY_API U9EconomySubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:
	U9EconomySubsystem();
};
