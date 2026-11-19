#include "Widgets/LobbyWidget.h"

#include "PlayerStates/LobbyPlayerState.h"

void ULobbyWidget::NativeConstruct()
{
	Super::NativeConstruct();

	TArray<FHeroRowData> Items;

	if (HeroesTable)
	{
		HeroesTable->ForeachRow<FHeroRowData>(
			StaticClass()->GetName() + "::NativeConstruct",
			[&Items](const FName&, const FHeroRowData& Row)
			{
				if (Row.Tag.IsValid())
					Items.Add(Row);
			}
		);
	}

	DisplayHeroes(Items);
}

void ULobbyWidget::SelectHero(const FGameplayTag Tag) const
{
	const auto PlayerState = Cast<ALobbyPlayerState>(GetOwningPlayerState());

	if (!PlayerState)
		return;

	PlayerState->Server_SelectHero(Tag);
}

void ULobbyWidget::DisplayHeroes_Implementation(const TArray<FHeroRowData>& Items) const
{
}
