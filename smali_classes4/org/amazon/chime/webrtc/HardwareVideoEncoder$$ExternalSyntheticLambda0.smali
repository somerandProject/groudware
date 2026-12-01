.class public final synthetic Lorg/amazon/chime/webrtc/HardwareVideoEncoder$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/HardwareVideoEncoder;

.field public final synthetic f$1:I


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/HardwareVideoEncoder;I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/HardwareVideoEncoder;

    iput p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$$ExternalSyntheticLambda0;->f$1:I

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/HardwareVideoEncoder;

    iget v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$$ExternalSyntheticLambda0;->f$1:I

    invoke-virtual {v0, v1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->lambda$deliverEncodedImage$0$org-amazon-chime-webrtc-HardwareVideoEncoder(I)V

    return-void
.end method
