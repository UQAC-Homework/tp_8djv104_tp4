#include "PlayerStates/LobbyPlayerState.h"

#include "GameModes/LobbyGameMode.h"

void ALobbyPlayerState::Server_SelectHero_Implementation(FGameplayTag Tag)
{
	const auto World = GetWorld();
	check(World);

	const auto GameMode = Cast<ALobbyGameMode>(World->GetAuthGameMode());

	if (!GameMode)
	{
		UE_LOGF(
			LogTemp,
			Error,
			"Player state '%ls' cannot be used outside of '%ls'.",
			*ALobbyPlayerState::StaticClass()->GetName(),
			*ALobbyGameMode::StaticClass()->GetName()
		);
		return;
	}

	if (!GameMode->IsHeroAllowed(Tag))
	{
		UE_LOGF(
			LogTemp,
			Warning,
			"Tried to select '%ls', but it is not allowed.",
			*Tag.GetTagName().ToString()
		);
		return;
	}

	SetHero(Tag);
	GameMode->TryStartGame();
}
