#include "E9GameplayTags.h"

FGameplayTag FE9Tags::StateInfected() { return FGameplayTag::RequestGameplayTag(FName(TEXT("State.Infected"))); }
FGameplayTag FE9Tags::StateDead() { return FGameplayTag::RequestGameplayTag(FName(TEXT("State.Dead"))); }
FGameplayTag FE9Tags::ItemWeaponRifle() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Item.Weapon.Rifle"))); }
FGameplayTag FE9Tags::ItemWeaponPistol() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Item.Weapon.Pistol"))); }
FGameplayTag FE9Tags::ItemWeaponShotgun() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Item.Weapon.Shotgun"))); }
FGameplayTag FE9Tags::ItemWeaponMelee() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Item.Weapon.Melee"))); }
FGameplayTag FE9Tags::ItemConsumableFood() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Item.Consumable.Food"))); }
FGameplayTag FE9Tags::ItemConsumableWater() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Item.Consumable.Water"))); }
FGameplayTag FE9Tags::ItemConsumableMedicine() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Item.Consumable.Medicine"))); }
FGameplayTag FE9Tags::ZoneExtractionActive() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Zone.Extraction.Active"))); }
FGameplayTag FE9Tags::FactionCampNorth() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Faction.Camp.North"))); }
FGameplayTag FE9Tags::AbilityFire() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Combat.Fire"))); }
FGameplayTag FE9Tags::AbilityReload() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Combat.Reload"))); }
FGameplayTag FE9Tags::AbilityMelee() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Combat.Melee"))); }
FGameplayTag FE9Tags::AbilityInteract() { return FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.World.Interact"))); }
