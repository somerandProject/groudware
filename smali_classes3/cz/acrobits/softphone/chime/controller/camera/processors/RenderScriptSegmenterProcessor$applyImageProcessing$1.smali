.class final Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;
.super Lkotlin/jvm/internal/Lambda;
.source "RenderScriptSegmenterProcessor.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->applyImageProcessing(Lkotlin/coroutines/Continuation;Landroidx/camera/core/ImageProxy;[FLkotlin/jvm/functions/Function1;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Ljava/nio/ByteBuffer;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Ljava/nio/ByteBuffer;",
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
.field final synthetic $callback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $cont:Lkotlin/coroutines/Continuation;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/coroutines/Continuation<",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $frame:Landroidx/camera/core/ImageProxy;

.field final synthetic $stride:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;


# direct methods
.method public static synthetic $r8$lambda$fxlzEfrll-cVKDoH8fYpDN72Tso(Ljava/nio/ByteBuffer;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->invoke$lambda$0(Ljava/nio/ByteBuffer;)V

    return-void
.end method

.method constructor <init>(Lkotlin/jvm/functions/Function1;Landroidx/camera/core/ImageProxy;Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;ILkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
            "Lkotlin/Unit;",
            ">;",
            "Landroidx/camera/core/ImageProxy;",
            "Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;",
            "I",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->$callback:Lkotlin/jvm/functions/Function1;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->$frame:Landroidx/camera/core/ImageProxy;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;

    iput p4, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->$stride:I

    iput-object p5, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->$cont:Lkotlin/coroutines/Continuation;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method

.method private static final invoke$lambda$0(Ljava/nio/ByteBuffer;)V
    .locals 1

    const-string v0, "$it"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    invoke-virtual {p0}, Ljava/nio/ByteBuffer;->rewind()Ljava/nio/Buffer;

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 40
    check-cast p1, Ljava/nio/ByteBuffer;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->invoke(Ljava/nio/ByteBuffer;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/nio/ByteBuffer;)V
    .locals 11

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 41
    invoke-virtual {p1}, Ljava/nio/ByteBuffer;->rewind()Ljava/nio/Buffer;

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->$callback:Lkotlin/jvm/functions/Function1;

    .line 43
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    .line 44
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->$frame:Landroidx/camera/core/ImageProxy;

    invoke-interface {v2}, Landroidx/camera/core/ImageProxy;->getImageInfo()Landroidx/camera/core/ImageInfo;

    move-result-object v2

    invoke-interface {v2}, Landroidx/camera/core/ImageInfo;->getTimestamp()J

    move-result-wide v2

    .line 45
    new-instance v10, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->getFrameSize()Landroid/util/Size;

    move-result-object v4

    invoke-virtual {v4}, Landroid/util/Size;->getWidth()I

    move-result v5

    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->getFrameSize()Landroid/util/Size;

    move-result-object v4

    invoke-virtual {v4}, Landroid/util/Size;->getHeight()I

    move-result v6

    iget v8, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->$stride:I

    .line 42
    new-instance v9, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1$$ExternalSyntheticLambda0;

    invoke-direct {v9, p1}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1$$ExternalSyntheticLambda0;-><init>(Ljava/nio/ByteBuffer;)V

    move-object v4, v10

    move-object v7, p1

    .line 45
    invoke-direct/range {v4 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;-><init>(IILjava/nio/ByteBuffer;ILjava/lang/Runnable;)V

    check-cast v10, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    .line 46
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->getVideoRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object p1

    .line 43
    invoke-direct {v1, v2, v3, v10, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;-><init>(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;)V

    .line 42
    invoke-interface {v0, v1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 49
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;->$cont:Lkotlin/coroutines/Continuation;

    sget-object v0, Lkotlin/Result;->Companion:Lkotlin/Result$Companion;

    sget-object v0, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-static {v0}, Lkotlin/Result;->constructor-impl(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    invoke-interface {p1, v0}, Lkotlin/coroutines/Continuation;->resumeWith(Ljava/lang/Object;)V

    return-void
.end method
