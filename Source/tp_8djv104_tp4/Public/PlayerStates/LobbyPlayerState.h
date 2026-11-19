#pragma once

#include "CoreMinimal.h"
#include "BaseHeroPlayerState.h"
#include "LobbyPlayerState.generated.h"

/// State containing all information related to a player in the lobby
UCLASS()
class TP_8DJV104_TP4_API ALobbyPlayerState : public ABaseHeroPlayerState
{
	GENERATED_BODY()
	
public:
	/// Selects the current hero to the hero with the given tag
	UFUNCTION(Server, Reliable)
	void Server_SelectHero(FGameplayTag Tag);
};
