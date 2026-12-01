.class public final synthetic Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$WhenMappings;
.super Ljava/lang/Object;
.source "CameraXVideoSource.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1001
    name = "WhenMappings"
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final synthetic $EnumSwitchMapping$0:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    invoke-static {}, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;->values()[Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    :try_start_0
    sget-object v1, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;->SWAP_BACKGROUND:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    sput-object v0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$WhenMappings;->$EnumSwitchMapping$0:[I

    return-void
.end method
