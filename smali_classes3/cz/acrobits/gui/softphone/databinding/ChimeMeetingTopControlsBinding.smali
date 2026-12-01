.class public final Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;
.super Ljava/lang/Object;
.source "ChimeMeetingTopControlsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final chatButton:Lcom/google/android/material/button/MaterialButton;

.field public final chatLayout:Landroid/widget/FrameLayout;

.field public final gridButton:Lcom/google/android/material/button/MaterialButton;

.field public final groupButton:Lcom/google/android/material/button/MaterialButton;

.field public final meetingGridLayout:Landroid/widget/FrameLayout;

.field public final meetingGroupLayout:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final speakerViewButton:Lcom/google/android/material/button/MaterialButton;

.field public final speakerViewLayout:Landroid/widget/FrameLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;)V
    .locals 0

    .line 51
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 52
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->rootView:Landroid/widget/LinearLayout;

    .line 53
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->chatButton:Lcom/google/android/material/button/MaterialButton;

    .line 54
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->chatLayout:Landroid/widget/FrameLayout;

    .line 55
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->gridButton:Lcom/google/android/material/button/MaterialButton;

    .line 56
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->groupButton:Lcom/google/android/material/button/MaterialButton;

    .line 57
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->meetingGridLayout:Landroid/widget/FrameLayout;

    .line 58
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->meetingGroupLayout:Landroid/widget/FrameLayout;

    .line 59
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->speakerViewButton:Lcom/google/android/material/button/MaterialButton;

    .line 60
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->speakerViewLayout:Landroid/widget/FrameLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;
    .locals 12

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chat_button:I

    .line 91
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/button/MaterialButton;

    if-eqz v4, :cond_0

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chat_layout:I

    .line 97
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/FrameLayout;

    if-eqz v5, :cond_0

    .line 102
    sget v0, Lcz/acrobits/gui/softphone/R$id;->grid_button:I

    .line 103
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcom/google/android/material/button/MaterialButton;

    if-eqz v6, :cond_0

    .line 108
    sget v0, Lcz/acrobits/gui/softphone/R$id;->group_button:I

    .line 109
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcom/google/android/material/button/MaterialButton;

    if-eqz v7, :cond_0

    .line 114
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meeting_grid_layout:I

    .line 115
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/FrameLayout;

    if-eqz v8, :cond_0

    .line 120
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meeting_group_layout:I

    .line 121
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/FrameLayout;

    if-eqz v9, :cond_0

    .line 126
    sget v0, Lcz/acrobits/gui/softphone/R$id;->speaker_view_button:I

    .line 127
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcom/google/android/material/button/MaterialButton;

    if-eqz v10, :cond_0

    .line 132
    sget v0, Lcz/acrobits/gui/softphone/R$id;->speaker_view_layout:I

    .line 133
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/FrameLayout;

    if-eqz v11, :cond_0

    .line 138
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v11}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;-><init>(Landroid/widget/LinearLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;)V

    return-object v0

    .line 142
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 143
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 71
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;
    .locals 2

    .line 77
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_meeting_top_controls:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 79
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 81
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 66
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
