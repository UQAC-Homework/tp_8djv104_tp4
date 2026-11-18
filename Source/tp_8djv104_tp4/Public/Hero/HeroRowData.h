#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "HeroData.h"
#include "Engine/DataTable.h"
#include "HeroRowData.generated.h"

/// Data related to a hero used in a table 
USTRUCT(BlueprintType)
struct FHeroRowData : public FTableRowBase
{
	GENERATED_BODY()

public:
	/// Tag used to represent this hero
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	FGameplayTag Tag;

	/// Data of this hero
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	TSoftObjectPtr<UHeroData> Data;
};
