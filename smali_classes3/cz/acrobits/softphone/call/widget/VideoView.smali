.class public Lcz/acrobits/softphone/call/widget/VideoView;
.super Landroid/widget/LinearLayout;
.source "VideoView.java"


# instance fields
.field private final mIncomingVideoCallView:Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

.field public mOutgoingVideoCallView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 27
    invoke-direct {p0, p1, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 29
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->video_screen_bg:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 31
    sget p1, Lcz/acrobits/gui/softphone/R$id;->incoming_video_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/VideoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/VideoView;->mIncomingVideoCallView:Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    .line 32
    sget p2, Lcz/acrobits/gui/softphone/R$id;->outgoing_video_view:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/widget/VideoView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/VideoView;->mOutgoingVideoCallView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    .line 34
    invoke-static {p1}, Lcz/acrobits/libsoftphone/VideoInstance;->addIncomingPreview(Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;)V

    .line 35
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/VideoView;->mOutgoingVideoCallView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/VideoInstance;->addOutgoingPreview(Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;)V

    return-void
.end method


# virtual methods
.method public destroy()V
    .locals 1

    .line 57
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/VideoView;->mIncomingVideoCallView:Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/VideoInstance;->removeIncomingPreview(Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;)V

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/VideoView;->mOutgoingVideoCallView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/VideoInstance;->removeOutgoingPreview(Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;)V

    return-void
.end method

.method public setIncomingCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    return-void
.end method

.method public setOutgoingViewVisibility(I)V
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/VideoView;->mOutgoingVideoCallView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;->setVisibility(I)V

    return-void
.end method
