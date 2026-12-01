.class public final Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;
.super Ljava/lang/Object;
.source "FrameProcessor.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion$WhenMappings;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0005\u001a\u00020\u0006\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;",
        "",
        "()V",
        "getFrameProcessor",
        "Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;",
        "useCase",
        "Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;",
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


# static fields
.field static final synthetic $$INSTANCE:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;->$$INSTANCE:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final getFrameProcessor(Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;)Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;
    .locals 1

    const-string v0, "useCase"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    sget-object v0, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    .line 28
    :cond_0
    new-instance p1, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundBlurProcessor;

    invoke-direct {p1}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundBlurProcessor;-><init>()V

    check-cast p1, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;

    goto :goto_0

    .line 27
    :cond_1
    new-instance p1, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;

    invoke-direct {p1}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;-><init>()V

    check-cast p1, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;

    :goto_0
    return-object p1
.end method
