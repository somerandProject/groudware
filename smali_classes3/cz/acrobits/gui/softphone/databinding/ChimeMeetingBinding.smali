.class public final Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;
.super Ljava/lang/Object;
.source "ChimeMeetingBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

.field public final activeSpeakerViewLayout:Landroid/widget/FrameLayout;

.field public final attendeesView:Landroidx/recyclerview/widget/RecyclerView;

.field public final bottomControlsShadow:Landroid/widget/FrameLayout;

.field public final bottomShadowGuide:Landroid/widget/Space;

.field public final floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

.field public final meetingBottomControlsView:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

.field public final meetingBottomControlsViewLayout:Landroid/widget/FrameLayout;

.field public final meetingInfoView:Landroid/widget/FrameLayout;

.field public final meetingTopControlsView:Lcz/acrobits/softphone/chime/widget/MeetingTopControls;

.field public final meetingTopControlsViewLayout:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final topControlsShadow:Landroid/widget/FrameLayout;

.field public final topShadowGuide:Landroid/widget/Space;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;Landroid/widget/FrameLayout;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/FrameLayout;Landroid/widget/Space;Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/chime/widget/MeetingTopControls;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/Space;)V
    .locals 0

    .line 75
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 76
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->rootView:Landroid/widget/FrameLayout;

    .line 77
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    .line 78
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerViewLayout:Landroid/widget/FrameLayout;

    .line 79
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->attendeesView:Landroidx/recyclerview/widget/RecyclerView;

    .line 80
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->bottomControlsShadow:Landroid/widget/FrameLayout;

    .line 81
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->bottomShadowGuide:Landroid/widget/Space;

    .line 82
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    .line 83
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingBottomControlsView:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

    .line 84
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingBottomControlsViewLayout:Landroid/widget/FrameLayout;

    .line 85
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingInfoView:Landroid/widget/FrameLayout;

    .line 86
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingTopControlsView:Lcz/acrobits/softphone/chime/widget/MeetingTopControls;

    .line 87
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingTopControlsViewLayout:Landroid/widget/FrameLayout;

    .line 88
    iput-object p13, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->topControlsShadow:Landroid/widget/FrameLayout;

    .line 89
    iput-object p14, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->topShadowGuide:Landroid/widget/Space;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;
    .locals 18

    move-object/from16 v0, p0

    .line 119
    sget v1, Lcz/acrobits/gui/softphone/R$id;->active_speaker_view:I

    .line 120
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    if-eqz v5, :cond_0

    .line 125
    sget v1, Lcz/acrobits/gui/softphone/R$id;->active_speaker_view_layout:I

    .line 126
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/FrameLayout;

    if-eqz v6, :cond_0

    .line 131
    sget v1, Lcz/acrobits/gui/softphone/R$id;->attendees_view:I

    .line 132
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v7, :cond_0

    .line 137
    sget v1, Lcz/acrobits/gui/softphone/R$id;->bottom_controls_shadow:I

    .line 138
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/FrameLayout;

    if-eqz v8, :cond_0

    .line 143
    sget v1, Lcz/acrobits/gui/softphone/R$id;->bottom_shadow_guide:I

    .line 144
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/Space;

    if-eqz v9, :cond_0

    .line 149
    sget v1, Lcz/acrobits/gui/softphone/R$id;->floating_speaker_view:I

    .line 150
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    if-eqz v10, :cond_0

    .line 155
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_bottom_controls_view:I

    .line 156
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

    if-eqz v11, :cond_0

    .line 161
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_bottom_controls_view_layout:I

    .line 162
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Landroid/widget/FrameLayout;

    if-eqz v12, :cond_0

    .line 167
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_info_view:I

    .line 168
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Landroid/widget/FrameLayout;

    if-eqz v13, :cond_0

    .line 173
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_top_controls_view:I

    .line 174
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Lcz/acrobits/softphone/chime/widget/MeetingTopControls;

    if-eqz v14, :cond_0

    .line 179
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_top_controls_view_layout:I

    .line 180
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/FrameLayout;

    if-eqz v15, :cond_0

    .line 185
    sget v1, Lcz/acrobits/gui/softphone/R$id;->top_controls_shadow:I

    .line 186
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroid/widget/FrameLayout;

    if-eqz v16, :cond_0

    .line 191
    sget v1, Lcz/acrobits/gui/softphone/R$id;->top_shadow_guide:I

    .line 192
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Landroid/widget/Space;

    if-eqz v17, :cond_0

    .line 197
    new-instance v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    move-object v4, v0

    check-cast v4, Landroid/widget/FrameLayout;

    move-object v3, v1

    invoke-direct/range {v3 .. v17}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;-><init>(Landroid/widget/FrameLayout;Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;Landroid/widget/FrameLayout;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/FrameLayout;Landroid/widget/Space;Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/chime/widget/MeetingTopControls;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/Space;)V

    return-object v1

    .line 203
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 204
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 100
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;
    .locals 2

    .line 106
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_meeting:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 108
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 110
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 95
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
