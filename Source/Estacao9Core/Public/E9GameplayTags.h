// ESTACAO 9 - vocabulário de Gameplay Tags do projeto.
// As tags são declaradas em Config/DefaultGameplayTags.ini; aqui ficam os
// acessos tipados usados pelo código, sem strings soltas espalhadas.
#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"

struct ESTACAO9CORE_API FE9Tags
{
	static FGameplayTag StateInfected();
	static FGameplayTag StateDead();
	static FGameplayTag ItemWeaponRifle();
	static FGameplayTag ItemWeaponPistol();
	static FGameplayTag ItemWeaponShotgun();
	static FGameplayTag ItemWeaponMelee();
	static FGameplayTag ItemConsumableFood();
	static FGameplayTag ItemConsumableWater();
	static FGameplayTag ItemConsumableMedicine();
	static FGameplayTag ZoneExtractionActive();
	static FGameplayTag FactionCampNorth();
	static FGameplayTag AbilityFire();
	static FGameplayTag AbilityReload();
	static FGameplayTag AbilityMelee();
	static FGameplayTag AbilityInteract();
};
