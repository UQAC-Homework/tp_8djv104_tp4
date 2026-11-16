#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "CharacterData.generated.h"

/// Data related to a character
UCLASS()
class TP_8DJV104_TP4_API UCharacterData : public UPrimaryDataAsset
{
	GENERATED_BODY()
	
	/// Pawn used when spawning this character
	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<APawn> PawnClass;

	/// Name to display for this character
	UPROPERTY(EditDefaultsOnly)
	FText DisplayName;
};
