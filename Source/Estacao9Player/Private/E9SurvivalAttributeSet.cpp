#include "E9SurvivalAttributeSet.h"
#include "Net/UnrealNetwork.h"

void UE9SurvivalAttributeSet::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);
	DOREPLIFETIME_CONDITION_NOTIFY(UE9SurvivalAttributeSet, Health, COND_None, REPNOTIFY_Always);
	DOREPLIFETIME_CONDITION_NOTIFY(UE9SurvivalAttributeSet, MaxHealth, COND_None, REPNOTIFY_Always);
	DOREPLIFETIME_CONDITION_NOTIFY(UE9SurvivalAttributeSet, Hunger, COND_None, REPNOTIFY_Always);
	DOREPLIFETIME_CONDITION_NOTIFY(UE9SurvivalAttributeSet, Thirst, COND_None, REPNOTIFY_Always);
	DOREPLIFETIME_CONDITION_NOTIFY(UE9SurvivalAttributeSet, Stamina, COND_None, REPNOTIFY_Always);
	DOREPLIFETIME_CONDITION_NOTIFY(UE9SurvivalAttributeSet, Contamination, COND_None, REPNOTIFY_Always);
}

void UE9SurvivalAttributeSet::OnRep_Health(const FGameplayAttributeData& OldValue) { GAMEPLAYATTRIBUTE_REPNOTIFY(UE9SurvivalAttributeSet, Health, OldValue); }
void UE9SurvivalAttributeSet::OnRep_MaxHealth(const FGameplayAttributeData& OldValue) { GAMEPLAYATTRIBUTE_REPNOTIFY(UE9SurvivalAttributeSet, MaxHealth, OldValue); }
void UE9SurvivalAttributeSet::OnRep_Hunger(const FGameplayAttributeData& OldValue) { GAMEPLAYATTRIBUTE_REPNOTIFY(UE9SurvivalAttributeSet, Hunger, OldValue); }
void UE9SurvivalAttributeSet::OnRep_Thirst(const FGameplayAttributeData& OldValue) { GAMEPLAYATTRIBUTE_REPNOTIFY(UE9SurvivalAttributeSet, Thirst, OldValue); }
void UE9SurvivalAttributeSet::OnRep_Stamina(const FGameplayAttributeData& OldValue) { GAMEPLAYATTRIBUTE_REPNOTIFY(UE9SurvivalAttributeSet, Stamina, OldValue); }
void UE9SurvivalAttributeSet::OnRep_Contamination(const FGameplayAttributeData& OldValue) { GAMEPLAYATTRIBUTE_REPNOTIFY(UE9SurvivalAttributeSet, Contamination, OldValue); }
