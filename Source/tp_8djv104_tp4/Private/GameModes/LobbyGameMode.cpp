#include "GameModes/LobbyGameMode.h"

#include "GameStates/LobbyGameState.h"
#include "Hero/HeroRowData.h"
#include "PlayerStates/BaseHeroPlayerState.h"

ALobbyGameMode::ALobbyGameMode()
{
	GameStateClass = ALobbyGameState::StaticClass();
	bUseSeamlessTravel = true;
	MinimumPlayerCount = 2;
}

void ALobbyGameMode::InitGame(const FString& MapName, const FString& Options, FString& ErrorMessage)
{
	Super::InitGame(MapName, Options, ErrorMessage);

	AllowedHeroes.Reset();

	if (HeroesTable)
	{
		HeroesTable->ForeachRow<FHeroRowData>(
			StaticClass()->GetName() + "::InitGame",
			[this](const FName&, const FHeroRowData& Row)
			{
				if (!Row.Tag.IsValid())
					return;

				AllowedHeroes.AddTag(Row.Tag);
			}
		);
	}
}

bool ALobbyGameMode::IsHeroAllowed(const FGameplayTag Tag) const
{
	if (!Tag.IsValid())
		return false;

	return AllowedHeroes.HasTagExact(Tag);
}

bool ALobbyGameMode::CanStartGame()
{
	const auto PlayerCount = GetNumPlayers();

	if (PlayerCount < MinimumPlayerCount)
		return false;

	const auto GameState = GetGameState<AGameStateBase>();
	check(GameState);

	for (auto PlayerState : GameState->PlayerArray)
	{
		const auto HeroPlayerState = Cast<ABaseHeroPlayerState>(PlayerState);

		if (!HeroPlayerState)
			return false;

		if (!HeroPlayerState->HasHero())
			return false;
	}

	return true;
}

void ALobbyGameMode::TryStartGame()
{
	if (!CanStartGame())
		return;

	if (GameLevel.IsNull())
	{
		UE_LOG(
			LogLevel,
			Error,
			TEXT("Attempted to travel while no level being assigned.")
		);
		return;
	}

	const auto World = GetWorld();
	check(World);

	const FName LevelName = FName(*FPackageName::ObjectPathToPackageName(GameLevel.ToString()));

	FString Cmd = LevelName.ToString();
	Cmd += FString("?listen");

	World->ServerTravel(Cmd);
}
