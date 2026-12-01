.class public final Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;
.super Ljava/lang/Object;
.source "ChimeActiveSpeakerViewLayoutBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final activeSpeakerAttendeeView:Landroid/widget/RelativeLayout;

.field public final activeSpeakerContentView:Landroid/widget/FrameLayout;

.field public final activeSpeakerVideoAttendeeView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

.field public final activeSpeakerVideoContentView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

.field private final rootView:Landroid/view/View;

.field public final speakerNameAttendeeView:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/view/View;Landroid/widget/RelativeLayout;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/chime/data/VideoStreamView;Lcz/acrobits/softphone/chime/data/VideoStreamView;Landroid/widget/TextView;)V
    .locals 0

    .line 43
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 44
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->rootView:Landroid/view/View;

    .line 45
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerAttendeeView:Landroid/widget/RelativeLayout;

    .line 46
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerContentView:Landroid/widget/FrameLayout;

    .line 47
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerVideoAttendeeView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    .line 48
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->activeSpeakerVideoContentView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    .line 49
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->speakerNameAttendeeView:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;
    .locals 9

    .line 74
    sget v0, Lcz/acrobits/gui/softphone/R$id;->active_speaker_attendee_view:I

    .line 75
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/RelativeLayout;

    if-eqz v4, :cond_0

    .line 80
    sget v0, Lcz/acrobits/gui/softphone/R$id;->active_speaker_content_view:I

    .line 81
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/FrameLayout;

    if-eqz v5, :cond_0

    .line 86
    sget v0, Lcz/acrobits/gui/softphone/R$id;->active_speaker_video_attendee_view:I

    .line 87
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v6, :cond_0

    .line 92
    sget v0, Lcz/acrobits/gui/softphone/R$id;->active_speaker_video_content_view:I

    .line 93
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v7, :cond_0

    .line 98
    sget v0, Lcz/acrobits/gui/softphone/R$id;->speaker_name_attendee_view:I

    .line 99
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 104
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    move-object v2, v0

    move-object v3, p0

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;-><init>(Landroid/view/View;Landroid/widget/RelativeLayout;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/chime/data/VideoStreamView;Lcz/acrobits/softphone/chime/data/VideoStreamView;Landroid/widget/TextView;)V

    return-object v0

    .line 108
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 109
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;
    .locals 1

    const-string v0, "parent"

    .line 62
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 64
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_active_speaker_view_layout:I

    invoke-virtual {p0, v0, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 65
    invoke-static {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public getRoot()Landroid/view/View;
    .locals 1

    .line 55
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeActiveSpeakerViewLayoutBinding;->rootView:Landroid/view/View;

    return-object v0
.end method
