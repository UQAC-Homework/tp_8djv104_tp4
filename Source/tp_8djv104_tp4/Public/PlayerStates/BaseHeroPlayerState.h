#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "GameFramework/PlayerState.h"
#include "BaseHeroPlayerState.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnHeroChanged, const ABaseHeroPlayerState*, PlayerState, FGameplayTag,
                                             NewHeroTag);

/// State containing all information related to heroes
UCLASS()
class TP_8DJV104_TP4_API ABaseHeroPlayerState : public APlayerState
{
	GENERATED_BODY()

	/// Tag used to identify the current hero
	UPROPERTY(EditDefaultsOnly, Replicated, ReplicatedUsing=OnRep_HeroTag)
	FGameplayTag HeroTag;

	/// Called when the hero has been changed
	UPROPERTY(BlueprintAssignable, Category=Hero)
	FOnHeroChanged OnHeroChanged;

	/// Called when the hero tag is replicated
	UFUNCTION()
	void OnRep_HeroTag(FGameplayTag Tag) const;

public:
	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

	/// Gets the tag of the current hero
	UFUNCTION(BlueprintCallable, Category=Hero)
	FGameplayTag GetHeroTag() const;

	/// Checks if a hero was set
	UFUNCTION(BlueprintCallable, Category=Hero)
	bool HasHero() const;

protected:
	virtual void CopyProperties(APlayerState* PlayerState) override;

	/// Sets the current hero to the hero with the given tag
	UFUNCTION()
	void SetHero(FGameplayTag Tag);
};
