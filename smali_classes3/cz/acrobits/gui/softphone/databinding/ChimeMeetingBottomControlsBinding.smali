.class public final Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;
.super Ljava/lang/Object;
.source "ChimeMeetingBottomControlsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final endCallLayout:Landroid/widget/FrameLayout;

.field public final endMeetingButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field public final micButton:Lcom/google/android/material/button/MaterialButton;

.field public final micLayout:Landroid/widget/FrameLayout;

.field public final moreButton:Lcom/google/android/material/button/MaterialButton;

.field public final moreLayout:Landroid/widget/FrameLayout;

.field public final recordButton:Lcom/google/android/material/button/MaterialButton;

.field public final recordLayout:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final videoButton:Lcom/google/android/material/button/MaterialButton;

.field public final videoLayout:Landroid/widget/FrameLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/FrameLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;)V
    .locals 0

    .line 59
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 60
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->rootView:Landroid/widget/LinearLayout;

    .line 61
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->endCallLayout:Landroid/widget/FrameLayout;

    .line 62
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->endMeetingButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 63
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->micButton:Lcom/google/android/material/button/MaterialButton;

    .line 64
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->micLayout:Landroid/widget/FrameLayout;

    .line 65
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->moreButton:Lcom/google/android/material/button/MaterialButton;

    .line 66
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->moreLayout:Landroid/widget/FrameLayout;

    .line 67
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->recordButton:Lcom/google/android/material/button/MaterialButton;

    .line 68
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->recordLayout:Landroid/widget/FrameLayout;

    .line 69
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->videoButton:Lcom/google/android/material/button/MaterialButton;

    .line 70
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->videoLayout:Landroid/widget/FrameLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;
    .locals 14

    .line 100
    sget v0, Lcz/acrobits/gui/softphone/R$id;->end_call_layout:I

    .line 101
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/FrameLayout;

    if-eqz v4, :cond_0

    .line 106
    sget v0, Lcz/acrobits/gui/softphone/R$id;->end_meeting_button:I

    .line 107
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    if-eqz v5, :cond_0

    .line 112
    sget v0, Lcz/acrobits/gui/softphone/R$id;->mic_button:I

    .line 113
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcom/google/android/material/button/MaterialButton;

    if-eqz v6, :cond_0

    .line 118
    sget v0, Lcz/acrobits/gui/softphone/R$id;->mic_layout:I

    .line 119
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/FrameLayout;

    if-eqz v7, :cond_0

    .line 124
    sget v0, Lcz/acrobits/gui/softphone/R$id;->more_button:I

    .line 125
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcom/google/android/material/button/MaterialButton;

    if-eqz v8, :cond_0

    .line 130
    sget v0, Lcz/acrobits/gui/softphone/R$id;->more_layout:I

    .line 131
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/FrameLayout;

    if-eqz v9, :cond_0

    .line 136
    sget v0, Lcz/acrobits/gui/softphone/R$id;->record_button:I

    .line 137
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcom/google/android/material/button/MaterialButton;

    if-eqz v10, :cond_0

    .line 142
    sget v0, Lcz/acrobits/gui/softphone/R$id;->record_layout:I

    .line 143
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/FrameLayout;

    if-eqz v11, :cond_0

    .line 148
    sget v0, Lcz/acrobits/gui/softphone/R$id;->video_button:I

    .line 149
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Lcom/google/android/material/button/MaterialButton;

    if-eqz v12, :cond_0

    .line 154
    sget v0, Lcz/acrobits/gui/softphone/R$id;->video_layout:I

    .line 155
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Landroid/widget/FrameLayout;

    if-eqz v13, :cond_0

    .line 160
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v13}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/FrameLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;Lcom/google/android/material/button/MaterialButton;Landroid/widget/FrameLayout;)V

    return-object v0

    .line 164
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 165
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 81
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;
    .locals 2

    .line 87
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_meeting_bottom_controls:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 89
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 91
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBottomControlsBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
