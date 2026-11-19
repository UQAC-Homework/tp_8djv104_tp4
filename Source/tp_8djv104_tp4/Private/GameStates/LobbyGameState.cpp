#include "GameStates/LobbyGameState.h"

void ALobbyGameState::AddPlayerState(APlayerState* PlayerState)
{
	Super::AddPlayerState(PlayerState);

	if (OnPlayerJoined.IsBound())
		OnPlayerJoined.Broadcast(PlayerState);
}

void ALobbyGameState::RemovePlayerState(APlayerState* PlayerState)
{
	if (OnPlayerLeft.IsBound())
		OnPlayerLeft.Broadcast(PlayerState);

	Super::RemovePlayerState(PlayerState);
}
