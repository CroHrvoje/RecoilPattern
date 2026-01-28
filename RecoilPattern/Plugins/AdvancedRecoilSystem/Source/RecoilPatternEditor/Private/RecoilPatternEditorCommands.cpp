// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#include "RecoilPatternEditorCommands.h"

#define LOCTEXT_NAMESPACE "UnitsCollectionWidgetCommands"

void FRecoilPatternEditorCommands::RegisterCommands()
{
	AddDefaultUnit = MakeCommandInfo(
	    "Add new point",
	    "Add new point (0, 0)",
	    FSlateIcon("EditorStyle", "DataTableEditor.Add"),
	    EUserInterfaceActionType::Button,
	    FInputChord());

	UnitsSnapping = MakeCommandInfo(
	    "Grid snapping",
	    "Grid snapping",
	    FSlateIcon("EditorStyle", "GenericCurveEditor.ToggleInputSnapping"),
	    EUserInterfaceActionType::ToggleButton,
	    FInputChord());

	ResetViewToOrigin = MakeCommandInfo(
	    "Reset view to origin",
	    "Reset view to origin",
	    FSlateIcon("EditorStyle", "GenericCurveEditor.SetAxisSnappingNone"),
	    EUserInterfaceActionType::Button,
	    FInputChord());

	ZoomToFit = MakeCommandInfo(
	    "Zoom to fit",
	    "Zoom to fit",
	    FSlateIcon("EditorStyle", "CurveEditorTools.SetFocusPlaybackRange"),
	    EUserInterfaceActionType::Button,
	    FInputChord());

	AddUnitUnderCursor = MakeCommandInfo(
	    "Add new",
	    "Add new point under the cursor",
	    FSlateIcon("EditorStyle", "DataTableEditor.Add"),
	    EUserInterfaceActionType::Button,
	    FInputChord());

	RemoveUnit = MakeCommandInfo(
	    "Delete",
	    "Delete the current selection",
	    FSlateIcon("EditorStyle", "DataTableEditor.Remove"),
	    EUserInterfaceActionType::Button,
	    FInputChord(EKeys::Platform_Delete));

	CopyUnits = MakeCommandInfo(
	    "Copy",
	    "Copy the current selection",
	    FSlateIcon("EditorStyle", "DataTableEditor.Copy"),
	    EUserInterfaceActionType::Button,
	    FInputChord(EKeys::C, false, true, false, false));

	PasteUnits = MakeCommandInfo(
	    "Paste",
	    "Paste",
	    FSlateIcon("EditorStyle", "DataTableEditor.Paste"),
	    EUserInterfaceActionType::Button,
	    FInputChord(EKeys::V, false, true, false, false));

	UI_COMMAND(SelectAll, "Select all", "Select all points", EUserInterfaceActionType::None, FInputChord(EKeys::A, false, true, false, false));
}

TSharedPtr<FUICommandInfo> FRecoilPatternEditorCommands::MakeCommandInfo(const FName InCommandName, const FName InCommandDesc, const FSlateIcon& InIcon, const EUserInterfaceActionType InUserInterfaceType, const FInputChord& InDefaultChord, const FInputChord& InAlternateDefaultChord /*= FInputChord()*/)
{
	TSharedPtr<FUICommandInfo> newCommand;

	FUICommandInfo::MakeCommandInfo(
	    AsShared(),
	    newCommand,
	    InCommandName,
	    FText::FromName(InCommandName),
	    FText::FromName(InCommandDesc),
	    InIcon,
	    InUserInterfaceType,
	    InDefaultChord,
	    InAlternateDefaultChord);

	return newCommand;
}

#undef LOCTEXT_NAMESPACE
