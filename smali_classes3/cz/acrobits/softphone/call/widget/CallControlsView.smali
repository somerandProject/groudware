.class public Lcz/acrobits/softphone/call/widget/CallControlsView;
.super Landroidx/viewpager/widget/ViewPager;
.source "CallControlsView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/widget/CallControlsView$WorkspaceAdapter;,
        Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;
    }
.end annotation


# static fields
.field public static final CALL_CONTROLS_PAGE:I = 0x0

.field public static final DTMF_COMMANDS_PAGE:I = 0x2

.field public static final VOLUME_CONTROLS_PAGE:I = 0x1


# instance fields
.field private final mAdapter:Lcz/acrobits/softphone/call/widget/CallControlsView$WorkspaceAdapter;

.field private final mAddCallButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final mAddCallButtonMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final mAttTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private mButtonClickListener:Landroid/view/View$OnClickListener;

.field private final mCallControlLayout:Landroid/view/ViewGroup;

.field private mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

.field private final mCommandsCount:I

.field private final mDtmfCommandsButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final mHoldButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final mJitterView:Landroid/widget/TextView;

.field private final mJoinButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final mKeypadButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final mPacketLossView:Landroid/widget/TextView;

.field private final mRecordButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final mRecordButtonColor:I

.field private final mSplitButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final mTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final mVolumeControlLayout:Landroid/view/ViewGroup;


# direct methods
.method public static synthetic $r8$lambda$lXdlDSxp-CapR6e_C8yyLiMBrJA(Lcz/acrobits/softphone/call/widget/CallControlsView;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/CallControlsView;->onButtonClick(Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 6

    .line 97
    invoke-direct {p0, p1, p2}, Landroidx/viewpager/widget/ViewPager;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 99
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    .line 100
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_control_functions:I

    const/4 v1, 0x0

    invoke-virtual {p2, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/view/ViewGroup;

    iput-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlLayout:Landroid/view/ViewGroup;

    .line 101
    sget v2, Lcz/acrobits/gui/softphone/R$layout;->volume_booster:I

    invoke-virtual {p2, v2, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/view/ViewGroup;

    iput-object v2, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mVolumeControlLayout:Landroid/view/ViewGroup;

    .line 102
    sget v3, Lcz/acrobits/gui/softphone/R$id;->jitter:I

    invoke-virtual {v2, v3}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/TextView;

    iput-object v3, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mJitterView:Landroid/widget/TextView;

    .line 103
    sget v3, Lcz/acrobits/gui/softphone/R$id;->packet_loss:I

    invoke-virtual {v2, v3}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/TextView;

    iput-object v3, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mPacketLossView:Landroid/widget/TextView;

    .line 104
    sget v3, Lcz/acrobits/gui/softphone/R$id;->keypad_btn:I

    invoke-virtual {v0, v3}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v3, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mKeypadButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 105
    sget v3, Lcz/acrobits/gui/softphone/R$id;->hold_btn:I

    invoke-virtual {v0, v3}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v3, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mHoldButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 106
    sget v3, Lcz/acrobits/gui/softphone/R$id;->recording_btn:I

    invoke-virtual {v0, v3}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v3, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mRecordButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 107
    sget v3, Lcz/acrobits/gui/softphone/R$id;->transfer_btn:I

    invoke-virtual {v0, v3}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v3, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 108
    sget v3, Lcz/acrobits/gui/softphone/R$id;->join_btn:I

    invoke-virtual {v0, v3}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v3, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mJoinButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 109
    sget v4, Lcz/acrobits/gui/softphone/R$id;->add_call_btn:I

    invoke-virtual {v0, v4}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v4, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 110
    sget v4, Lcz/acrobits/gui/softphone/R$id;->split_btn:I

    invoke-virtual {v0, v4}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v4, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mSplitButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 111
    sget v4, Lcz/acrobits/gui/softphone/R$id;->att_transfer_btn:I

    invoke-virtual {v0, v4}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v4, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAttTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 112
    sget v4, Lcz/acrobits/gui/softphone/R$id;->dtmf_commands_btn:I

    invoke-virtual {v0, v4}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v4, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mDtmfCommandsButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 113
    sget v5, Lcz/acrobits/gui/softphone/R$id;->add_call_btn_multi_call:I

    invoke-virtual {v0, v5}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v5

    check-cast v5, Lcz/acrobits/softphone/call/widget/CallControlButton;

    iput-object v5, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButtonMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 115
    sget v5, Lcz/acrobits/gui/softphone/R$color;->record_color:I

    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v5

    iput v5, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mRecordButtonColor:I

    const/16 v5, 0x99

    .line 116
    invoke-static {v3, v5}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setButtonAlpha(Landroid/view/View;I)V

    .line 117
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallControlsView;->setUpSeekBars()V

    .line 119
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    .line 120
    invoke-virtual {v3, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 121
    invoke-virtual {v3, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 123
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    .line 124
    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->getActionButtonStorage()Lcz/acrobits/actionbutton/ActionButtonStorage;

    move-result-object v0

    .line 125
    invoke-virtual {v0}, Lcz/acrobits/actionbutton/ActionButtonStorage;->getItemCount()I

    move-result v2

    iput v2, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCommandsCount:I

    if-lez v2, :cond_1

    .line 129
    invoke-static {p1}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    const/4 v5, 0x1

    if-ne v2, v5, :cond_0

    .line 132
    new-instance p2, Lcz/acrobits/softphone/call/util/ActionButtonStyler;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/call/util/ActionButtonStyler;-><init>(Lcz/acrobits/imageloader/ImageLoader;)V

    const/4 p1, 0x0

    .line 133
    invoke-virtual {v0, p1}, Lcz/acrobits/actionbutton/ActionButtonStorage;->getItem(I)Lcz/acrobits/actionbutton/ActionButtonItem;

    move-result-object p1

    invoke-virtual {p2, v4, p1}, Lcz/acrobits/softphone/call/util/ActionButtonStyler;->apply(Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/actionbutton/ActionButtonItem;)V

    goto :goto_0

    .line 137
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->in_call_dtmf:I

    .line 138
    invoke-virtual {p2, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    .line 139
    new-instance v1, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;

    new-instance v2, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/widget/CallControlsView;)V

    invoke-direct {v1, p2, p1, v2}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;-><init>(Landroid/view/LayoutInflater;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$Listener;)V

    .line 141
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->setAdapter(Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;)V

    .line 142
    invoke-virtual {v3, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 146
    :cond_1
    :goto_0
    new-instance p1, Lcz/acrobits/softphone/call/widget/CallControlsView$WorkspaceAdapter;

    invoke-direct {p1, v3}, Lcz/acrobits/softphone/call/widget/CallControlsView$WorkspaceAdapter;-><init>(Ljava/util/ArrayList;)V

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAdapter:Lcz/acrobits/softphone/call/widget/CallControlsView$WorkspaceAdapter;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallControlsView;->setAdapter(Landroidx/viewpager/widget/PagerAdapter;)V

    return-void
.end method

.method private clearKeypadButtonAccessibilityFocus()V
    .locals 3

    .line 481
    invoke-static {}, Lcz/acrobits/util/Util;->isTalkBackEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 482
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mKeypadButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    const/16 v1, 0x80

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/CallControlButton;->performAccessibilityAction(ILandroid/os/Bundle;)Z

    :cond_0
    return-void
.end method

.method private findParentButton(Landroid/view/View;)Lcz/acrobits/softphone/call/widget/CallControlButton;
    .locals 1

    .line 215
    invoke-virtual {p1}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    :goto_0
    if-eqz p1, :cond_1

    .line 218
    instance-of v0, p1, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v0, :cond_0

    .line 219
    check-cast p1, Lcz/acrobits/softphone/call/widget/CallControlButton;

    return-object p1

    .line 221
    :cond_0
    invoke-interface {p1}, Landroid/view/ViewParent;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method

.method private getControlButtons(Landroid/view/ViewGroup;)Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/view/ViewGroup;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/call/widget/CallControlButton;",
            ">;"
        }
    .end annotation

    .line 426
    invoke-virtual {p1}, Landroid/view/ViewGroup;->getChildCount()I

    move-result v0

    const/4 v1, 0x0

    invoke-static {v1, v0}, Lj$/util/stream/IntStream$-CC;->range(II)Lj$/util/stream/IntStream;

    move-result-object v0

    .line 427
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda4;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda4;-><init>(Landroid/view/ViewGroup;)V

    invoke-interface {v0, v1}, Lj$/util/stream/IntStream;->mapToObj(Lj$/util/function/IntFunction;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda5;

    .line 428
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda3;

    .line 429
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 430
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    return-object p1
.end method

.method static synthetic lambda$getControlButtons$3(Landroid/view/View;)Z
    .locals 0

    .line 428
    instance-of p0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;

    return p0
.end method

.method static synthetic lambda$getControlButtons$4(Landroid/view/View;)Lcz/acrobits/softphone/call/widget/CallControlButton;
    .locals 0

    .line 429
    check-cast p0, Lcz/acrobits/softphone/call/widget/CallControlButton;

    return-object p0
.end method

.method static synthetic lambda$updateControlContainersVisibility$1(Lcz/acrobits/softphone/call/widget/CallControlButton;)Z
    .locals 0

    .line 416
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->getVisibility()I

    move-result p0

    if-nez p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method private onButtonClick(Landroid/view/View;)V
    .locals 1

    .line 179
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    if-nez v0, :cond_0

    return-void

    .line 182
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/CallControlsView;->findParentButton(Landroid/view/View;)Lcz/acrobits/softphone/call/widget/CallControlButton;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    .line 186
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mKeypadButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_2

    .line 188
    invoke-direct {p0}, Lcz/acrobits/softphone/call/widget/CallControlsView;->clearKeypadButtonAccessibilityFocus()V

    .line 189
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onKeypadButtonClicked()V

    goto :goto_0

    .line 191
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mHoldButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_3

    .line 192
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onHoldClicked()V

    goto :goto_0

    .line 193
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mRecordButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_4

    .line 194
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onRecordClicked()V

    goto :goto_0

    .line 195
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_5

    .line 196
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onTransferClicked()V

    goto :goto_0

    .line 197
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAttTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_6

    .line 198
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onAttTransferClicked()V

    goto :goto_0

    .line 199
    :cond_6
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mJoinButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_7

    .line 200
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onJoinClicked()V

    goto :goto_0

    .line 201
    :cond_7
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_8

    .line 202
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onAddCallClicked()V

    goto :goto_0

    .line 203
    :cond_8
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mSplitButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_9

    .line 204
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onSplitClicked()V

    goto :goto_0

    .line 205
    :cond_9
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mDtmfCommandsButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_a

    .line 206
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onCommandsButtonClicked()V

    goto :goto_0

    .line 207
    :cond_a
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButtonMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-ne p1, v0, :cond_b

    .line 208
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onAddCallClicked()V

    :cond_b
    :goto_0
    return-void
.end method

.method private registerButtonListeners()V
    .locals 2

    .line 161
    new-instance v0, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/widget/CallControlsView;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    .line 163
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mKeypadButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 164
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mHoldButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 165
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mRecordButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAttTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 168
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mJoinButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 169
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 170
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mSplitButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 171
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mDtmfCommandsButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButtonMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private updateControlContainersVisibility()V
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Landroid/view/ViewGroup;

    .line 411
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlLayout:Landroid/view/ViewGroup;

    sget v2, Lcz/acrobits/gui/softphone/R$id;->basicControlsContainer:I

    invoke-virtual {v1, v2}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/view/ViewGroup;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlLayout:Landroid/view/ViewGroup;

    sget v2, Lcz/acrobits/gui/softphone/R$id;->fullControlsContainer:I

    .line 412
    invoke-virtual {v1, v2}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/view/ViewGroup;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlLayout:Landroid/view/ViewGroup;

    sget v2, Lcz/acrobits/gui/softphone/R$id;->auxControlsContainer:I

    .line 413
    invoke-virtual {v1, v2}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/view/ViewGroup;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    .line 411
    invoke-static {v0}, Lj$/util/stream/Stream$-CC;->of([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/widget/CallControlsView;)V

    .line 414
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private updateKeypadButton(Lcz/acrobits/softphone/call/CallFunctions$ControlState;)V
    .locals 4

    .line 471
    sget-object v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->ENABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    const/4 v1, 0x0

    if-ne p1, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    move v0, v1

    .line 472
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mKeypadButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    sget-object v3, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->GONE:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    if-ne p1, v3, :cond_1

    const/16 v1, 0x8

    :cond_1
    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 473
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mKeypadButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v0, :cond_2

    const/high16 v1, 0x3f800000    # 1.0f

    goto :goto_1

    :cond_2
    const/high16 v1, 0x3f000000    # 0.5f

    :goto_1
    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setAlpha(F)V

    .line 474
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mKeypadButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mButtonClickListener:Landroid/view/View$OnClickListener;

    goto :goto_2

    :cond_3
    const/4 v0, 0x0

    :goto_2
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method


# virtual methods
.method public changeHoldState(Z)V
    .locals 1

    if-eqz p1, :cond_0

    .line 463
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mHoldButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->getPressedColor()I

    move-result p1

    goto :goto_0

    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mHoldButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->getColor()I

    move-result p1

    .line 464
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mHoldButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setButtonBackground(I)V

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-call-widget-CallControlsView(Lcz/acrobits/actionbutton/Action;)V
    .locals 1

    .line 140
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;->onActionClicked(Lcz/acrobits/actionbutton/Action;)V

    return-void
.end method

.method public synthetic lambda$updateControlContainersVisibility$2$cz-acrobits-softphone-call-widget-CallControlsView(Landroid/view/ViewGroup;)V
    .locals 2

    .line 416
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/CallControlsView;->getControlButtons(Landroid/view/ViewGroup;)Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/softphone/call/widget/CallControlsView$$ExternalSyntheticLambda6;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    const/16 v0, 0x8

    .line 417
    :goto_0
    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->setVisibility(I)V

    return-void
.end method

.method public setCallControlListener(Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;)V
    .locals 0

    .line 153
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCallControlListener:Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;

    .line 154
    invoke-direct {p0}, Lcz/acrobits/softphone/call/widget/CallControlsView;->registerButtonListeners()V

    return-void
.end method

.method public setUpSeekBars()V
    .locals 4

    .line 230
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mVolumeControlLayout:Landroid/view/ViewGroup;

    sget v1, Lcz/acrobits/gui/softphone/R$id;->input_boost_seek_bar:I

    invoke-virtual {v0, v1}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/widget/ContinuousSlider;

    .line 232
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mVolumeControlLayout:Landroid/view/ViewGroup;

    sget v2, Lcz/acrobits/gui/softphone/R$id;->output_boost_seek_bar:I

    invoke-virtual {v1, v2}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/widget/ContinuousSlider;

    const/high16 v2, 0x41700000    # 15.0f

    if-eqz v0, :cond_0

    .line 236
    invoke-virtual {v0, v2}, Lcz/acrobits/widget/ContinuousSlider;->setMax(F)V

    .line 238
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v3

    iget-object v3, v3, Lcz/acrobits/content/GuiContext;->volumeBoostMicrophone:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Integer;

    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    add-int/lit8 v3, v3, 0x7

    int-to-float v3, v3

    invoke-virtual {v0, v3}, Lcz/acrobits/widget/ContinuousSlider;->setProgress(F)V

    .line 240
    new-instance v3, Lcz/acrobits/softphone/call/widget/CallControlsView$1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/call/widget/CallControlsView$1;-><init>(Lcz/acrobits/softphone/call/widget/CallControlsView;)V

    invoke-virtual {v0, v3}, Lcz/acrobits/widget/ContinuousSlider;->setOnProgressChangeListener(Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;)V

    :cond_0
    if-eqz v1, :cond_1

    .line 268
    invoke-virtual {v1, v2}, Lcz/acrobits/widget/ContinuousSlider;->setMax(F)V

    .line 270
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->volumeBoostPlayback:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 271
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    add-int/lit8 v0, v0, 0x7

    int-to-float v0, v0

    .line 270
    invoke-virtual {v1, v0}, Lcz/acrobits/widget/ContinuousSlider;->setProgress(F)V

    .line 272
    new-instance v0, Lcz/acrobits/softphone/call/widget/CallControlsView$2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/widget/CallControlsView$2;-><init>(Lcz/acrobits/softphone/call/widget/CallControlsView;)V

    invoke-virtual {v1, v0}, Lcz/acrobits/widget/ContinuousSlider;->setOnProgressChangeListener(Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;)V

    :cond_1
    return-void
.end method

.method public startRecordButtonAnimation()V
    .locals 2

    .line 497
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mRecordButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget v1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mRecordButtonColor:I

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->playBackgroundAnimation(I)V

    return-void
.end method

.method public stopRecordButtonAnimation()V
    .locals 1

    .line 490
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mRecordButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->stopBackgroundAnimation()V

    return-void
.end method

.method public updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V
    .locals 4

    if-nez p1, :cond_0

    return-void

    .line 364
    :cond_0
    iget-object v0, p1, Lcz/acrobits/softphone/call/CallFunctions;->keypad:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->DISABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-ne v0, v1, :cond_1

    move v0, v2

    goto :goto_0

    :cond_1
    move v0, v3

    .line 365
    :goto_0
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/CallControlsView;->changeHoldState(Z)V

    .line 367
    sget-object v0, Lcz/acrobits/softphone/call/widget/CallControlsView$3;->$SwitchMap$cz$acrobits$softphone$call$CallFunctions$ConferenceMode:[I

    iget-object v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->conferenceMode:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    invoke-virtual {v1}, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/16 v1, 0x8

    if-eq v0, v2, :cond_4

    const/4 v2, 0x2

    if-eq v0, v2, :cond_3

    const/4 v2, 0x3

    if-eq v0, v2, :cond_2

    .line 389
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mSplitButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 390
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mJoinButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 391
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 392
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButtonMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    goto :goto_1

    .line 382
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mSplitButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 383
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mJoinButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 384
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 385
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButtonMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    goto :goto_1

    .line 376
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mSplitButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 377
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mJoinButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 378
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 379
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButtonMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    goto :goto_1

    .line 370
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mSplitButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 371
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mJoinButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 372
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 373
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAddCallButtonMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 395
    :goto_1
    iget-object v0, p1, Lcz/acrobits/softphone/call/CallFunctions;->keypad:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallControlsView;->updateKeypadButton(Lcz/acrobits/softphone/call/CallFunctions$ControlState;)V

    .line 397
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mHoldButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->hold:Z

    if-eqz v2, :cond_5

    move v2, v3

    goto :goto_2

    :cond_5
    move v2, v1

    :goto_2
    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 398
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mRecordButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->record:Z

    if-eqz v2, :cond_6

    move v2, v3

    goto :goto_3

    :cond_6
    move v2, v1

    :goto_3
    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 399
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-boolean v2, p1, Lcz/acrobits/softphone/call/CallFunctions;->transfer:Z

    if-eqz v2, :cond_7

    move v2, v3

    goto :goto_4

    :cond_7
    move v2, v1

    :goto_4
    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 400
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mAttTransferButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget-boolean p1, p1, Lcz/acrobits/softphone/call/CallFunctions;->attTransfer:Z

    if-eqz p1, :cond_8

    move p1, v3

    goto :goto_5

    :cond_8
    move p1, v1

    :goto_5
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 402
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mDtmfCommandsButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    iget v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mCommandsCount:I

    if-lez v0, :cond_9

    goto :goto_6

    :cond_9
    move v3, v1

    :goto_6
    invoke-virtual {p1, v3}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setVisibility(I)V

    .line 404
    invoke-direct {p0}, Lcz/acrobits/softphone/call/widget/CallControlsView;->updateControlContainersVisibility()V

    return-void
.end method

.method public updateStats(Lcz/acrobits/libsoftphone/data/Call$Statistics;)V
    .locals 10

    .line 437
    iget-wide v0, p1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->meteredNetworkJitter:J

    long-to-double v0, v0

    const-wide v2, 0x408f400000000000L    # 1000.0

    div-double/2addr v0, v2

    double-to-int v0, v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-lez v0, :cond_0

    const/16 v3, 0x3e8

    if-ge v0, v3, :cond_0

    .line 441
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$string;->lbl_jitter_value:I

    new-array v5, v1, [Ljava/lang/Object;

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v5, v2

    invoke-virtual {v3, v4, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 444
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v3, Lcz/acrobits/gui/softphone/R$string;->lbl_na:I

    invoke-virtual {v0, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 446
    :goto_0
    iget-object v3, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mJitterView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    sget v5, Lcz/acrobits/gui/softphone/R$string;->lbl_jitter_template:I

    const/4 v6, 0x2

    new-array v7, v6, [Ljava/lang/Object;

    .line 447
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v8

    sget v9, Lcz/acrobits/gui/softphone/R$string;->jitter:I

    invoke-virtual {v8, v9}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v8

    aput-object v8, v7, v2

    aput-object v0, v7, v1

    .line 446
    invoke-virtual {v4, v5, v7}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v3, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 450
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlsView;->mPacketLossView:Landroid/widget/TextView;

    .line 451
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$string;->lbl_packet_loss_template:I

    new-array v5, v6, [Ljava/lang/Object;

    .line 453
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v7, Lcz/acrobits/gui/softphone/R$string;->lbl_packet_loss:I

    invoke-virtual {v6, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    aput-object v6, v5, v2

    iget p1, p1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->jitterBufferPacketLossPercentage:I

    .line 454
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v5, v1

    .line 452
    invoke-virtual {v3, v4, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 450
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
