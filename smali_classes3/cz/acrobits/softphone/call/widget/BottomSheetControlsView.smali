.class public Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;
.super Landroid/widget/LinearLayout;
.source "BottomSheetControlsView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;
    }
.end annotation


# instance fields
.field private final mAnswerButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mAnswerCallClickListener:Landroid/view/View$OnClickListener;

.field private final mAnswerVideoButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mAnswerVideoCallClickListener:Landroid/view/View$OnClickListener;

.field private final mBottomSheetControls:Landroid/widget/LinearLayout;

.field private final mCancelTransferButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mCancelTransferClickListener:Landroid/view/View$OnClickListener;

.field private final mCloseButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mCloseCallClickListener:Landroid/view/View$OnClickListener;

.field private final mDismissButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mDismissClickListener:Landroid/view/View$OnClickListener;

.field private final mDistrustButton:Lcz/acrobits/softphone/widget/ActionButton;

.field private final mForwardButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mForwardCallClickListener:Landroid/view/View$OnClickListener;

.field private final mHangupButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mHangupClickListener:Landroid/view/View$OnClickListener;

.field private final mIgnoreButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mIgnoreCallClickListener:Landroid/view/View$OnClickListener;

.field private final mMessageCallerId:Landroid/widget/TextView;

.field private final mMessageText:Landroid/widget/TextView;

.field private final mMessageTitle:Landroid/widget/TextView;

.field private mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

.field private mPartyVerified:Z

.field private final mRejectButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mRejectCallClickListener:Landroid/view/View$OnClickListener;

.field private final mRetryButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mRetryCallClickListener:Landroid/view/View$OnClickListener;

.field private final mSecurityBgColor:I

.field private final mSwitchButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mSwitchCallClickListener:Landroid/view/View$OnClickListener;

.field mToggleClickListener:Landroid/view/View$OnClickListener;

.field private final mTransferButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mTransferClickListener:Landroid/view/View$OnClickListener;

.field private final mTrustButton:Lcz/acrobits/softphone/widget/ActionButton;

.field private final mVerifiedButton:Lcz/acrobits/softphone/widget/ActionButton;

.field mVerifiedClickListener:Landroid/view/View$OnClickListener;

.field mZrtpClickListener:Landroid/view/View$OnClickListener;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 16

    move-object/from16 v0, p0

    .line 59
    invoke-direct/range {p0 .. p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 103
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mHangupClickListener:Landroid/view/View$OnClickListener;

    .line 109
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda6;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerCallClickListener:Landroid/view/View$OnClickListener;

    .line 115
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda12;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda12;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerVideoCallClickListener:Landroid/view/View$OnClickListener;

    .line 121
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda13;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda13;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mIgnoreCallClickListener:Landroid/view/View$OnClickListener;

    .line 127
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda14;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda14;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mRejectCallClickListener:Landroid/view/View$OnClickListener;

    .line 133
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda1;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mSwitchCallClickListener:Landroid/view/View$OnClickListener;

    .line 139
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda2;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mRetryCallClickListener:Landroid/view/View$OnClickListener;

    .line 145
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda3;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCloseCallClickListener:Landroid/view/View$OnClickListener;

    .line 151
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda4;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mForwardCallClickListener:Landroid/view/View$OnClickListener;

    .line 157
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda5;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mVerifiedClickListener:Landroid/view/View$OnClickListener;

    .line 163
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda7;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mToggleClickListener:Landroid/view/View$OnClickListener;

    .line 169
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda8;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mDismissClickListener:Landroid/view/View$OnClickListener;

    .line 175
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda9;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mTransferClickListener:Landroid/view/View$OnClickListener;

    .line 181
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda10;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mZrtpClickListener:Landroid/view/View$OnClickListener;

    .line 187
    new-instance v1, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda11;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;)V

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCancelTransferClickListener:Landroid/view/View$OnClickListener;

    .line 61
    invoke-static/range {p1 .. p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$layout;->bottom_sheet_controls:I

    invoke-virtual {v1, v2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 63
    sget v1, Lcz/acrobits/gui/softphone/R$id;->bottom_sheet_controls:I

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/LinearLayout;

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mBottomSheetControls:Landroid/widget/LinearLayout;

    .line 64
    sget v1, Lcz/acrobits/gui/softphone/R$id;->answer_video_btn:I

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerVideoButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 65
    sget v2, Lcz/acrobits/gui/softphone/R$id;->answer_btn:I

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v2, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 66
    sget v3, Lcz/acrobits/gui/softphone/R$id;->ignore_btn:I

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v3, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mIgnoreButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 67
    sget v4, Lcz/acrobits/gui/softphone/R$id;->reject_btn:I

    invoke-virtual {v0, v4}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v4, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mRejectButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 68
    sget v5, Lcz/acrobits/gui/softphone/R$id;->hangup_btn:I

    invoke-virtual {v0, v5}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v5

    check-cast v5, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v5, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mHangupButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 69
    sget v6, Lcz/acrobits/gui/softphone/R$id;->switch_btn:I

    invoke-virtual {v0, v6}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v6

    check-cast v6, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v6, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mSwitchButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 70
    sget v7, Lcz/acrobits/gui/softphone/R$id;->retry_btn:I

    invoke-virtual {v0, v7}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v7

    check-cast v7, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v7, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mRetryButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 71
    sget v8, Lcz/acrobits/gui/softphone/R$id;->close_btn:I

    invoke-virtual {v0, v8}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v8

    check-cast v8, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v8, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCloseButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 72
    sget v9, Lcz/acrobits/gui/softphone/R$id;->forward_btn:I

    invoke-virtual {v0, v9}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v9

    check-cast v9, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v9, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mForwardButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 73
    sget v10, Lcz/acrobits/gui/softphone/R$id;->verified_btn:I

    invoke-virtual {v0, v10}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v10

    check-cast v10, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v10, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mVerifiedButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 74
    sget v11, Lcz/acrobits/gui/softphone/R$id;->trust_btn:I

    invoke-virtual {v0, v11}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v11

    check-cast v11, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v11, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mTrustButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 75
    sget v12, Lcz/acrobits/gui/softphone/R$id;->distrust_btn:I

    invoke-virtual {v0, v12}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v12

    check-cast v12, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v12, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mDistrustButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 76
    sget v13, Lcz/acrobits/gui/softphone/R$id;->dismiss_btn:I

    invoke-virtual {v0, v13}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v13

    check-cast v13, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v13, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mDismissButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 77
    sget v14, Lcz/acrobits/gui/softphone/R$id;->att_transfer_btn:I

    invoke-virtual {v0, v14}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v14

    check-cast v14, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v14, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mTransferButton:Lcz/acrobits/softphone/widget/ActionButton;

    .line 78
    sget v15, Lcz/acrobits/gui/softphone/R$id;->cancel_transfer_btn:I

    invoke-virtual {v0, v15}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v15

    check-cast v15, Lcz/acrobits/softphone/widget/ActionButton;

    iput-object v15, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCancelTransferButton:Lcz/acrobits/softphone/widget/ActionButton;

    move-object/from16 p1, v15

    .line 80
    sget v15, Lcz/acrobits/gui/softphone/R$id;->message_text:I

    invoke-virtual {v0, v15}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v15

    check-cast v15, Landroid/widget/TextView;

    iput-object v15, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    .line 81
    sget v15, Lcz/acrobits/gui/softphone/R$id;->message_title:I

    invoke-virtual {v0, v15}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v15

    check-cast v15, Landroid/widget/TextView;

    iput-object v15, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageTitle:Landroid/widget/TextView;

    .line 82
    sget v15, Lcz/acrobits/gui/softphone/R$id;->message_caller_id:I

    invoke-virtual {v0, v15}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v15

    check-cast v15, Landroid/widget/TextView;

    iput-object v15, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageCallerId:Landroid/widget/TextView;

    .line 84
    iget-object v15, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mHangupClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v5, v15}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 85
    iget-object v5, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerVideoCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v1, v5}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 86
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 87
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mIgnoreCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 88
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mRejectCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v4, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 89
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mSwitchCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v6, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 90
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mRetryCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v7, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 91
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCloseCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v8, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 92
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mForwardCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v9, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 93
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mVerifiedClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v10, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 94
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mToggleClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v11, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 95
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mToggleClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v12, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 96
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mDismissClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v13, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 97
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mTransferClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v14, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 98
    iget-object v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCancelTransferClickListener:Landroid/view/View$OnClickListener;

    move-object/from16 v15, p1

    invoke-virtual {v15, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 100
    sget v1, Lcz/acrobits/gui/softphone/R$color;->security_bg_color:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    iput v1, v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mSecurityBgColor:I

    return-void
.end method

.method private checkButtonCount(Lcz/acrobits/softphone/call/CallFunctions;)I
    .locals 2

    .line 205
    iget-boolean v0, p1, Lcz/acrobits/softphone/call/CallFunctions;->answer:Z

    .line 207
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->answer_video:Z

    if-eqz v1, :cond_0

    add-int/lit8 v0, v0, 0x1

    .line 209
    :cond_0
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->hangup:Z

    if-eqz v1, :cond_1

    add-int/lit8 v0, v0, 0x1

    .line 211
    :cond_1
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->ignore:Z

    if-eqz v1, :cond_2

    add-int/lit8 v0, v0, 0x1

    .line 213
    :cond_2
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->reject:Z

    if-eqz v1, :cond_3

    add-int/lit8 v0, v0, 0x1

    .line 215
    :cond_3
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->forward:Z

    if-eqz v1, :cond_4

    add-int/lit8 v0, v0, 0x1

    .line 217
    :cond_4
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->retry:Z

    if-eqz v1, :cond_5

    add-int/lit8 v0, v0, 0x1

    .line 219
    :cond_5
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->close:Z

    if-eqz v1, :cond_6

    add-int/lit8 v0, v0, 0x1

    .line 221
    :cond_6
    iget-boolean p1, p1, Lcz/acrobits/softphone/call/CallFunctions;->switchButton:Z

    if-eqz p1, :cond_7

    add-int/lit8 v0, v0, 0x1

    :cond_7
    return v0
.end method


# virtual methods
.method public calculateEndCallButtonLocation(Landroid/graphics/Rect;)V
    .locals 1

    .line 435
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mHangupButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ActionButton;->getGlobalVisibleRect(Landroid/graphics/Rect;)Z

    return-void
.end method

.method public hideZrtpViews()V
    .locals 2

    const/4 v0, 0x0

    .line 421
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setBackgroundColor(I)V

    .line 422
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mDismissButton:Lcz/acrobits/softphone/widget/ActionButton;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 423
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mTrustButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 424
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mDistrustButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 425
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mVerifiedButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 426
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageTitle:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 427
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 428
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageCallerId:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method

.method public isPartyVerified()Z
    .locals 1

    .line 442
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mPartyVerified:Z

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 1

    .line 105
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    const-string v0, "Call activity hangup clicked"

    .line 106
    invoke-interface {p1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onHangupClicked(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 111
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 112
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onAnswerClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$10$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 165
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 166
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onToggleEnrollmentClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$11$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 171
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 172
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onDismissClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$12$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 177
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 178
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onAttendedTransferClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$13$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 183
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 184
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onZrtpClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$14$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 189
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 190
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onCancelTransferClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$2$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 117
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 118
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onAnswerVideoClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$3$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 123
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 124
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onIgnoreClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$4$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 1

    .line 129
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    const-string v0, "Incoming call screen reject clicked"

    .line 130
    invoke-interface {p1, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onRejectClicked(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$5$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 135
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 136
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onSwitchClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$6$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 141
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 142
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onRetryClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$7$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 147
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 148
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onCloseClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$8$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 153
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 154
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onForwardClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$9$cz-acrobits-softphone-call-widget-BottomSheetControlsView(Landroid/view/View;)V
    .locals 0

    .line 159
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    if-eqz p1, :cond_0

    .line 160
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;->onVerifiedClicked()V

    :cond_0
    return-void
.end method

.method public setOnClickListener(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;)V
    .locals 0

    .line 197
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mOnClickListener:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;

    return-void
.end method

.method public setPartyVerified(Z)V
    .locals 0

    .line 449
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mPartyVerified:Z

    return-void
.end method

.method public setZrtpInfoText(Ljava/lang/String;)V
    .locals 1

    .line 294
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setZrtpTextsVisible()V
    .locals 2

    .line 301
    iget v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mSecurityBgColor:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setBackgroundColor(I)V

    .line 302
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 303
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageTitle:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method

.method public showZrtpGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/SecurityStatus;)V
    .locals 6

    .line 310
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageTitle:Landroid/widget/TextView;

    sget-object v1, Landroid/graphics/Typeface;->DEFAULT:Landroid/graphics/Typeface;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    if-nez p2, :cond_0

    return-void

    .line 315
    :cond_0
    iget-object p2, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    .line 316
    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    if-ne v0, v1, :cond_e

    .line 318
    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->state:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$State;->KeyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    const/4 v2, 0x0

    const/4 v3, 0x0

    if-ne v0, v1, :cond_1

    .line 319
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->isSasDismissed(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 321
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageTitle:Landroid/widget/TextView;

    invoke-virtual {p1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 322
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    invoke-virtual {p1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 323
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mDismissButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {p1, v3}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 324
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setZrtpTextsVisible()V

    return-void

    .line 327
    :cond_1
    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    if-nez v0, :cond_2

    return-void

    .line 329
    :cond_2
    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoValid:Z

    const/4 v1, 0x1

    xor-int/2addr v0, v1

    if-eqz v0, :cond_3

    .line 331
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "("

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v4, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object v4, v4, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoFromMitmSas:Ljava/lang/String;

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v4, ")"

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 332
    :cond_3
    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoSas:Ljava/lang/String;

    .line 333
    :goto_0
    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v4

    .line 334
    iget-object v5, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageTitle:Landroid/widget/TextView;

    invoke-virtual {v5, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/4 v0, 0x4

    if-eq v4, v0, :cond_4

    const/4 v0, 0x6

    if-ne v4, v0, :cond_5

    .line 337
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageTitle:Landroid/widget/TextView;

    sget-object v5, Landroid/graphics/Typeface;->MONOSPACE:Landroid/graphics/Typeface;

    invoke-virtual {v0, v5}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    .line 339
    :cond_5
    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->pbxEnrollment:Z

    if-eqz v0, :cond_8

    if-lez v4, :cond_8

    .line 340
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->isEnrollmentDismissed(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-nez v0, :cond_8

    .line 342
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->getCallerId(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p1

    .line 343
    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_6

    .line 345
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageCallerId:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 346
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageCallerId:Landroid/widget/TextView;

    invoke-virtual {p1, v3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 348
    :cond_6
    iget-object p1, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    if-eqz p1, :cond_7

    iget-object p1, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    iget p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;->flags:I

    and-int/lit8 p1, p1, 0x8

    if-eqz p1, :cond_7

    iget-object p1, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    iget p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;->flags:I

    and-int/lit8 p1, p1, 0x10

    if-eqz p1, :cond_7

    .line 351
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    sget p2, Lcz/acrobits/gui/softphone/R$string;->enrolled_offering_enrollment:I

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(I)V

    .line 352
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mDistrustButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {p1, v3}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    goto :goto_1

    .line 356
    :cond_7
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    sget p2, Lcz/acrobits/gui/softphone/R$string;->offering_enrollment:I

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(I)V

    .line 357
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mTrustButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {p1, v3}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 359
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setZrtpTextsVisible()V

    return-void

    .line 362
    :cond_8
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    invoke-virtual {v0, v3, v3, v3, v3}, Landroid/widget/TextView;->setCompoundDrawablesWithIntrinsicBounds(IIII)V

    .line 363
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    if-lez v4, :cond_e

    .line 364
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->isSasDismissed(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-nez v0, :cond_e

    .line 366
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mDismissButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 368
    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    iget v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;->flags:I

    and-int/lit8 v0, v0, 0x20

    if-eqz v0, :cond_b

    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;->mismatch:Z

    if-nez v0, :cond_b

    .line 371
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->getCallerId(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p2

    .line 372
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isZrtpCallerIdFeatureOn(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    if-eqz p1, :cond_a

    .line 374
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_9

    .line 375
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    sget p2, Lcz/acrobits/gui/softphone/R$string;->unknown_party:I

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(I)V

    goto :goto_2

    .line 377
    :cond_9
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 379
    :cond_a
    :goto_2
    iput-boolean v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mPartyVerified:Z

    .line 380
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    invoke-virtual {p1, v3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 381
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_info_24dp:I

    invoke-virtual {p1, v3, v3, p2, v3}, Landroid/widget/TextView;->setCompoundDrawablesWithIntrinsicBounds(IIII)V

    .line 382
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    iget-object p2, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mZrtpClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_4

    .line 386
    :cond_b
    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;->mismatch:Z

    if-eqz v0, :cond_c

    .line 387
    iget-object p2, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-boolean p2, p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->mitm:Z

    if-eqz p2, :cond_c

    .line 389
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_c

    .line 392
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    if-eqz p1, :cond_c

    const-string p2, "displayCacheMismatchInMitm"

    .line 395
    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    const-string p2, "1"

    .line 396
    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    :cond_c
    if-eqz v0, :cond_d

    .line 403
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    const/high16 p2, -0x10000

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setTextColor(I)V

    .line 404
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    sget p2, Lcz/acrobits/gui/softphone/R$string;->cache_mismatch:I

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(I)V

    goto :goto_3

    .line 408
    :cond_d
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mMessageText:Landroid/widget/TextView;

    sget p2, Lcz/acrobits/gui/softphone/R$string;->please_compare:I

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(I)V

    .line 410
    :goto_3
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mVerifiedButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {p1, v3}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 412
    :goto_4
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setZrtpTextsVisible()V

    :cond_e
    return-void
.end method

.method public updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V
    .locals 5

    .line 231
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->checkButtonCount(Lcz/acrobits/softphone/call/CallFunctions;)I

    move-result v0

    .line 232
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerVideoButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    const/4 v3, 0x0

    const/16 v4, 0x8

    if-nez v2, :cond_0

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->answer_video:Z

    if-eqz v2, :cond_0

    move v2, v3

    goto :goto_0

    :cond_0
    move v2, v4

    :goto_0
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 233
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-nez v2, :cond_1

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->answer:Z

    if-eqz v2, :cond_1

    move v2, v3

    goto :goto_1

    :cond_1
    move v2, v4

    :goto_1
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 234
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mHangupButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-nez v2, :cond_2

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->hangup:Z

    if-eqz v2, :cond_2

    move v2, v3

    goto :goto_2

    :cond_2
    move v2, v4

    :goto_2
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 235
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mIgnoreButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-nez v2, :cond_3

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->ignore:Z

    if-eqz v2, :cond_3

    move v2, v3

    goto :goto_3

    :cond_3
    move v2, v4

    :goto_3
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 236
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mRejectButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-nez v2, :cond_4

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->reject:Z

    if-eqz v2, :cond_4

    move v2, v3

    goto :goto_4

    :cond_4
    move v2, v4

    :goto_4
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 237
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mForwardButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-nez v2, :cond_5

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->forward:Z

    if-eqz v2, :cond_5

    move v2, v3

    goto :goto_5

    :cond_5
    move v2, v4

    :goto_5
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 238
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mRetryButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-nez v2, :cond_6

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->retry:Z

    if-eqz v2, :cond_6

    move v2, v3

    goto :goto_6

    :cond_6
    move v2, v4

    :goto_6
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 239
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCloseButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-nez v2, :cond_7

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->close:Z

    if-eqz v2, :cond_7

    move v2, v3

    goto :goto_7

    :cond_7
    move v2, v4

    :goto_7
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 240
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mSwitchButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-nez v2, :cond_8

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->switchButton:Z

    if-eqz v2, :cond_8

    move v2, v3

    goto :goto_8

    :cond_8
    move v2, v4

    :goto_8
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 241
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mTransferButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-eqz v2, :cond_9

    move v2, v3

    goto :goto_9

    :cond_9
    move v2, v4

    :goto_9
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 242
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCancelTransferButton:Lcz/acrobits/softphone/widget/ActionButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-eqz v2, :cond_a

    goto :goto_a

    :cond_a
    move v3, v4

    :goto_a
    invoke-virtual {v1, v3}, Lcz/acrobits/softphone/widget/ActionButton;->setVisibility(I)V

    .line 244
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    if-eqz v1, :cond_b

    .line 246
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCancelTransferButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v2, Lcz/acrobits/softphone/widget/ActionButton$Align;->START:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 247
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mTransferButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v2, Lcz/acrobits/softphone/widget/ActionButton$Align;->END:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 249
    :cond_b
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->switchButton:Z

    if-eqz v1, :cond_c

    .line 251
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mSwitchButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v2, Lcz/acrobits/softphone/widget/ActionButton$Align;->START:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 252
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mHangupButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v2, Lcz/acrobits/softphone/widget/ActionButton$Align;->END:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    goto :goto_b

    .line 255
    :cond_c
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mHangupButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v2, Lcz/acrobits/softphone/widget/ActionButton$Align;->CENTER:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 257
    :goto_b
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->retry:Z

    if-eqz v1, :cond_d

    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->close:Z

    if-eqz v1, :cond_d

    .line 259
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mCloseButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v2, Lcz/acrobits/softphone/widget/ActionButton$Align;->START:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 260
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mRetryButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v2, Lcz/acrobits/softphone/widget/ActionButton$Align;->END:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 263
    :cond_d
    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->answer_video:Z

    if-nez v1, :cond_e

    .line 265
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->answer_call:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$color;->answer_call_bg_color:I

    .line 266
    invoke-static {v3}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v3

    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->answer_call:I

    .line 265
    invoke-virtual {v1, v2, v3, v4}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    .line 268
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v2, Lcz/acrobits/softphone/widget/ActionButton$Align;->CENTER:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 271
    :cond_e
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mForwardButton:Lcz/acrobits/softphone/widget/ActionButton;

    invoke-virtual {v1}, Lcz/acrobits/softphone/widget/ActionButton;->getVisibility()I

    move-result v1

    if-nez v1, :cond_f

    const/4 v1, 0x3

    if-ne v0, v1, :cond_f

    .line 273
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mForwardButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v2, Lcz/acrobits/softphone/widget/ActionButton$Align;->CENTER:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    :cond_f
    const/4 v1, 0x4

    if-lt v0, v1, :cond_11

    .line 277
    iget-boolean v0, p1, Lcz/acrobits/softphone/call/CallFunctions;->answer_video:Z

    if-eqz v0, :cond_10

    .line 279
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerVideoButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v1, Lcz/acrobits/softphone/widget/ActionButton$Align;->END:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 280
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mAnswerButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v1, Lcz/acrobits/softphone/widget/ActionButton$Align;->START:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 282
    :cond_10
    iget-boolean p1, p1, Lcz/acrobits/softphone/call/CallFunctions;->forward:Z

    if-eqz p1, :cond_11

    .line 284
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mForwardButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v0, Lcz/acrobits/softphone/widget/ActionButton$Align;->START:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    .line 285
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->mIgnoreButton:Lcz/acrobits/softphone/widget/ActionButton;

    sget-object v0, Lcz/acrobits/softphone/widget/ActionButton$Align;->END:Lcz/acrobits/softphone/widget/ActionButton$Align;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ActionButton;->adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V

    :cond_11
    return-void
.end method
