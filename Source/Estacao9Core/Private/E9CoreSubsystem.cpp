#include "E9CoreSubsystem.h"
#include "E9Log.h"

void UE9CoreSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	UE_LOG(LogEstacao9, Log, TEXT("Estacao9 Core inicializado."));
}

void UE9CoreSubsystem::Deinitialize()
{
	Super::Deinitialize();
}
