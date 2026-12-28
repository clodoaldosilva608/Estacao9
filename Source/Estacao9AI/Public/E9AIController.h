// ESTACAO 9 - controlador de IA base (criaturas, infectados e NPCs).
// Comportamento individual: StateTree/Behavior Tree + EQS; multidão: Mass AI.
#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "E9AIController.generated.h"

UCLASS()
class ESTACAO9AI_API AE9AIController : public AAIController
{
	GENERATED_BODY()

public:
	AE9AIController();
};
