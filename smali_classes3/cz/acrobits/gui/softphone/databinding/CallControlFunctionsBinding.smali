.class public final Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;
.super Ljava/lang/Object;
.source "CallControlFunctionsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final addCallBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field public final addCallBtnMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field public final attTransferBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field public final auxControlsContainer:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final basicControlsContainer:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final dtmfCommandsBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field public final fullControlsContainer:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final holdBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field public final joinBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field public final keypadBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field public final recordingBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field private final rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final splitBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

.field public final transferBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;


# direct methods
.method private constructor <init>(Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Landroidx/constraintlayout/widget/ConstraintLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/call/widget/CallControlButton;Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;)V
    .locals 0

    .line 68
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 69
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 70
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->addCallBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 71
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->addCallBtnMultiCall:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 72
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->attTransferBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 73
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->auxControlsContainer:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 74
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->basicControlsContainer:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 75
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->dtmfCommandsBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 76
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->fullControlsContainer:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 77
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->holdBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 78
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->joinBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 79
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->keypadBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 80
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->recordingBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 81
    iput-object p13, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->splitBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 82
    iput-object p14, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->transferBtn:Lcz/acrobits/softphone/call/widget/CallControlButton;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;
    .locals 18

    move-object/from16 v0, p0

    .line 112
    sget v1, Lcz/acrobits/gui/softphone/R$id;->add_call_btn:I

    .line 113
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v5, :cond_0

    .line 118
    sget v1, Lcz/acrobits/gui/softphone/R$id;->add_call_btn_multi_call:I

    .line 119
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v6, :cond_0

    .line 124
    sget v1, Lcz/acrobits/gui/softphone/R$id;->att_transfer_btn:I

    .line 125
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v7, :cond_0

    .line 130
    sget v1, Lcz/acrobits/gui/softphone/R$id;->auxControlsContainer:I

    .line 131
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroidx/constraintlayout/widget/ConstraintLayout;

    if-eqz v8, :cond_0

    .line 136
    sget v1, Lcz/acrobits/gui/softphone/R$id;->basicControlsContainer:I

    .line 137
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroidx/constraintlayout/widget/ConstraintLayout;

    if-eqz v9, :cond_0

    .line 142
    sget v1, Lcz/acrobits/gui/softphone/R$id;->dtmf_commands_btn:I

    .line 143
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v10, :cond_0

    .line 148
    sget v1, Lcz/acrobits/gui/softphone/R$id;->fullControlsContainer:I

    .line 149
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroidx/constraintlayout/widget/ConstraintLayout;

    if-eqz v11, :cond_0

    .line 154
    sget v1, Lcz/acrobits/gui/softphone/R$id;->hold_btn:I

    .line 155
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v12, :cond_0

    .line 160
    sget v1, Lcz/acrobits/gui/softphone/R$id;->join_btn:I

    .line 161
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v13, :cond_0

    .line 166
    sget v1, Lcz/acrobits/gui/softphone/R$id;->keypad_btn:I

    .line 167
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v14, :cond_0

    .line 172
    sget v1, Lcz/acrobits/gui/softphone/R$id;->recording_btn:I

    .line 173
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v15, :cond_0

    .line 178
    sget v1, Lcz/acrobits/gui/softphone/R$id;->split_btn:I

    .line 179
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v16, :cond_0

    .line 184
    sget v1, Lcz/acrobits/gui/softphone/R$id;->transfer_btn:I

    .line 185
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Lcz/acrobits/softphone/call/widget/CallControlButton;

    if-eqz v17, :cond_0

    .line 190
    new-instance v1, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;

    move-object v4, v0

    check-cast v4, Landroidx/constraintlayout/widget/ConstraintLayout;

    move-object v3, v1

    invoke-direct/range {v3 .. v17}, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;-><init>(Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Landroidx/constraintlayout/widget/ConstraintLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/call/widget/CallControlButton;Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/softphone/call/widget/CallControlButton;)V

    return-object v1

    .line 195
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 196
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 93
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;
    .locals 2

    .line 99
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_control_functions:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 101
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 103
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 18
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;
    .locals 1

    .line 88
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/CallControlFunctionsBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    return-object v0
.end method
