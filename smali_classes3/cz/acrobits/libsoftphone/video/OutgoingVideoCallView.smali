.class public Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;
.super Lorg/webrtc/SurfaceViewRenderer;
.source "OutgoingVideoCallView.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 43
    invoke-direct {p0, p1}, Lorg/webrtc/SurfaceViewRenderer;-><init>(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 58
    invoke-direct {p0, p1, p2}, Lorg/webrtc/SurfaceViewRenderer;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method


# virtual methods
.method public initScalerParams()V
    .locals 1

    .line 66
    sget-object v0, Lorg/webrtc/RendererCommon$ScalingType;->SCALE_ASPECT_FIT:Lorg/webrtc/RendererCommon$ScalingType;

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;->setScalingType(Lorg/webrtc/RendererCommon$ScalingType;)V

    const/4 v0, 0x1

    .line 67
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;->setEnableHardwareScaler(Z)V

    return-void
.end method
