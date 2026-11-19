#include "Widgets/MainMenuWidget.h"

#include "Kismet/GameplayStatics.h"

void UMainMenuWidget::HostGame(const TSoftObjectPtr<UWorld> Level) const
{
	const auto World = GetWorld();
	check(World);

	UGameplayStatics::OpenLevelBySoftObjectPtr(
		World,
		Level,
		true,
		"listen"
	);
}

void UMainMenuWidget::JoinGame(const FString& Host) const
{
	const auto World = GetWorld();
	check(World);

	const auto LocalPlayer = World->GetFirstLocalPlayerFromController();
	check(LocalPlayer);

	if (!LocalPlayer)
	{
		UE_LOGF(
			LogController,
			Error,
			"Failed to find a local player in '%ls'.",
			*GetNameSafe(World)
		);
		return;
	}

	const auto Controller = LocalPlayer->GetPlayerController(World);
	check(Controller);

	Controller->ClientTravel(Host, TRAVEL_Absolute);
}
