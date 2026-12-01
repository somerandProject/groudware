.class public abstract Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;
.super Ljava/lang/Object;
.source "RenderScriptMaskApplier.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000R\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\t\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\t\n\u0002\u0010\u0014\n\u0000\u0008&\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J \u0010$\u001a\u00020\n2\u0006\u0010%\u001a\u00020\u00142\u0006\u0010&\u001a\u00020\u00142\u0006\u0010\'\u001a\u00020\u0014H&J\u0006\u0010(\u001a\u00020\nJ\u0008\u0010)\u001a\u00020\nH\u0002J\u0008\u0010*\u001a\u00020\nH&J\u000e\u0010+\u001a\u00020\n2\u0006\u0010,\u001a\u00020-R(\u0010\u0007\u001a\u0010\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n\u0018\u00010\u0008X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u000b\u0010\u000c\"\u0004\u0008\r\u0010\u000eR\u0014\u0010\u0002\u001a\u00020\u0003X\u0084\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0014\u0010\u0004\u001a\u00020\u0005X\u0084\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0011\u0010\u0015\u001a\u00020\u00168F\u00a2\u0006\u0006\u001a\u0004\u0008\u0017\u0010\u0018R\u000e\u0010\u0019\u001a\u00020\u0014X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u0014X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u001cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u001d\u001a\u00020\u001eX\u0084\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u001f\u0010 R\u000e\u0010!\u001a\u00020\u0014X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\"\u001a\u00020#X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006."
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;",
        "",
        "context",
        "Landroid/content/Context;",
        "feedSize",
        "Landroid/util/Size;",
        "(Landroid/content/Context;Landroid/util/Size;)V",
        "bufferCallback",
        "Lkotlin/Function1;",
        "Ljava/nio/ByteBuffer;",
        "",
        "getBufferCallback",
        "()Lkotlin/jvm/functions/Function1;",
        "setBufferCallback",
        "(Lkotlin/jvm/functions/Function1;)V",
        "getContext",
        "()Landroid/content/Context;",
        "getFeedSize",
        "()Landroid/util/Size;",
        "inputAllocation",
        "Landroid/renderscript/Allocation;",
        "inputSurface",
        "Landroid/view/Surface;",
        "getInputSurface",
        "()Landroid/view/Surface;",
        "maskAllocation",
        "maskOutputAllocation",
        "onBufferAvailable",
        "Landroid/renderscript/Allocation$OnBufferAvailableListener;",
        "rs",
        "Landroid/renderscript/RenderScript;",
        "getRs",
        "()Landroid/renderscript/RenderScript;",
        "yuvOutputAllocation",
        "yuvToRgbScript",
        "Landroid/renderscript/ScriptIntrinsicYuvToRGB;",
        "applyMask",
        "rgbImage",
        "mask",
        "output",
        "destroy",
        "invokeBufferCallback",
        "onDestroy",
        "setMask",
        "arr",
        "",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private bufferCallback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/nio/ByteBuffer;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private final context:Landroid/content/Context;

.field private final feedSize:Landroid/util/Size;

.field private final inputAllocation:Landroid/renderscript/Allocation;

.field private final maskAllocation:Landroid/renderscript/Allocation;

.field private final maskOutputAllocation:Landroid/renderscript/Allocation;

.field private final onBufferAvailable:Landroid/renderscript/Allocation$OnBufferAvailableListener;

.field private final rs:Landroid/renderscript/RenderScript;

.field private final yuvOutputAllocation:Landroid/renderscript/Allocation;

.field private final yuvToRgbScript:Landroid/renderscript/ScriptIntrinsicYuvToRGB;


# direct methods
.method public static synthetic $r8$lambda$MDE_7s5rjtpsK74KHCbv2_zpjQE(Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;Landroid/renderscript/Allocation;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->onBufferAvailable$lambda$0(Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;Landroid/renderscript/Allocation;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/Size;)V
    .locals 6

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "feedSize"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 35
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->context:Landroid/content/Context;

    .line 36
    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->feedSize:Landroid/util/Size;

    .line 39
    invoke-static {p1}, Landroid/renderscript/RenderScript;->create(Landroid/content/Context;)Landroid/renderscript/RenderScript;

    move-result-object p1

    const-string v0, "create(context)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->rs:Landroid/renderscript/RenderScript;

    .line 41
    invoke-static {p1}, Landroid/renderscript/Element;->U8_4(Landroid/renderscript/RenderScript;)Landroid/renderscript/Element;

    move-result-object v0

    invoke-static {p1, v0}, Landroid/renderscript/ScriptIntrinsicYuvToRGB;->create(Landroid/renderscript/RenderScript;Landroid/renderscript/Element;)Landroid/renderscript/ScriptIntrinsicYuvToRGB;

    move-result-object v0

    const-string v1, "create(rs, Element.U8_4(rs))"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->yuvToRgbScript:Landroid/renderscript/ScriptIntrinsicYuvToRGB;

    .line 45
    new-instance v0, Landroid/renderscript/Type$Builder;

    invoke-static {p1}, Landroid/renderscript/Element;->U8_4(Landroid/renderscript/RenderScript;)Landroid/renderscript/Element;

    move-result-object v1

    invoke-direct {v0, p1, v1}, Landroid/renderscript/Type$Builder;-><init>(Landroid/renderscript/RenderScript;Landroid/renderscript/Element;)V

    .line 46
    invoke-virtual {p2}, Landroid/util/Size;->getWidth()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/renderscript/Type$Builder;->setX(I)Landroid/renderscript/Type$Builder;

    move-result-object v0

    .line 47
    invoke-virtual {p2}, Landroid/util/Size;->getHeight()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/renderscript/Type$Builder;->setY(I)Landroid/renderscript/Type$Builder;

    move-result-object v0

    const/16 v1, 0x23

    .line 48
    invoke-virtual {v0, v1}, Landroid/renderscript/Type$Builder;->setYuvFormat(I)Landroid/renderscript/Type$Builder;

    move-result-object v0

    .line 49
    invoke-virtual {v0}, Landroid/renderscript/Type$Builder;->create()Landroid/renderscript/Type;

    move-result-object v0

    const/16 v1, 0x21

    .line 43
    invoke-static {p1, v0, v1}, Landroid/renderscript/Allocation;->createTyped(Landroid/renderscript/RenderScript;Landroid/renderscript/Type;I)Landroid/renderscript/Allocation;

    move-result-object v0

    const-string v1, "createTyped(\n        rs,\u2026cation.USAGE_SCRIPT\n    )"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->inputAllocation:Landroid/renderscript/Allocation;

    .line 55
    new-instance v2, Landroid/renderscript/Type$Builder;

    invoke-static {p1}, Landroid/renderscript/Element;->RGBA_8888(Landroid/renderscript/RenderScript;)Landroid/renderscript/Element;

    move-result-object v3

    invoke-direct {v2, p1, v3}, Landroid/renderscript/Type$Builder;-><init>(Landroid/renderscript/RenderScript;Landroid/renderscript/Element;)V

    .line 56
    invoke-virtual {p2}, Landroid/util/Size;->getWidth()I

    move-result v3

    invoke-virtual {v2, v3}, Landroid/renderscript/Type$Builder;->setX(I)Landroid/renderscript/Type$Builder;

    move-result-object v2

    .line 57
    invoke-virtual {p2}, Landroid/util/Size;->getHeight()I

    move-result v3

    invoke-virtual {v2, v3}, Landroid/renderscript/Type$Builder;->setY(I)Landroid/renderscript/Type$Builder;

    move-result-object v2

    .line 58
    invoke-virtual {v2}, Landroid/renderscript/Type$Builder;->create()Landroid/renderscript/Type;

    move-result-object v2

    const/4 v3, 0x1

    .line 53
    invoke-static {p1, v2, v3}, Landroid/renderscript/Allocation;->createTyped(Landroid/renderscript/RenderScript;Landroid/renderscript/Type;I)Landroid/renderscript/Allocation;

    move-result-object v2

    invoke-static {v2, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object v2, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->yuvOutputAllocation:Landroid/renderscript/Allocation;

    .line 64
    invoke-static {p1}, Landroid/renderscript/Element;->F32(Landroid/renderscript/RenderScript;)Landroid/renderscript/Element;

    move-result-object v2

    invoke-virtual {p2}, Landroid/util/Size;->getWidth()I

    move-result v4

    invoke-virtual {p2}, Landroid/util/Size;->getHeight()I

    move-result v5

    invoke-static {p1, v2, v4, v5}, Landroid/renderscript/Type;->createXY(Landroid/renderscript/RenderScript;Landroid/renderscript/Element;II)Landroid/renderscript/Type;

    move-result-object v2

    const/4 v4, 0x3

    .line 62
    invoke-static {p1, v2, v4}, Landroid/renderscript/Allocation;->createTyped(Landroid/renderscript/RenderScript;Landroid/renderscript/Type;I)Landroid/renderscript/Allocation;

    move-result-object v2

    invoke-static {v2, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object v2, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskAllocation:Landroid/renderscript/Allocation;

    .line 70
    new-instance v2, Landroid/renderscript/Type$Builder;

    invoke-static {p1}, Landroid/renderscript/Element;->RGBA_8888(Landroid/renderscript/RenderScript;)Landroid/renderscript/Element;

    move-result-object v4

    invoke-direct {v2, p1, v4}, Landroid/renderscript/Type$Builder;-><init>(Landroid/renderscript/RenderScript;Landroid/renderscript/Element;)V

    .line 71
    invoke-virtual {p2}, Landroid/util/Size;->getWidth()I

    move-result v4

    invoke-virtual {v2, v4}, Landroid/renderscript/Type$Builder;->setX(I)Landroid/renderscript/Type$Builder;

    move-result-object v2

    .line 72
    invoke-virtual {p2}, Landroid/util/Size;->getHeight()I

    move-result p2

    invoke-virtual {v2, p2}, Landroid/renderscript/Type$Builder;->setY(I)Landroid/renderscript/Type$Builder;

    move-result-object p2

    .line 73
    invoke-virtual {p2}, Landroid/renderscript/Type$Builder;->create()Landroid/renderscript/Type;

    move-result-object p2

    .line 68
    invoke-static {p1, p2, v3}, Landroid/renderscript/Allocation;->createTyped(Landroid/renderscript/RenderScript;Landroid/renderscript/Type;I)Landroid/renderscript/Allocation;

    move-result-object p1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskOutputAllocation:Landroid/renderscript/Allocation;

    .line 86
    new-instance p1, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->onBufferAvailable:Landroid/renderscript/Allocation$OnBufferAvailableListener;

    .line 99
    invoke-virtual {v0, p1}, Landroid/renderscript/Allocation;->setOnBufferAvailableListener(Landroid/renderscript/Allocation$OnBufferAvailableListener;)V

    return-void
.end method

.method private final invokeBufferCallback()V
    .locals 3

    .line 104
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-ge v0, v1, :cond_0

    .line 107
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskOutputAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0}, Landroid/renderscript/Allocation;->getBytesSize()I

    move-result v0

    invoke-static {v0}, Ljava/nio/ByteBuffer;->allocateDirect(I)Ljava/nio/ByteBuffer;

    move-result-object v0

    .line 109
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskOutputAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0}, Ljava/nio/ByteBuffer;->array()[B

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/renderscript/Allocation;->copyTo([B)V

    .line 110
    invoke-virtual {v0}, Ljava/nio/ByteBuffer;->rewind()Ljava/nio/Buffer;

    .line 111
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->bufferCallback:Lkotlin/jvm/functions/Function1;

    if-eqz v1, :cond_1

    const-string v2, "buffer"

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 115
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->bufferCallback:Lkotlin/jvm/functions/Function1;

    if-eqz v0, :cond_1

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskOutputAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v1}, Landroid/renderscript/Allocation;->getByteBuffer()Ljava/nio/ByteBuffer;

    move-result-object v1

    const-string v2, "maskOutputAllocation.byteBuffer"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v0, v1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    :cond_1
    :goto_0
    return-void
.end method

.method private static final onBufferAvailable$lambda$0(Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;Landroid/renderscript/Allocation;)V
    .locals 2

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 87
    invoke-virtual {p1}, Landroid/renderscript/Allocation;->ioReceive()V

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->yuvToRgbScript:Landroid/renderscript/ScriptIntrinsicYuvToRGB;

    invoke-virtual {v0, p1}, Landroid/renderscript/ScriptIntrinsicYuvToRGB;->setInput(Landroid/renderscript/Allocation;)V

    .line 90
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->yuvToRgbScript:Landroid/renderscript/ScriptIntrinsicYuvToRGB;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->yuvOutputAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {p1, v0}, Landroid/renderscript/ScriptIntrinsicYuvToRGB;->forEach(Landroid/renderscript/Allocation;)V

    .line 92
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->yuvOutputAllocation:Landroid/renderscript/Allocation;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskAllocation:Landroid/renderscript/Allocation;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskOutputAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->applyMask(Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;)V

    .line 94
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->invokeBufferCallback()V

    return-void
.end method


# virtual methods
.method public abstract applyMask(Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;)V
.end method

.method public final destroy()V
    .locals 1

    .line 124
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->onDestroy()V

    .line 125
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->inputAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0}, Landroid/renderscript/Allocation;->destroy()V

    .line 126
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0}, Landroid/renderscript/Allocation;->destroy()V

    .line 127
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->yuvOutputAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0}, Landroid/renderscript/Allocation;->destroy()V

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskOutputAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0}, Landroid/renderscript/Allocation;->destroy()V

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->rs:Landroid/renderscript/RenderScript;

    invoke-virtual {v0}, Landroid/renderscript/RenderScript;->destroy()V

    return-void
.end method

.method public final getBufferCallback()Lkotlin/jvm/functions/Function1;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lkotlin/jvm/functions/Function1<",
            "Ljava/nio/ByteBuffer;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->bufferCallback:Lkotlin/jvm/functions/Function1;

    return-object v0
.end method

.method protected final getContext()Landroid/content/Context;
    .locals 1

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->context:Landroid/content/Context;

    return-object v0
.end method

.method protected final getFeedSize()Landroid/util/Size;
    .locals 1

    .line 36
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->feedSize:Landroid/util/Size;

    return-object v0
.end method

.method public final getInputSurface()Landroid/view/Surface;
    .locals 2

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->inputAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0}, Landroid/renderscript/Allocation;->getSurface()Landroid/view/Surface;

    move-result-object v0

    const-string v1, "inputAllocation.surface"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method protected final getRs()Landroid/renderscript/RenderScript;
    .locals 1

    .line 39
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->rs:Landroid/renderscript/RenderScript;

    return-object v0
.end method

.method public abstract onDestroy()V
.end method

.method public final setBufferCallback(Lkotlin/jvm/functions/Function1;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/nio/ByteBuffer;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 81
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->bufferCallback:Lkotlin/jvm/functions/Function1;

    return-void
.end method

.method public final setMask([F)V
    .locals 7

    const-string v0, "arr"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 138
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->maskAllocation:Landroid/renderscript/Allocation;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->feedSize:Landroid/util/Size;

    invoke-virtual {v0}, Landroid/util/Size;->getWidth()I

    move-result v4

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->feedSize:Landroid/util/Size;

    invoke-virtual {v0}, Landroid/util/Size;->getHeight()I

    move-result v5

    const/4 v2, 0x0

    const/4 v3, 0x0

    move-object v6, p1

    invoke-virtual/range {v1 .. v6}, Landroid/renderscript/Allocation;->copy2DRangeFrom(IIII[F)V

    return-void
.end method
