// ESTACAO 9 - Facções, reputação, acampamentos e traders.
#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FEstacao9FactionModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
