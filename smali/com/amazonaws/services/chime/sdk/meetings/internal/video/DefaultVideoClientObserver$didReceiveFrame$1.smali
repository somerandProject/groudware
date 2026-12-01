.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;
.super Lkotlin/jvm/internal/Lambda;
.source "DefaultVideoClientObserver.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->didReceiveFrame(Lcom/xodee/client/video/VideoClient;Ljava/lang/Object;Ljava/lang/String;III)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field final synthetic $pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

.field final synthetic $profileId:Ljava/lang/String;

.field final synthetic $sdkFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

.field final synthetic $videoId:I


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;ILjava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;->$sdkFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    iput p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;->$videoId:I

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;->$profileId:Ljava/lang/String;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;->$pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 40
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;->invoke(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;)V
    .locals 4

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 163
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;->$sdkFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    .line 164
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;->$videoId:I

    .line 165
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;->$profileId:Ljava/lang/String;

    .line 166
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;->$pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    .line 162
    invoke-interface {p1, v0, v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;->onReceiveFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;ILjava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V

    return-void
.end method
