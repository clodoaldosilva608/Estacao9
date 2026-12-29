// ESTACAO 9 - definição data-driven de item (catálogo em DataAssets).
// Balanceamento vive nos assets, nunca hardcoded em código/Blueprint.
#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "GameplayTagContainer.h"
#include "E9ItemDefinition.generated.h"

UCLASS(BlueprintType)
class ESTACAO9DATA_API UE9ItemDefinition : public UPrimaryDataAsset
{
	GENERATED_BODY()

public:
	/** Identidade estável do item (ex.: Item.Weapon.Rifle). */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Item")
	FGameplayTag ItemTag;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Item")
	FText DisplayName;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Item", meta = (ClampMin = "0.0"))
	float WeightKg = 0.0f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Item", meta = (ClampMin = "0"))
	int32 MaxStack = 1;
};
