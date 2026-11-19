#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "LobbyGameState.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPlayerJoined, const APlayerState*, PlayerState);

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPlayerLeft, const APlayerState*, PlayerState);

UCLASS()
class TP_8DJV104_TP4_API ALobbyGameState : public AGameStateBase
{
	GENERATED_BODY()

	/// Called when a player joins the lobby
	UPROPERTY(BlueprintAssignable, Category=Lobby, meta=(AllowPrivateAccess=true))
	FOnPlayerJoined OnPlayerJoined;

	/// Called when a player leaves the lobby
	UPROPERTY(BlueprintAssignable, Category=Lobby, meta=(AllowPrivateAccess=true))
	FOnPlayerLeft OnPlayerLeft;

public:
	virtual void AddPlayerState(APlayerState* PlayerState) override;
	virtual void RemovePlayerState(APlayerState* PlayerState) override;
};
