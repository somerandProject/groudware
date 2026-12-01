.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileFactory;
.super Ljava/lang/Object;
.source "DefaultVideoTileFactory.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J0\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00082\u0006\u0010\u000c\u001a\u00020\u00082\u0006\u0010\r\u001a\u00020\u000eH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileFactory;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V",
        "makeTile",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;",
        "tileId",
        "",
        "attendeeId",
        "",
        "videoStreamContentWidth",
        "videoStreamContentHeight",
        "isLocalTile",
        "",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileFactory;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-void
.end method


# virtual methods
.method public makeTile(ILjava/lang/String;IIZ)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;
    .locals 8

    const-string v0, "attendeeId"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 18
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileFactory;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-object v1, v0

    move v3, p1

    move-object v4, p2

    move v5, p3

    move v6, p4

    move v7, p5

    invoke-direct/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;ILjava/lang/String;IIZ)V

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    return-object v0
.end method
