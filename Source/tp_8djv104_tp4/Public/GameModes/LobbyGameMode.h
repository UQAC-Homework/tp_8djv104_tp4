#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "GameFramework/GameModeBase.h"
#include "LobbyGameMode.generated.h"

UCLASS()
class TP_8DJV104_TP4_API ALobbyGameMode : public AGameModeBase
{
	GENERATED_BODY()

	UPROPERTY(EditDefaultsOnly, Category=Hero)
	TObjectPtr<UDataTable> HeroesTable;

	UPROPERTY(Transient)
	FGameplayTagContainer AllowedHeroes;

public:
	ALobbyGameMode();
	virtual void InitGame(const FString& MapName, const FString& Options, FString& ErrorMessage) override;

	/// Checks if the hero with the given tag is allowed
	bool IsHeroAllowed(const FGameplayTag Tag) const;
};
