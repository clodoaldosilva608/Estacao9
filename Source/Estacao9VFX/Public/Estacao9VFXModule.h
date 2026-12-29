// ESTACAO 9 - Niagara e feedback visual.
#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FEstacao9VFXModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
