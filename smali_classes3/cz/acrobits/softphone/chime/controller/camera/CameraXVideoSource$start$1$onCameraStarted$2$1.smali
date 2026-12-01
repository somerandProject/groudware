.class final Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1;
.super Lkotlin/jvm/internal/Lambda;
.source "CameraXVideoSource.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->onCameraStarted()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nCameraXVideoSource.kt\nKotlin\n*S Kotlin\n*F\n+ 1 CameraXVideoSource.kt\ncz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,177:1\n1851#2,2:178\n*S KotlinDebug\n*F\n+ 1 CameraXVideoSource.kt\ncz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1\n*L\n131#1:178,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "outputFrame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic $inputFrame:Landroidx/camera/core/ImageProxy;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;Landroidx/camera/core/ImageProxy;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1;->$inputFrame:Landroidx/camera/core/ImageProxy;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 126
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1;->invoke(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 2

    if-eqz p1, :cond_1

    .line 131
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getSinks$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 178
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 131
    invoke-interface {v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    goto :goto_0

    .line 132
    :cond_0
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    .line 134
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1;->$inputFrame:Landroidx/camera/core/ImageProxy;

    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->close()V

    return-void
.end method
