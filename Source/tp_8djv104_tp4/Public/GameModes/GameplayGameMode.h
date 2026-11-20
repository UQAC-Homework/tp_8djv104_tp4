#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "GameplayGameMode.generated.h"

UCLASS()
class TP_8DJV104_TP4_API AGameplayGameMode : public AGameModeBase
{
	GENERATED_BODY()

	UPROPERTY(EditDefaultsOnly, Category=Hero)
	TObjectPtr<UDataTable> HeroesTable;

public:
	virtual UClass* GetDefaultPawnClassForController_Implementation(AController* InController) override;
};
