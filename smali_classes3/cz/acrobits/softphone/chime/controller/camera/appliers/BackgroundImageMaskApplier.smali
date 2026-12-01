.class public final Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;
.super Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;
.source "BackgroundImageMaskApplier.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0007\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001B1\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t\u0012\u0008\u0008\u0002\u0010\n\u001a\u00020\t\u00a2\u0006\u0002\u0010\u000bJ \u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\r2\u0006\u0010\u0013\u001a\u00020\r2\u0006\u0010\u0014\u001a\u00020\rH\u0016J\u0008\u0010\u0015\u001a\u00020\u0011H\u0016R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;",
        "Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;",
        "context",
        "Landroid/content/Context;",
        "feedSize",
        "Landroid/util/Size;",
        "backgroundBitmap",
        "Landroid/graphics/Bitmap;",
        "lowConfidenceBound",
        "",
        "highConfidenceBound",
        "(Landroid/content/Context;Landroid/util/Size;Landroid/graphics/Bitmap;FF)V",
        "backgroundAllocation",
        "Landroid/renderscript/Allocation;",
        "maskApplierScript",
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
.field private final backgroundAllocation:Landroid/renderscript/Allocation;

.field private final maskApplierScript:Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/Size;Landroid/graphics/Bitmap;FF)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "feedSize"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "backgroundBitmap"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;-><init>(Landroid/content/Context;Landroid/util/Size;)V

    .line 26
    new-instance p1, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;->getRs()Landroid/renderscript/RenderScript;

    move-result-object p2

    invoke-direct {p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;-><init>(Landroid/renderscript/RenderScript;)V

    .line 27
    invoke-virtual {p1, p4}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;->set_lowConfidenceBound(F)V

    .line 28
    invoke-virtual {p1, p5}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;->set_highConfidenceBound(F)V

    .line 26
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;->maskApplierScript:Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;

    .line 31
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;->getRs()Landroid/renderscript/RenderScript;

    move-result-object p1

    invoke-static {p1, p3}, Landroid/renderscript/Allocation;->createFromBitmap(Landroid/renderscript/RenderScript;Landroid/graphics/Bitmap;)Landroid/renderscript/Allocation;

    move-result-object p1

    const-string p2, "createFromBitmap(rs, backgroundBitmap)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;->backgroundAllocation:Landroid/renderscript/Allocation;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Landroid/util/Size;Landroid/graphics/Bitmap;FFILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 6

    and-int/lit8 p7, p6, 0x8

    if-eqz p7, :cond_0

    const p4, 0x3e99999a    # 0.3f

    :cond_0
    move v4, p4

    and-int/lit8 p4, p6, 0x10

    if-eqz p4, :cond_1

    const p5, 0x3f333333    # 0.7f

    :cond_1
    move v5, p5

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    .line 18
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;-><init>(Landroid/content/Context;Landroid/util/Size;Landroid/graphics/Bitmap;FF)V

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

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;->maskApplierScript:Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;->backgroundAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0, p1, v1, p2, p3}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;->forEach_maskBackground(Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;Landroid/renderscript/Allocation;)V

    return-void
.end method

.method public onDestroy()V
    .locals 1

    .line 40
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;->backgroundAllocation:Landroid/renderscript/Allocation;

    invoke-virtual {v0}, Landroid/renderscript/Allocation;->destroy()V

    .line 41
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;->maskApplierScript:Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/ScriptC_background_masker;->destroy()V

    return-void
.end method
