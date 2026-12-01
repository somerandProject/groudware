.class public final synthetic Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda3;->f$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda3;->f$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->lambda$returnTextureFrame$5$org-amazon-chime-webrtc-SurfaceTextureHelper()V

    return-void
.end method
