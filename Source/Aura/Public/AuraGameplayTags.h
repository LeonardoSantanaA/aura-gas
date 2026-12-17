// Copyright LeonardoSantanaA

#pragma once

#include "CoreMinimal.h"
#include "NativeGameplayTags.h"

namespace AuraTags
{
	namespace Attributes
	{
		namespace Vital
		{
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(Health);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(Mana);
		}

		namespace Primary
		{
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(Strength);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(Intelligence);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(Resilience);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(Vigor);
		}

		namespace Secondary
		{
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(MaxHealth);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(MaxMana);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(Armor);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(ArmorPenetration);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(BlockChance);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(CriticalHitChance);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(CriticalHitDamage);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(CriticalHitResistance);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(HealthRegeneration);
			UE_DECLARE_GAMEPLAY_TAG_EXTERN(ManaRegeneration);
		}
	}

	namespace InputTag
	{
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(LMB);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(RMB);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(NUM_1);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(NUM_2);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(NUM_3);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(NUM_4);
	}
}
