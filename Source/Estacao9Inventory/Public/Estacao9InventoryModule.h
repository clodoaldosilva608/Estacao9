// ESTACAO 9 - Inventário, peso/volume, contêineres, loot e crafting.
#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FEstacao9InventoryModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
