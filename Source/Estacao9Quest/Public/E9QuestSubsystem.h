// ESTACAO 9 - Missões, objetivos e recompensas.
// Esqueleto da Fase 0: a implementação entra na fase do sistema
// (Documentation/Unreal/UE5-02-SISTEMAS.md e UE5-05-ROADMAP-QUALIDADE.md).
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "E9QuestSubsystem.generated.h"

UCLASS()
class ESTACAO9QUEST_API U9QuestSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:
	U9QuestSubsystem();
};
