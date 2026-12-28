// ESTACAO 9 - Niagara e feedback visual replicado via Gameplay Cues.
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "E9VFXSubsystem.generated.h"

UCLASS()
class ESTACAO9VFX_API U9VFXSubsystem : public UWorldSubsystem
{
	GENERATED_BODY()

public:
	U9VFXSubsystem();
};
