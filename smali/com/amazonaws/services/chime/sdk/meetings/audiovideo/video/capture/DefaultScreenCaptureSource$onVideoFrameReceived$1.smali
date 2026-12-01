.class final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$onVideoFrameReceived$1;
.super Ljava/lang/Object;
.source "DefaultScreenCaptureSource.kt"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n\u00a2\u0006\u0002\u0008\u0002"
    }
    d2 = {
        "<anonymous>",
        "",
        "run"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$onVideoFrameReceived$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    .line 278
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$onVideoFrameReceived$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->access$isRestartingForOrientationChange$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 279
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$onVideoFrameReceived$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->access$stopInternal(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)V

    .line 280
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$onVideoFrameReceived$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->access$startInternal(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)Z

    .line 281
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$onVideoFrameReceived$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->access$setRestartingForOrientationChange$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;Z)V

    :cond_0
    return-void
.end method
