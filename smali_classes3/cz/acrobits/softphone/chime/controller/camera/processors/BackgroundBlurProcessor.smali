.class public final Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundBlurProcessor;
.super Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;
.source "BackgroundBlurProcessor.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0008\u0010\u0005\u001a\u00020\u0006H\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundBlurProcessor;",
        "Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;",
        "()V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "createApplier",
        "Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;",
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


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 16
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;-><init>()V

    .line 19
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundBlurProcessor;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundBlurProcessor;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method


# virtual methods
.method protected createApplier()Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;
    .locals 9

    .line 22
    new-instance v8, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v0, "getContext()"

    invoke-static {v1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundBlurProcessor;->getFrameSize()Landroid/util/Size;

    move-result-object v2

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x1c

    const/4 v7, 0x0

    move-object v0, v8

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BlurMaskApplier;-><init>(Landroid/content/Context;Landroid/util/Size;FFFILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast v8, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

    return-object v8
.end method
