// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.


#include "SRecoilPatternDialog.h"
#include "Widgets/Text/STextBlock.h"
#include "Widgets/Input/SEditableTextBox.h"
#include "Widgets/Layout/SUniformGridPanel.h"
#include "Framework/Application/SlateApplication.h"
#include "Misc/MessageDialog.h"

void SRecoilPatternDialog::Construct(const FArguments& InArgs)
{
    ParentWindow = InArgs._ParentWindow;
    
    bPressedOk = false;
    NumBullets = -3417;

    ChildSlot
    [
        SNew(SVerticalBox)
        + SVerticalBox::Slot()
        .Padding(10, 5, 10, 0)
        .AutoHeight()
        .HAlign(HAlign_Center)
        [
            SNew(SUniformGridPanel)
            .SlotPadding(5)
                + SUniformGridPanel::Slot(0, 0)
                [
                    SNew(STextBlock).Text(FText::FromString("Number of points:"))
                ]
                + SUniformGridPanel::Slot(1, 0)
                [
                    SAssignNew(InputTextBox, SEditableTextBox)
                        .HintText(FText::FromString("Input > 0"))
                        .OnTextCommitted(this, &SRecoilPatternDialog::OnTextCommitted)
                        .ClearKeyboardFocusOnCommit(false)
                ]
        ]
        + SVerticalBox::Slot()
        .HAlign(HAlign_Right)
        .VAlign(VAlign_Bottom)
        .Padding(8.f)
        [
            SNew(SUniformGridPanel)
            .SlotPadding(5)
            + SUniformGridPanel::Slot(0, 0)
            [
                SNew(SButton)
                .Text(FText::FromString("Confirm"))
                .Visibility(this, &SRecoilPatternDialog::GetConfirmButtonVisibility)
                .OnClicked(this, &SRecoilPatternDialog::OnOkClicked)
            ]
            + SUniformGridPanel::Slot(1, 0)
            [
                SNew(SButton)
                .Text(FText::FromString("Cancel"))
                .OnClicked(this, &SRecoilPatternDialog::OnCancelClicked)
            ]
        ]
    ];

    //Set text box input active
    if (ParentWindow.IsValid())
    {
        ParentWindow.Get()->SetWidgetToFocusOnActivate(InputTextBox);
    }
}

bool SRecoilPatternDialog::SetNumberOfPoints(const FText& TitleText, int32& PointsAmount)
{
    // Create the window to set the number of points
    TSharedRef<SWindow> InputWindow = SNew(SWindow)
        .Title(FText::FromString("Create New Recoil Pattern"))
        .SizingRule(ESizingRule::Autosized)
        .SupportsMinimize(false)
        .SupportsMaximize(false);

    TSharedRef<SRecoilPatternDialog> RecoilPatternDialog = SNew(SRecoilPatternDialog)
        .ParentWindow(InputWindow);

    InputWindow->SetContent(RecoilPatternDialog);

    GEditor->EditorAddModalWindow(InputWindow);

    if (RecoilPatternDialog->bPressedOk)
    {
        PointsAmount = RecoilPatternDialog->GetPointsInput();
        return true;
    }
    else
    {
        // Ok was not selected, NULL the class
        PointsAmount = -3417;
        return false;
    }
}

FReply SRecoilPatternDialog::OnOkClicked()
{
    bPressedOk = true;
    ParentWindow->RequestDestroyWindow();

    return FReply::Handled();
}

FReply SRecoilPatternDialog::OnCancelClicked()
{
    ParentWindow->RequestDestroyWindow();
    return FReply::Handled();
}

void SRecoilPatternDialog::OnTextCommitted(const FText& NewText, ETextCommit::Type CommitType)
{
    if (CommitType == ETextCommit::OnEnter)
    {
        if (GetPointsInput() > 0)
        {
            OnOkClicked();
        }
    }
}

int32 SRecoilPatternDialog::GetPointsInput() const
{
    return FCString::Atoi(*InputTextBox->GetText().ToString());
}

EVisibility SRecoilPatternDialog::GetConfirmButtonVisibility() const
{
    EVisibility ButtonVisibility = EVisibility::Hidden;
    if (GetPointsInput() > 0)
    {
        ButtonVisibility = EVisibility::Visible;
    }
    return ButtonVisibility;
}
