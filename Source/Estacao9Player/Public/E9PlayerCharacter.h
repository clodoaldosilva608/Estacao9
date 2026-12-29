// ESTACAO 9 - personagem do jogador: câmera isométrica com zoom,
// Enhanced Input e Ability System (GAS). Esqueleto da Fase 0; movimento,
// mira e habilidades entram na Fase 1 (vertical slice).
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "AbilitySystemInterface.h"
#include "E9PlayerCharacter.generated.h"

class UAbilitySystemComponent;
class UE9SurvivalAttributeSet;
class USpringArmComponent;
class UCameraComponent;
class UInputAction;
class UInputMappingContext;
struct FInputActionValue;

UCLASS()
class ESTACAO9PLAYER_API AE9PlayerCharacter : public ACharacter, public IAbilitySystemInterface
{
	GENERATED_BODY()

public:
	AE9PlayerCharacter();

	virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;
	UE9SurvivalAttributeSet* GetSurvivalAttributes() const { return SurvivalAttributes; }

protected:
	virtual void BeginPlay() override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	TObjectPtr<USpringArmComponent> CameraBoom;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	TObjectPtr<UCameraComponent> IsometricCamera;

	/** Contexto de mapeamento a pé (asset em Content/Input). */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputMappingContext> OnFootMappingContext;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> MoveAction;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> ZoomAction;

private:
	UPROPERTY(VisibleAnywhere, Category = "GAS")
	TObjectPtr<UAbilitySystemComponent> AbilitySystemComponent;

	UPROPERTY()
	TObjectPtr<UE9SurvivalAttributeSet> SurvivalAttributes;

	void HandleMove(const FInputActionValue& Value);
	void HandleZoom(const FInputActionValue& Value);
};
