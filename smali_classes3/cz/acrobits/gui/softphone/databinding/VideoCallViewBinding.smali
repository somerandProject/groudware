.class public final Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;
.super Ljava/lang/Object;
.source "VideoCallViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final fullScreenControls:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;

.field public final incomingVideoView:Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

.field public final outgoingVideoView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

.field private final rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

.field public final topBar:Lcz/acrobits/softphone/widget/TopBar;


# direct methods
.method private constructor <init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;Lcz/acrobits/softphone/widget/TopBar;)V
    .locals 0

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 41
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    .line 42
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;->fullScreenControls:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;

    .line 43
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;->incomingVideoView:Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    .line 44
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;->outgoingVideoView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    .line 45
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;->topBar:Lcz/acrobits/softphone/widget/TopBar;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;
    .locals 8

    .line 75
    sget v0, Lcz/acrobits/gui/softphone/R$id;->full_screen_controls:I

    .line 76
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;

    if-eqz v4, :cond_0

    .line 81
    sget v0, Lcz/acrobits/gui/softphone/R$id;->incoming_video_view:I

    .line 82
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    if-eqz v5, :cond_0

    .line 87
    sget v0, Lcz/acrobits/gui/softphone/R$id;->outgoing_video_view:I

    .line 88
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    if-eqz v6, :cond_0

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$id;->topBar:I

    .line 94
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcz/acrobits/softphone/widget/TopBar;

    if-eqz v7, :cond_0

    .line 99
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;

    move-object v3, p0

    check-cast v3, Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;-><init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;Lcz/acrobits/softphone/widget/TopBar;)V

    return-object v0

    .line 102
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 103
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 56
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;
    .locals 2

    .line 62
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->video_call_view:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 64
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 66
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;->getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;
    .locals 1

    .line 51
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/VideoCallViewBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    return-object v0
.end method
