#include "PlayerStates/BaseHeroPlayerState.h"

#include "Net/UnrealNetwork.h"

void ABaseHeroPlayerState::OnRep_HeroTag(const FGameplayTag Tag) const
{
	if (!OnHeroChanged.IsBound())
		return;

	OnHeroChanged.Broadcast(this, HeroTag);
}

void ABaseHeroPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(ABaseHeroPlayerState, HeroTag);
}

FGameplayTag ABaseHeroPlayerState::GetHeroTag() const
{
	return HeroTag;
}

bool ABaseHeroPlayerState::HasHero() const
{
	return GetHeroTag().IsValid();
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

	if (GetNetMode() != NM_DedicatedServer)
		OnRep_HeroTag(HeroTag);
}
