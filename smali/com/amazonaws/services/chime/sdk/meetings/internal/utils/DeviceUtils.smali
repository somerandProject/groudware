.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;
.super Ljava/lang/Object;
.source "DeviceUtils.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005\u00a2\u0006\u0002\u0010\u0002\u00a8\u0006\u0004"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;",
        "",
        "()V",
        "Companion",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

.field private static final deviceManufacturer$delegate:Lkotlin/Lazy;

.field private static final deviceModel$delegate:Lkotlin/Lazy;

.field private static final deviceName$delegate:Lkotlin/Lazy;

.field private static final mediaSDKVersion$delegate:Lkotlin/Lazy;

.field private static final osName$delegate:Lkotlin/Lazy;

.field private static final osVersion$delegate:Lkotlin/Lazy;

.field private static final sdkName$delegate:Lkotlin/Lazy;

.field private static final sdkVersion$delegate:Lkotlin/Lazy;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    .line 16
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$sdkName$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$sdkName$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->sdkName$delegate:Lkotlin/Lazy;

    .line 19
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$sdkVersion$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$sdkVersion$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->sdkVersion$delegate:Lkotlin/Lazy;

    .line 23
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$deviceModel$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$deviceModel$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->deviceModel$delegate:Lkotlin/Lazy;

    .line 27
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$deviceManufacturer$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$deviceManufacturer$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->deviceManufacturer$delegate:Lkotlin/Lazy;

    .line 31
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$deviceName$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$deviceName$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->deviceName$delegate:Lkotlin/Lazy;

    .line 35
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$osName$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$osName$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->osName$delegate:Lkotlin/Lazy;

    .line 38
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$osVersion$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$osVersion$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->osVersion$delegate:Lkotlin/Lazy;

    .line 42
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$mediaSDKVersion$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion$mediaSDKVersion$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->mediaSDKVersion$delegate:Lkotlin/Lazy;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static final synthetic access$getDeviceManufacturer$cp()Lkotlin/Lazy;
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->deviceManufacturer$delegate:Lkotlin/Lazy;

    return-object v0
.end method

.method public static final synthetic access$getDeviceModel$cp()Lkotlin/Lazy;
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->deviceModel$delegate:Lkotlin/Lazy;

    return-object v0
.end method

.method public static final synthetic access$getDeviceName$cp()Lkotlin/Lazy;
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->deviceName$delegate:Lkotlin/Lazy;

    return-object v0
.end method

.method public static final synthetic access$getMediaSDKVersion$cp()Lkotlin/Lazy;
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->mediaSDKVersion$delegate:Lkotlin/Lazy;

    return-object v0
.end method

.method public static final synthetic access$getOsName$cp()Lkotlin/Lazy;
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->osName$delegate:Lkotlin/Lazy;

    return-object v0
.end method

.method public static final synthetic access$getOsVersion$cp()Lkotlin/Lazy;
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->osVersion$delegate:Lkotlin/Lazy;

    return-object v0
.end method

.method public static final synthetic access$getSdkName$cp()Lkotlin/Lazy;
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->sdkName$delegate:Lkotlin/Lazy;

    return-object v0
.end method

.method public static final synthetic access$getSdkVersion$cp()Lkotlin/Lazy;
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->sdkVersion$delegate:Lkotlin/Lazy;

    return-object v0
.end method
