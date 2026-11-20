#include "GameModes/GameplayGameMode.h"

#include "Hero/HeroLibrary.h"
#include "PlayerStates/BaseHeroPlayerState.h"

UClass* AGameplayGameMode::GetDefaultPawnClassForController_Implementation(AController* InController)
{
	if (!HeroesTable)
		return Super::GetDefaultPawnClassForController_Implementation(InController);

	const auto PlayerState = InController->GetPlayerState<ABaseHeroPlayerState>();

	if (!PlayerState)
		return Super::GetDefaultPawnClassForController_Implementation(InController);

	const auto HeroTag = PlayerState->GetHeroTag();

	FHeroRowData Row;

	const auto FoundHero = UHeroLibrary::FindHeroRowByTag(
		HeroesTable,
		HeroTag,
		Row
	);

	if (!FoundHero)
		return Super::GetDefaultPawnClassForController_Implementation(InController);

	const auto Data = Row.Data;

	if (!Data)
		return Super::GetDefaultPawnClassForController_Implementation(InController);

	return Data->PawnClass;
}
