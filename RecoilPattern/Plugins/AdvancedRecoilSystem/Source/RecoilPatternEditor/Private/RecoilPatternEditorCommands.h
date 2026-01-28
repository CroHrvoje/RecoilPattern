// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "EditorStyleSet.h"
#include "Framework/Commands/Commands.h"

class FRecoilPatternEditorCommands : public TCommands<FRecoilPatternEditorCommands>
{
public:
	FRecoilPatternEditorCommands()
	    : TCommands<FRecoilPatternEditorCommands>("UnitsCollectionWidget", FText(), "", FEditorStyle::GetStyleSetName())
	{
	}

	virtual void RegisterCommands() override;

private:
	TSharedPtr<FUICommandInfo> MakeCommandInfo(const FName InCommandName, const FName InCommandDesc, const FSlateIcon& InIcon, const EUserInterfaceActionType InUserInterfaceType, const FInputChord& InDefaultChord, const FInputChord& InAlternateDefaultChord = FInputChord());

public:

	//Toolbar
	TSharedPtr<FUICommandInfo> AddDefaultUnit;

	TSharedPtr<FUICommandInfo> AddUnitUnderCursor;
	TSharedPtr<FUICommandInfo> RemoveUnit;
	TSharedPtr<FUICommandInfo> CopyUnits;
	TSharedPtr<FUICommandInfo> PasteUnits;
	TSharedPtr<FUICommandInfo> SelectAll;
	TSharedPtr<FUICommandInfo> UnitsSnapping;

	//Toolbar(widget impl)
	TSharedPtr<FUICommandInfo> ResetViewToOrigin;
	TSharedPtr<FUICommandInfo> ZoomToFit;
};
