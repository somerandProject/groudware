.class public final Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;
.super Ljava/lang/Object;
.source "ChimeHomeBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final chimeJoinButton:Lcom/google/android/material/button/MaterialButton;

.field public final createMeetingSetupButton:Landroid/widget/TextView;

.field public final dualButtonView:Lcz/acrobits/softphone/chime/widget/ChimeDualButton;

.field public final meetingActionsButtonsLayout:Landroid/widget/LinearLayout;

.field public final meetingActionsLayout:Landroid/widget/RelativeLayout;

.field public final meetingActionsTitle:Landroid/widget/TextView;

.field public final meetingIdView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

.field private final rootView:Landroidx/core/widget/NestedScrollView;

.field public final scheduleMeetingButton:Landroid/widget/TextView;

.field public final upcomingMeetingTitleView:Landroid/widget/TextView;

.field public final upcomingMeetingsView:Landroidx/recyclerview/widget/RecyclerView;

.field public final upcomingMeetingsViewLayout:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroidx/core/widget/NestedScrollView;Lcom/google/android/material/button/MaterialButton;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeDualButton;Landroid/widget/LinearLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Landroid/widget/TextView;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/RelativeLayout;)V
    .locals 0

    .line 67
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 68
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->rootView:Landroidx/core/widget/NestedScrollView;

    .line 69
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->chimeJoinButton:Lcom/google/android/material/button/MaterialButton;

    .line 70
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->createMeetingSetupButton:Landroid/widget/TextView;

    .line 71
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->dualButtonView:Lcz/acrobits/softphone/chime/widget/ChimeDualButton;

    .line 72
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->meetingActionsButtonsLayout:Landroid/widget/LinearLayout;

    .line 73
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->meetingActionsLayout:Landroid/widget/RelativeLayout;

    .line 74
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->meetingActionsTitle:Landroid/widget/TextView;

    .line 75
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->meetingIdView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    .line 76
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->scheduleMeetingButton:Landroid/widget/TextView;

    .line 77
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->upcomingMeetingTitleView:Landroid/widget/TextView;

    .line 78
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->upcomingMeetingsView:Landroidx/recyclerview/widget/RecyclerView;

    .line 79
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->upcomingMeetingsViewLayout:Landroid/widget/RelativeLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;
    .locals 15

    .line 109
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chime_join_button:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/button/MaterialButton;

    if-eqz v4, :cond_0

    .line 115
    sget v0, Lcz/acrobits/gui/softphone/R$id;->create_meeting_setup_button:I

    .line 116
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 121
    sget v0, Lcz/acrobits/gui/softphone/R$id;->dual_button_view:I

    .line 122
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;

    if-eqz v6, :cond_0

    .line 127
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meeting_actions_buttons_layout:I

    .line 128
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/LinearLayout;

    if-eqz v7, :cond_0

    .line 133
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meeting_actions_layout:I

    .line 134
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/RelativeLayout;

    if-eqz v8, :cond_0

    .line 139
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meeting_actions_title:I

    .line 140
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 145
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meeting_id_view:I

    .line 146
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    if-eqz v10, :cond_0

    .line 151
    sget v0, Lcz/acrobits/gui/softphone/R$id;->schedule_meeting_button:I

    .line 152
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 157
    sget v0, Lcz/acrobits/gui/softphone/R$id;->upcoming_meeting_title_view:I

    .line 158
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 163
    sget v0, Lcz/acrobits/gui/softphone/R$id;->upcoming_meetings_view:I

    .line 164
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v13, :cond_0

    .line 169
    sget v0, Lcz/acrobits/gui/softphone/R$id;->upcoming_meetings_view_layout:I

    .line 170
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v14, v1

    check-cast v14, Landroid/widget/RelativeLayout;

    if-eqz v14, :cond_0

    .line 175
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;

    move-object v3, p0

    check-cast v3, Landroidx/core/widget/NestedScrollView;

    move-object v2, v0

    invoke-direct/range {v2 .. v14}, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;-><init>(Landroidx/core/widget/NestedScrollView;Lcom/google/android/material/button/MaterialButton;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeDualButton;Landroid/widget/LinearLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Landroid/widget/TextView;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/RelativeLayout;)V

    return-object v0

    .line 180
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 181
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 90
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;
    .locals 2

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_home:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 98
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 100
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->getRoot()Landroidx/core/widget/NestedScrollView;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/core/widget/NestedScrollView;
    .locals 1

    .line 85
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;->rootView:Landroidx/core/widget/NestedScrollView;

    return-object v0
.end method
