// ESTACAO 9 - atributos de sobrevivência (GAS).
// Valores-base vêm de DataAssets/Gameplay Effects, não de constantes aqui.
#pragma once

#include "CoreMinimal.h"
#include "AttributeSet.h"
#include "AbilitySystemComponent.h"
#include "E9SurvivalAttributeSet.generated.h"

UCLASS()
class ESTACAO9PLAYER_API UE9SurvivalAttributeSet : public UAttributeSet
{
	GENERATED_BODY()

public:
	UPROPERTY(BlueprintReadOnly, Category = "Survival", ReplicatedUsing = OnRep_Health)
	FGameplayAttributeData Health;
	ATTRIBUTE_ACCESSORS(UE9SurvivalAttributeSet, Health)

	UPROPERTY(BlueprintReadOnly, Category = "Survival", ReplicatedUsing = OnRep_MaxHealth)
	FGameplayAttributeData MaxHealth;
	ATTRIBUTE_ACCESSORS(UE9SurvivalAttributeSet, MaxHealth)

	UPROPERTY(BlueprintReadOnly, Category = "Survival", ReplicatedUsing = OnRep_Hunger)
	FGameplayAttributeData Hunger;
	ATTRIBUTE_ACCESSORS(UE9SurvivalAttributeSet, Hunger)

	UPROPERTY(BlueprintReadOnly, Category = "Survival", ReplicatedUsing = OnRep_Thirst)
	FGameplayAttributeData Thirst;
	ATTRIBUTE_ACCESSORS(UE9SurvivalAttributeSet, Thirst)

	UPROPERTY(BlueprintReadOnly, Category = "Survival", ReplicatedUsing = OnRep_Stamina)
	FGameplayAttributeData Stamina;
	ATTRIBUTE_ACCESSORS(UE9SurvivalAttributeSet, Stamina)

	UPROPERTY(BlueprintReadOnly, Category = "Survival", ReplicatedUsing = OnRep_Contamination)
	FGameplayAttributeData Contamination;
	ATTRIBUTE_ACCESSORS(UE9SurvivalAttributeSet, Contamination)

	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
	UFUNCTION() void OnRep_Health(const FGameplayAttributeData& OldValue);
	UFUNCTION() void OnRep_MaxHealth(const FGameplayAttributeData& OldValue);
	UFUNCTION() void OnRep_Hunger(const FGameplayAttributeData& OldValue);
	UFUNCTION() void OnRep_Thirst(const FGameplayAttributeData& OldValue);
	UFUNCTION() void OnRep_Stamina(const FGameplayAttributeData& OldValue);
	UFUNCTION() void OnRep_Contamination(const FGameplayAttributeData& OldValue);
};
