#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "MainMenuWidget.generated.h"

UCLASS()
class TP_8DJV104_TP4_API UMainMenuWidget : public UUserWidget
{
	GENERATED_BODY()

public:
	/// Hosts a game
	UFUNCTION(BlueprintCallable, Category=Network)
	void HostGame(const TSoftObjectPtr<UWorld> Level) const;

	/// Joins the game of the given host
	UFUNCTION(BlueprintCallable, Category=Network)
	void JoinGame(const FString& Host) const;
};
