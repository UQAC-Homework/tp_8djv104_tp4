#include "GameModes/LobbyGameMode.h"

#include "GameStates/LobbyGameState.h"
#include "Hero/HeroRowData.h"

ALobbyGameMode::ALobbyGameMode()
{
	GameStateClass = ALobbyGameState::StaticClass();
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
