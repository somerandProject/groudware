.class public final Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;
.super Ljava/lang/Object;
.source "FragmentMeetingConfirmBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final cancelButton:Landroid/widget/ImageView;

.field public final chimeScheduleMeetingLayoutStep2:Landroid/widget/LinearLayout;

.field public final chimeScheduleMeetingScheduleLayout:Landroid/widget/LinearLayout;

.field public final eventDescription:Landroid/widget/TextView;

.field public final eventDescriptionEdit:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

.field public final eventTitle:Landroid/widget/TextView;

.field public final eventTitleEdit:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

.field public final meetingRoomName:Landroid/widget/TextView;

.field public final meetingScheduleTitle:Landroid/widget/TextView;

.field public final nextButton:Lcom/google/android/material/button/MaterialButton;

.field private final rootView:Landroid/widget/FrameLayout;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Landroid/widget/TextView;Lcom/google/android/material/button/MaterialButton;)V
    .locals 0

    .line 61
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 62
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->rootView:Landroid/widget/FrameLayout;

    .line 63
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->cancelButton:Landroid/widget/ImageView;

    .line 64
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->chimeScheduleMeetingLayoutStep2:Landroid/widget/LinearLayout;

    .line 65
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->chimeScheduleMeetingScheduleLayout:Landroid/widget/LinearLayout;

    .line 66
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->eventDescription:Landroid/widget/TextView;

    .line 67
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->eventDescriptionEdit:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    .line 68
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->eventTitle:Landroid/widget/TextView;

    .line 69
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->eventTitleEdit:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    .line 70
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->meetingRoomName:Landroid/widget/TextView;

    .line 71
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->meetingScheduleTitle:Landroid/widget/TextView;

    .line 72
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->nextButton:Lcom/google/android/material/button/MaterialButton;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;
    .locals 14

    .line 102
    sget v0, Lcz/acrobits/gui/softphone/R$id;->cancel_button:I

    .line 103
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ImageView;

    if-eqz v4, :cond_0

    .line 108
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chime_schedule_meeting_layout_step2:I

    .line 109
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/LinearLayout;

    if-eqz v5, :cond_0

    .line 114
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chime_schedule_meeting_schedule_layout:I

    .line 115
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/LinearLayout;

    if-eqz v6, :cond_0

    .line 120
    sget v0, Lcz/acrobits/gui/softphone/R$id;->event_description:I

    .line 121
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 126
    sget v0, Lcz/acrobits/gui/softphone/R$id;->event_description_edit:I

    .line 127
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    if-eqz v8, :cond_0

    .line 132
    sget v0, Lcz/acrobits/gui/softphone/R$id;->event_title:I

    .line 133
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 138
    sget v0, Lcz/acrobits/gui/softphone/R$id;->event_title_edit:I

    .line 139
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    if-eqz v10, :cond_0

    .line 144
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meeting_room_name:I

    .line 145
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 150
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meeting_schedule_title:I

    .line 151
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 156
    sget v0, Lcz/acrobits/gui/softphone/R$id;->next_button:I

    .line 157
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Lcom/google/android/material/button/MaterialButton;

    if-eqz v13, :cond_0

    .line 162
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/FrameLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v13}, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Landroid/widget/TextView;Lcom/google/android/material/button/MaterialButton;)V

    return-object v0

    .line 167
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 168
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 83
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;
    .locals 2

    .line 89
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->fragment_meeting_confirm:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 91
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 93
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMeetingConfirmBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
