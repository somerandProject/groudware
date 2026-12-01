.class synthetic Lorg/amazon/chime/webrtc/VideoFrameDrawer$1;
.super Ljava/lang/Object;
.source "VideoFrameDrawer.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/VideoFrameDrawer;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$org$webrtc$VideoFrame$TextureBuffer$Type:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 38
    invoke-static {}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->values()[Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lorg/amazon/chime/webrtc/VideoFrameDrawer$1;->$SwitchMap$org$webrtc$VideoFrame$TextureBuffer$Type:[I

    :try_start_0
    sget-object v1, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->OES:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lorg/amazon/chime/webrtc/VideoFrameDrawer$1;->$SwitchMap$org$webrtc$VideoFrame$TextureBuffer$Type:[I

    sget-object v1, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->RGB:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    return-void
.end method
