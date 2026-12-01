.class synthetic Lcom/xodee/client/video/VideoFrame$1;
.super Ljava/lang/Object;
.source "VideoFrame.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/video/VideoFrame;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$com$xodee$client$video$VideoFrameTextureBuffer$Type:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 66
    invoke-static {}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->values()[Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/xodee/client/video/VideoFrame$1;->$SwitchMap$com$xodee$client$video$VideoFrameTextureBuffer$Type:[I

    :try_start_0
    sget-object v1, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->OES:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    invoke-virtual {v1}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcom/xodee/client/video/VideoFrame$1;->$SwitchMap$com$xodee$client$video$VideoFrameTextureBuffer$Type:[I

    sget-object v1, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->RGB:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    invoke-virtual {v1}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    return-void
.end method
