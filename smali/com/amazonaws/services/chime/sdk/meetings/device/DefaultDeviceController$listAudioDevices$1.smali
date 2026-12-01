.class final Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$listAudioDevices$1;
.super Ljava/lang/Object;
.source "DefaultDeviceController.kt"

# interfaces
.implements Lj$/util/function/Predicate;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->listAudioDevices()Ljava/util/List;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Lj$/util/function/Predicate<",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "test"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$listAudioDevices$1;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$listAudioDevices$1;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$listAudioDevices$1;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$listAudioDevices$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$listAudioDevices$1;

    return-void
.end method

.method constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic and(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$and(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public synthetic negate()Lj$/util/function/Predicate;
    .locals 1

    invoke-static {p0}, Lj$/util/function/Predicate$-CC;->$default$negate(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object v0

    return-object v0
.end method

.method public synthetic or(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$or(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public final test(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)Z
    .locals 1

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 122
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object p1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_USB_HEADSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-ne p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public bridge synthetic test(Ljava/lang/Object;)Z
    .locals 0

    .line 29
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$listAudioDevices$1;->test(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)Z

    move-result p1

    return p1
.end method
