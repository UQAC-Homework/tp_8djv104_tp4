#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "HeroRowData.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "HeroLibrary.generated.h"

/// Class containing helper methods about heroes
UCLASS()
class TP_8DJV104_TP4_API UHeroLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/// Finds the first hero row in the given table with the given tag
	UFUNCTION(BlueprintCallable, Category=Hero, meta = (ExpandBoolAsExecs = "ReturnValue"))
	static bool FindHeroRowByTag(const UDataTable* Table, FGameplayTag Tag, FHeroRowData& OutRow);
};
