#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Hero/HeroData.h"
#include "Hero/HeroRowData.h"
#include "LobbyWidget.generated.h"

UCLASS()
class TP_8DJV104_TP4_API ULobbyWidget : public UUserWidget
{
	GENERATED_BODY()

	UPROPERTY(EditDefaultsOnly, Category=UI)
	TObjectPtr<UDataTable> HeroesTable;

protected:
	virtual void NativeConstruct() override;

	/// Selects the hero with the given tag
	UFUNCTION(BlueprintCallable, Category=UI)
	void SelectHero(FGameplayTag Tag) const;

public:
	/// Displays the given heroes
	UFUNCTION(BlueprintNativeEvent, Category=UI)
	void DisplayHeroes(const TArray<FHeroRowData>& Items) const;
};
