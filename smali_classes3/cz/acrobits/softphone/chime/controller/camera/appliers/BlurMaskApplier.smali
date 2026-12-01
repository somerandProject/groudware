.class public final Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;
.super Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;
.source "BlurMaskApplier.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0007\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001B3\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\u0007\u0012\u0008\u0008\u0002\u0010\t\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\nJ \u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u00102\u0006\u0010\u0017\u001a\u00020\u0010H\u0016J\u0008\u0010\u0018\u001a\u00020\u0014H\u0016R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;",
        "Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;",
        "context",
        "Landroid/content/Context;",
        "feedSize",
        "Landroid/util/Size;",
        "radius",
        "",
        "lowConfidenceBound",
        "highConfidenceBound",
        "(Landroid/content/Context;Landroid/util/Size;FFF)V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "blurComputer",
        "Landroid/renderscript/ScriptIntrinsicBlur;",
        "blurredAllocation",
        "Landroid/renderscript/Allocation;",
        "maskApplier",
        "Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;",
        "applyMask",
        "",
        "rgbImage",
        "mask",
        "output",
        "onDestroy",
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
.field private final LOG:Lcz/acrobits/ali/Log;

.field private final blurComputer:Landroid/renderscript/ScriptIntrinsicBlur;

.field private final blurredAllocation:Landroid/renderscript/Allocation;

.field private final maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/Size;FFF)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "feedSize"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 19
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;-><init>(Landroid/content/Context;Landroid/util/Size;)V

    .line 22
    new-instance p1, Lcz/acrobits/ali/Log;

    const-class v0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;

    invoke-direct {p1, v0}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->LOG:Lcz/acrobits/ali/Log;

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->getRs()Landroid/renderscript/RenderScript;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->getRs()Landroid/renderscript/RenderScript;

    move-result-object v0

    invoke-static {v0}, Landroid/renderscript/Element;->U8_4(Landroid/renderscript/RenderScript;)Landroid/renderscript/Element;

    move-result-object v0

    invoke-static {p1, v0}, Landroid/renderscript/ScriptIntrinsicBlur;->create(Landroid/renderscript/RenderScript;Landroid/renderscript/Element;)Landroid/renderscript/ScriptIntrinsicBlur;

    move-result-object p1

    .line 25
    invoke-virtual {p1, p3}, Landroid/renderscript/ScriptIntrinsicBlur;->setRadius(F)V

    const-string p3, "create(rs, Element.U8_4(\u2026  setRadius(radius)\n    }"

    .line 24
    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->blurComputer:Landroid/renderscript/ScriptIntrinsicBlur;

    .line 27
    new-instance p1, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->getRs()Landroid/renderscript/RenderScript;

    move-result-object p3

    invoke-direct {p1, p3}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;-><init>(Landroid/renderscript/RenderScript;)V

    .line 28
    invoke-virtual {p1, p4}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;->set_lowConfidenceBound(F)V

    .line 29
    invoke-virtual {p1, p5}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;->set_highConfidenceBound(F)V

    .line 27
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->getRs()Landroid/renderscript/RenderScript;

    move-result-object p1

    .line 34
    new-instance p3, Landroid/renderscript/Type$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->getRs()Landroid/renderscript/RenderScript;

    move-result-object p4

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->getRs()Landroid/renderscript/RenderScript;

    move-result-object p5

    invoke-static {p5}, Landroid/renderscript/Element;->RGBA_8888(Landroid/renderscript/RenderScript;)Landroid/renderscript/Element;

    move-result-object p5

    invoke-direct {p3, p4, p5}, Landroid/renderscript/Type$Builder;-><init>(Landroid/renderscript/RenderScript;Landroid/renderscript/Element;)V

    .line 35
    invoke-virtual {p2}, Landroid/util/Size;->getWidth()I

    move-result p4

    invoke-virtual {p3, p4}, Landroid/renderscript/Type$Builder;->setX(I)Landroid/renderscript/Type$Builder;

    move-result-object p3

    .line 36
    invoke-virtual {p2}, Landroid/util/Size;->getHeight()I

    move-result p2

    invoke-virtual {p3, p2}, Landroid/renderscript/Type$Builder;->setY(I)Landroid/renderscript/Type$Builder;

    move-result-object p2

    .line 37
    invoke-virtual {p2}, Landroid/renderscript/Type$Builder;->create()Landroid/renderscript/Type;

    move-result-object p2

    const/4 p3, 0x1

    .line 32
    invoke-static {p1, p2, p3}, Landroid/renderscript/Allocation;->createTyped(Landroid/renderscript/RenderScript;Landroid/renderscript/Type;I)Landroid/renderscript/Allocation;

    move-result-object p1

    const-string p2, "createTyped(\n        rs,\u2026cation.USAGE_SCRIPT\n    )"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->blurredAllocation:Landroid/renderscript/Allocation;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Landroid/util/Size;FFFILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 6

    and-int/lit8 p7, p6, 0x4

    if-eqz p7, :cond_0

    const/high16 p3, 0x41100000    # 9.0f

    :cond_0
    move v3, p3

    and-int/lit8 p3, p6, 0x8

    if-eqz p3, :cond_1

    const p4, 0x3e99999a    # 0.3f

    :cond_1
    move v4, p4

    and-int/lit8 p3, p6, 0x10

    if-eqz p3, :cond_2

    const p5, 0x3f333333    # 0.7f

    :cond_2
    move v5, p5

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    .line 14
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;-><init>(Landroid/content/Context;Landroid/util/Size;FFF)V

    return-void
.end method


# virtual methods
.method public applyMask(Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;)V
    .locals 2

    const-string v0, "rgbImage"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "mask"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "output"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->blurComputer:Landroid/renderscript/ScriptIntrinsicBlur;

    invoke-virtual {v0, p1}, Landroid/renderscript/ScriptIntrinsicBlur;->setInput(Landroid/renderscript/Allocation;)V

    .line 44
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->blurComputer:Landroid/renderscript/ScriptIntrinsicBlur;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->blurredAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0, v1}, Landroid/renderscript/ScriptIntrinsicBlur;->forEach(Landroid/renderscript/Allocation;)V

    .line 45
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->blurredAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0, p1, v1, p2, p3}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;->forEach_maskBackground(Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;)V

    return-void
.end method

.method public onDestroy()V
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->blurredAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0}, Landroid/renderscript/Allocation;->destroy()V

    .line 51
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->blurComputer:Landroid/renderscript/ScriptIntrinsicBlur;

    invoke-virtual {v0}, Landroid/renderscript/ScriptIntrinsicBlur;->destroy()V

    .line 52
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;->maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;->destroy()V

    return-void
.end method
