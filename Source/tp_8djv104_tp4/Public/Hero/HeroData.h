#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "HeroData.generated.h"

/// Data related to a hero
UCLASS()
class TP_8DJV104_TP4_API UHeroData : public UPrimaryDataAsset
{
	GENERATED_BODY()

public:
	/// Pawn used when spawning this hero
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	TSubclassOf<APawn> PawnClass;

	/// Name to display for this hero
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	FText DisplayName;
};
