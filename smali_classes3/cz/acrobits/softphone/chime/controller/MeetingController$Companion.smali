.class public final Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;
.super Ljava/lang/Object;
.source "MeetingController.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0008X\u0082T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0008X\u0082T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082T\u00a2\u0006\u0002\n\u0000R\u001b\u0010\r\u001a\u00020\u000e8FX\u0086\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u0011\u0010\u0012\u001a\u0004\u0008\u000f\u0010\u0010\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;",
        "",
        "()V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "getLOG",
        "()Lcz/acrobits/ali/Log;",
        "MAX_VIDEO_FORMAT_FPS",
        "",
        "MAX_VIDEO_FORMAT_HEIGHT",
        "MAX_VIDEO_TILE_COUNT",
        "WAIT_MODERATOR_UNTIL",
        "",
        "instance",
        "Lcz/acrobits/softphone/chime/controller/MeetingController;",
        "getInstance",
        "()Lcz/acrobits/softphone/chime/controller/MeetingController;",
        "instance$delegate",
        "Lkotlin/Lazy;",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 109
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;
    .locals 1

    .line 112
    invoke-static {}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getInstance$delegate$cp()Lkotlin/Lazy;

    move-result-object v0

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/MeetingController;

    return-object v0
.end method

.method public final getLOG()Lcz/acrobits/ali/Log;
    .locals 1

    .line 111
    invoke-static {}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getLOG$cp()Lcz/acrobits/ali/Log;

    move-result-object v0

    return-object v0
.end method
