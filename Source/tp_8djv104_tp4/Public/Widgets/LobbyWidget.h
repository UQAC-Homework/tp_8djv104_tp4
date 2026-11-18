#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Hero/HeroData.h"
#include "LobbyWidget.generated.h"

UCLASS()
class TP_8DJV104_TP4_API ULobbyWidget : public UUserWidget
{
	GENERATED_BODY()
	
public:
	/// Displays the given heroes
	UFUNCTION(BlueprintNativeEvent, Category=UI)
	void DisplayHeroes(const TArray<UHeroData*>& Items) const;
};
