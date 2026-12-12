// Copyright LeonardoSantanaA


#include "AuraGameplayTags.h"

namespace AuraTags
{
	namespace Attributes
	{
		namespace Vital
		{
			UE_DEFINE_GAMEPLAY_TAG(Health, "AuraTags.Attributes.Vital.Health");
			UE_DEFINE_GAMEPLAY_TAG(Mana, "AuraTags.Attributes.Vital.Mana");
		}

		namespace Primary
		{
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(Strength, "AuraTags.Attributes.Primary.Strength", "Increases physical damage");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(Intelligence, "AuraTags.Attributes.Primary.Intelligence", "Increases magical damage");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(Resilience, "AuraTags.Attributes.Primary.Resilience", "Increases Armor and Armor Penetration");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(Vigor, "AuraTags.Attributes.Primary.Vigor", "Increases Health");
		}

		namespace Secondary
		{
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(MaxHealth, "AuraTags.Attributes.Secondary.MaxHealth", "Maximum of Health obtainable");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(MaxMana, "AuraTags.Attributes.Secondary.MaxMana", "Maximum of Mana obtainable");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(Armor, "AuraTags.Attributes.Secondary.Armor", "Reduces damage taken, improves Block Chance");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(ArmorPenetration, "AuraTags.Attributes.Secondary.ArmorPenetration",
			                               "Ignored Percentage of enemy Armor, increases Critical Hit Chance");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(BlockChance, "AuraTags.Attributes.Secondary.BlockChance", "Chance to cut incoming damage in half");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(CriticalHitChance, "AuraTags.Attributes.Secondary.CriticalHitChance",
			                               "Chance to double damage plus critical hit bonus");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(CriticalHitDamage, "AuraTags.Attributes.Secondary.CriticalHitDamage",
			                               "Bonus damage added when a critical hit is scored");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(CriticalHitResistance, "AuraTags.Attributes.Secondary.CriticalHitResistance",
			                               "Reduces Critical Hit Chance of attacking enemies");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(HealthRegeneration, "AuraTags.Attributes.Secondary.HealthRegeneration",
			                               "Amount of Health regenerated every 1 second");
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(ManaRegeneration, "AuraTags.Attributes.Secondary.ManaRegeneration", "Amount of Mana regenerated every 1 second");
		}
	}
}
