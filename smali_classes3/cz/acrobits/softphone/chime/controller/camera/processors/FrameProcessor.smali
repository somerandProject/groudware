.class public interface abstract Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;
.super Ljava/lang/Object;
.source "FrameProcessor.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;,
        Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008f\u0018\u0000 \n2\u00020\u0001:\u0002\n\u000bJ\u0008\u0010\u0002\u001a\u00020\u0003H&J&\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0005\u001a\u00020\u00062\u0014\u0010\u0007\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\t\u0012\u0004\u0012\u00020\u00030\u0008H&\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;",
        "",
        "destroy",
        "",
        "processFrame",
        "frame",
        "Landroidx/camera/core/ImageProxy;",
        "callback",
        "Lkotlin/Function1;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "Companion",
        "UseCase",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;->$$INSTANCE:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;

    sput-object v0, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;->Companion:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;

    return-void
.end method


# virtual methods
.method public abstract destroy()V
.end method

.method public abstract processFrame(Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/camera/core/ImageProxy;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation
.end method
