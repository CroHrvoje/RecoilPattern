// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Widgets/SCompoundWidget.h"

/**
 * SRecoilPatternDialog is a custom Slate widget that prompts the user to enter
 * the number of bullets before asset creation. It provides two buttons: "Ok" to proceed,
 * and "Cancel" to abort the asset creation.
 */
class SRecoilPatternDialog : public SCompoundWidget
{
public:
    SLATE_BEGIN_ARGS(SRecoilPatternDialog)
        {}

        SLATE_ARGUMENT(TSharedPtr<SWindow>, ParentWindow)

    SLATE_END_ARGS()

    /** Constructs this widget */
    void Construct(const FArguments& InArgs);

    static bool SetNumberOfPoints(const FText& TitleText, int32& PointsAmount);

    /** Returns the number of points entered by the user */
    int32 GetPointsInput() const;

    bool bPressedOk;

private:
    /** Handler for when the "Ok" button is clicked */
    FReply OnOkClicked();

    /** Handler for when the "Cancel" button is clicked */
    FReply OnCancelClicked();

    /** Text box handler for text commit */
    void OnTextCommitted(const FText& NewText, ETextCommit::Type CommitType);

    /** Confirm button visibility delegate */
    EVisibility GetConfirmButtonVisibility() const;

    virtual bool IsInteractable() const override { return true; };
    virtual bool SupportsKeyboardFocus() const override { return true; };

private:
    /** Reference to the parent window */
    TSharedPtr<SWindow> ParentWindow;

    /** Editable text box where the user enters the number of bullets */
    TSharedPtr<SEditableTextBox> InputTextBox;

    /** The number of bullets entered by the user */
    int32 NumBullets;
};
