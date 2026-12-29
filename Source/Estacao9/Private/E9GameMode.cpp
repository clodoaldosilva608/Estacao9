#include "E9GameMode.h"
#include "E9PlayerCharacter.h"
#include "E9PlayerController.h"

AE9GameMode::AE9GameMode()
{
	DefaultPawnClass = AE9PlayerCharacter::StaticClass();
	PlayerControllerClass = AE9PlayerController::StaticClass();
}
