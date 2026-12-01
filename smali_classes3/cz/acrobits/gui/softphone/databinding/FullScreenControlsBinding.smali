.class public final Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;
.super Ljava/lang/Object;
.source "FullScreenControlsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final answerBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final answerBtnLayout:Landroid/widget/FrameLayout;

.field public final answerVideoBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final answerVideoBtnLayout:Landroid/widget/FrameLayout;

.field public final cameraBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final establishedCallControls:Landroid/widget/RelativeLayout;

.field public final hangupBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final incomingCallControls:Landroid/widget/LinearLayout;

.field public final muteBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final rejectBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final rejectBtnLayout:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/view/View;


# direct methods
.method private constructor <init>(Landroid/view/View;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/FrameLayout;)V
    .locals 0

    .line 61
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 62
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->rootView:Landroid/view/View;

    .line 63
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->answerBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 64
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->answerBtnLayout:Landroid/widget/FrameLayout;

    .line 65
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->answerVideoBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 66
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->answerVideoBtnLayout:Landroid/widget/FrameLayout;

    .line 67
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->cameraBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 68
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->establishedCallControls:Landroid/widget/RelativeLayout;

    .line 69
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->hangupBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 70
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->incomingCallControls:Landroid/widget/LinearLayout;

    .line 71
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->muteBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 72
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->rejectBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 73
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->rejectBtnLayout:Landroid/widget/FrameLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;
    .locals 15

    .line 98
    sget v0, Lcz/acrobits/gui/softphone/R$id;->answer_btn:I

    .line 99
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v4, :cond_0

    .line 104
    sget v0, Lcz/acrobits/gui/softphone/R$id;->answer_btn_layout:I

    .line 105
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/FrameLayout;

    if-eqz v5, :cond_0

    .line 110
    sget v0, Lcz/acrobits/gui/softphone/R$id;->answer_video_btn:I

    .line 111
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v6, :cond_0

    .line 116
    sget v0, Lcz/acrobits/gui/softphone/R$id;->answer_video_btn_layout:I

    .line 117
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/FrameLayout;

    if-eqz v7, :cond_0

    .line 122
    sget v0, Lcz/acrobits/gui/softphone/R$id;->camera_btn:I

    .line 123
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v8, :cond_0

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$id;->established_call_controls:I

    .line 129
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/RelativeLayout;

    if-eqz v9, :cond_0

    .line 134
    sget v0, Lcz/acrobits/gui/softphone/R$id;->hangup_btn:I

    .line 135
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v10, :cond_0

    .line 140
    sget v0, Lcz/acrobits/gui/softphone/R$id;->incoming_call_controls:I

    .line 141
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/LinearLayout;

    if-eqz v11, :cond_0

    .line 146
    sget v0, Lcz/acrobits/gui/softphone/R$id;->mute_btn:I

    .line 147
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v12, :cond_0

    .line 152
    sget v0, Lcz/acrobits/gui/softphone/R$id;->reject_btn:I

    .line 153
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v13, :cond_0

    .line 158
    sget v0, Lcz/acrobits/gui/softphone/R$id;->reject_btn_layout:I

    .line 159
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v14, v1

    check-cast v14, Landroid/widget/FrameLayout;

    if-eqz v14, :cond_0

    .line 164
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;

    move-object v2, v0

    move-object v3, p0

    invoke-direct/range {v2 .. v14}, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;-><init>(Landroid/view/View;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/FrameLayout;)V

    return-object v0

    .line 168
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 169
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;
    .locals 1

    const-string v0, "parent"

    .line 86
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 88
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->full_screen_controls:I

    invoke-virtual {p0, v0, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 89
    invoke-static {p1}, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public getRoot()Landroid/view/View;
    .locals 1

    .line 79
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FullScreenControlsBinding;->rootView:Landroid/view/View;

    return-object v0
.end method
