// ESTACAO 9 - HUD e menus (Common UI/UMG). UI lê estado, nunca decide regra.
#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FEstacao9UIModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
