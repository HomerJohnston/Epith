#pragma once

#include "EpithWindowElement.h"

#include "EpithWindowElement_Spacer.generated.h"

/**
 * Nothing at all: a blank element that just fills its slot, e.g. to leave part of a Horizontal Group's width empty (it takes
 * its slot's share like any other element). The panel designer shows it as a faint placeholder so it can be picked.
 */
USTRUCT(DisplayName = "Spacer")
struct FEpithWindowElement_Spacer : public FEpithWindowElement
{
	GENERATED_BODY()

	virtual ~FEpithWindowElement_Spacer() {}

	TSharedPtr<SWidget> Draw(const FEpithDrawContext& Context) const override;
};
