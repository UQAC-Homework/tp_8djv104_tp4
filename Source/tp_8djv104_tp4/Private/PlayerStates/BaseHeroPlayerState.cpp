#include "PlayerStates/BaseHeroPlayerState.h"

#include "Net/UnrealNetwork.h"

void ABaseHeroPlayerState::OnRep_HeroTag(const FGameplayTag Tag) const
{
	if (!OnHeroChangedEvent.IsBound())
		return;

	OnHeroChangedEvent.Broadcast(this, Tag);
}

void ABaseHeroPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(ABaseHeroPlayerState, HeroTag);
}

ABaseHeroPlayerState::FOnHeroChanged& ABaseHeroPlayerState::OnHeroChanged()
{
	return OnHeroChangedEvent;
}

void ABaseHeroPlayerState::CopyProperties(APlayerState* PlayerState)
{
	Super::CopyProperties(PlayerState);

	const auto HeroState = Cast<ABaseHeroPlayerState>(PlayerState);

	if (!HeroState)
		return;
	
	HeroState->SetHero(HeroTag);
}

void ABaseHeroPlayerState::SetHero(const FGameplayTag Tag)
{
	HeroTag = Tag;
}
