.class public final synthetic Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$WhenMappings;
.super Ljava/lang/Object;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final synthetic $EnumSwitchMapping$0:[I


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 3

    invoke-static {}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->values()[Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$WhenMappings;->$EnumSwitchMapping$0:[I

    sget-object v1, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->OES:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    invoke-virtual {v1}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1

    sget-object v1, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->RGB:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    invoke-virtual {v1}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1

    return-void
.end method
