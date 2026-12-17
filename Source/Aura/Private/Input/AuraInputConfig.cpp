// Copyright LeonardoSantanaA


#include "Input/AuraInputConfig.h"

const UInputAction* UAuraInputConfig::GetInputActionForTag(const FGameplayTag& Tag, bool bLogNotFound) const
{
	for (const FAuraInputAction& Action : AbilityInputActions)
	{
		if (Action.InputAction && Action.InputTag.MatchesTagExact(Tag))
		{
			return Action.InputAction;
		}
	}

	if (bLogNotFound)
	{
		UE_LOG(LogTemp, Error, TEXT(" - Input Action not found for Tag [%s], on [%s]."), *Tag.ToString(), *GetNameSafe(this))
	}

	return nullptr;
}
