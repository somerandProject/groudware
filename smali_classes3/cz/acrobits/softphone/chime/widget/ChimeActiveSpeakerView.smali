.class public final Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;
.super Landroid/widget/FrameLayout;
.source "ChimeActiveSpeakerView.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B%\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\u0008\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010J\u0006\u0010\u0011\u001a\u00020\u0012J\u0006\u0010\u0013\u001a\u00020\u0012J\u0006\u0010\u0014\u001a\u00020\u0012J\u0016\u0010\u0015\u001a\u00020\u000e2\u0006\u0010\u0016\u001a\u00020\n2\u0006\u0010\u000f\u001a\u00020\u0010J\u0016\u0010\u0017\u001a\u00020\u000e2\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u000f\u001a\u00020\u0010J\u0016\u0010\u001a\u001a\u00020\u000e2\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u000f\u001a\u00020\u0010J\u0018\u0010\u001b\u001a\u00020\u000e2\u0008\u0010\u001c\u001a\u0004\u0018\u00010\u001d2\u0006\u0010\u000f\u001a\u00020\u0010J\u001a\u0010\u001e\u001a\u00020\u000e2\u0008\u0010\u001c\u001a\u0004\u0018\u00010\u001d2\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\u001a\u0010\u001f\u001a\u00020\u000e2\u0008\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\u001a\u0010 \u001a\u00020\u000e2\u0008\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\"\u0010!\u001a\u00020\u000e2\u0008\u0010\u001c\u001a\u0004\u0018\u00010\u001d2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\"\u001a\u00020#H\u0002R\u0010\u0010\t\u001a\u0004\u0018\u00010\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006$"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;",
        "Landroid/widget/FrameLayout;",
        "context",
        "Landroid/content/Context;",
        "attrs",
        "Landroid/util/AttributeSet;",
        "defStyle",
        "",
        "(Landroid/content/Context;Landroid/util/AttributeSet;I)V",
        "floatingSpeakerView",
        "Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;",
        "clearView",
        "",
        "videoViewBinder",
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;",
        "hasActiveSpeakerVideo",
        "",
        "hasFloatingSpeakerVideo",
        "hasScreenSharingVideo",
        "setFloatingSpeakerView",
        "view",
        "showActiveSpeaker",
        "activeSpeaker",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "showFloatingActiveSpeaker",
        "showScreenSharing",
        "videoTile",
        "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
        "updateActiveContent",
        "updateAttendeeActiveSpeaker",
        "updateFloatingActiveSpeaker",
        "updateVideo",
        "videoView",
        "Lcz/acrobits/softphone/chime/data/VideoStreamView;",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

.field private final viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x6

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v4, 0x0

    const/4 v5, 0x4

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    move-object v3, p2

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 18
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 21
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    move-object p2, p0

    check-cast p2, Landroid/view/ViewGroup;

    invoke-static {p1, p2}, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    move-result-object p1

    const-string p2, "inflate(LayoutInflater.from(context), this)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_0

    const/4 p2, 0x0

    :cond_0
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_1

    const/4 p3, 0x0

    .line 18
    :cond_1
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method private final updateActiveContent(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V
    .locals 3

    const-string v0, "viewBinding.activeSpeakerVideoContentView"

    if-eqz p1, :cond_0

    .line 146
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 148
    iget-object v1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerContentView:Landroid/widget/FrameLayout;

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 149
    iget-object v1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerVideoContentView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    invoke-static {v1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, p1, p2, v1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/data/VideoStreamView;)V

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 153
    iget-object v1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerVideoContentView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    invoke-static {v1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, p1, p2, v1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/data/VideoStreamView;)V

    .line 154
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerContentView:Landroid/widget/FrameLayout;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/widget/FrameLayout;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private final updateAttendeeActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V
    .locals 3

    const-string v0, "viewBinding.activeSpeakerVideoAttendeeView"

    if-eqz p1, :cond_0

    .line 95
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v1

    .line 96
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object p1

    .line 98
    iget-object v2, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object v2, v2, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->speakerNameAttendeeView:Landroid/widget/TextView;

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 99
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerAttendeeView:Landroid/widget/RelativeLayout;

    const/4 v2, 0x0

    invoke-virtual {p1, v2}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 101
    sget-object p1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-interface {p2, v1, p1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->findActiveVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object p1

    .line 102
    iget-object v1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerVideoAttendeeView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    invoke-static {v1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, p1, p2, v1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/data/VideoStreamView;)V

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 106
    iget-object v1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerVideoAttendeeView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    invoke-static {v1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, p1, p2, v1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/data/VideoStreamView;)V

    .line 107
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerAttendeeView:Landroid/widget/RelativeLayout;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private final updateFloatingActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V
    .locals 4

    .line 115
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    if-nez v0, :cond_0

    return-void

    .line 118
    :cond_0
    new-instance v0, Landroidx/transition/Fade;

    invoke-direct {v0}, Landroidx/transition/Fade;-><init>()V

    const-wide/16 v1, 0xfa

    .line 119
    invoke-virtual {v0, v1, v2}, Landroidx/transition/Fade;->setDuration(J)Landroidx/transition/Transition;

    .line 120
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    const-string v2, "null cannot be cast to non-null type android.view.ViewGroup"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Landroid/view/ViewGroup;

    check-cast v0, Landroidx/transition/Transition;

    invoke-static {v1, v0}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 v0, 0x0

    const/4 v1, 0x0

    if-eqz p1, :cond_2

    .line 124
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v2

    .line 125
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object p1

    const/4 v3, 0x2

    .line 126
    invoke-static {p2, v2, v1, v3, v1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$DefaultImpls;->findActiveVideo$default(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object v1

    .line 128
    iget-object v2, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v2, p1}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->setSpeakerName(Ljava/lang/String;)V

    .line 129
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->setVisibility(I)V

    .line 130
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    if-eqz v1, :cond_1

    const/4 v0, 0x1

    :cond_1
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->showVideoView(Z)V

    .line 132
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->getVideoView()Lcz/acrobits/softphone/chime/data/VideoStreamView;

    move-result-object p1

    invoke-direct {p0, v1, p2, p1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/data/VideoStreamView;)V

    goto :goto_0

    .line 136
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->getVideoView()Lcz/acrobits/softphone/chime/data/VideoStreamView;

    move-result-object p1

    invoke-direct {p0, v1, p2, p1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/data/VideoStreamView;)V

    .line 137
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->showVideoView(Z)V

    .line 138
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private final updateVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/data/VideoStreamView;)V
    .locals 0

    if-eqz p1, :cond_0

    .line 164
    invoke-interface {p2, p3, p1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->bindView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V

    const/4 p1, 0x0

    .line 165
    invoke-virtual {p3, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setVisibility(I)V

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    .line 169
    invoke-virtual {p3, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setVisibility(I)V

    const/4 p1, 0x1

    .line 170
    invoke-interface {p2, p3, p1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->removeView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Z)V

    :goto_0
    return-void
.end method


# virtual methods
.method public final clearView(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V
    .locals 1

    const-string v0, "videoViewBinder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 63
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateAttendeeActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 64
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateFloatingActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 65
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateActiveContent(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    return-void
.end method

.method public final hasActiveSpeakerVideo()Z
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerVideoAttendeeView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->getVisibility()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public final hasFloatingSpeakerVideo()Z
    .locals 2

    .line 79
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->getVideoView()Lcz/acrobits/softphone/chime/data/VideoStreamView;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->getVisibility()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v1, 0x1

    :cond_0
    return v1
.end method

.method public final hasScreenSharingVideo()Z
    .locals 1

    .line 86
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerVideoContentView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->getVisibility()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public final setFloatingSpeakerView(Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V
    .locals 1

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoViewBinder"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 28
    invoke-direct {p0, v0, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateFloatingActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 29
    iput-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    return-void
.end method

.method public final showActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V
    .locals 1

    const-string v0, "activeSpeaker"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoViewBinder"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 36
    invoke-direct {p0, v0, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateFloatingActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 37
    invoke-direct {p0, v0, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateActiveContent(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 38
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateAttendeeActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    return-void
.end method

.method public final showFloatingActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V
    .locals 1

    const-string v0, "activeSpeaker"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoViewBinder"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 45
    invoke-direct {p0, v0, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateActiveContent(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 46
    invoke-direct {p0, v0, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateAttendeeActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 47
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateFloatingActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    return-void
.end method

.method public final showScreenSharing(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V
    .locals 1

    const-string v0, "videoViewBinder"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 54
    invoke-direct {p0, v0, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateAttendeeActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 55
    invoke-direct {p0, v0, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateFloatingActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 56
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->updateActiveContent(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    return-void
.end method
