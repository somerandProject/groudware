.class Lorg/amazon/chime/webrtc/FramerateBitrateAdjuster;
.super Lorg/amazon/chime/webrtc/BaseBitrateAdjuster;
.source "FramerateBitrateAdjuster.java"


# static fields
.field private static final INITIAL_FPS:I = 0xf


# direct methods
.method constructor <init>()V
    .locals 0

    .line 17
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/BaseBitrateAdjuster;-><init>()V

    return-void
.end method


# virtual methods
.method public getCodecConfigFramerate()I
    .locals 1

    const/16 v0, 0xf

    return v0
.end method

.method public setTargets(II)V
    .locals 2

    .line 31
    iget v0, p0, Lorg/amazon/chime/webrtc/FramerateBitrateAdjuster;->targetFps:I

    const/16 v1, 0xf

    if-nez v0, :cond_0

    move p2, v1

    .line 35
    :cond_0
    invoke-super {p0, p1, p2}, Lorg/amazon/chime/webrtc/BaseBitrateAdjuster;->setTargets(II)V

    .line 37
    iget p1, p0, Lorg/amazon/chime/webrtc/FramerateBitrateAdjuster;->targetBitrateBps:I

    mul-int/2addr p1, v1

    iget p2, p0, Lorg/amazon/chime/webrtc/FramerateBitrateAdjuster;->targetFps:I

    div-int/2addr p1, p2

    iput p1, p0, Lorg/amazon/chime/webrtc/FramerateBitrateAdjuster;->targetBitrateBps:I

    return-void
.end method
