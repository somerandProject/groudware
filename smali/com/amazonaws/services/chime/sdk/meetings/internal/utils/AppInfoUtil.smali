.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;
.super Ljava/lang/Object;
.source "AppInfoUtil.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nAppInfoUtil.kt\nKotlin\n*S Kotlin\n*F\n+ 1 AppInfoUtil.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil\n*L\n1#1,60:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0007\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000eH\u0002J\u000e\u0010\u000f\u001a\u00020\u00102\u0006\u0010\r\u001a\u00020\u000eJ\u000e\u0010\u0011\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000eR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\u0004X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;",
        "",
        "()V",
        "appCode",
        "",
        "appName",
        "clientSource",
        "manufacturer",
        "model",
        "osVersion",
        "sdkVersion",
        "initializeAppInfo",
        "",
        "context",
        "Landroid/content/Context;",
        "initializeAudioClientAppInfo",
        "Lcom/xodee/client/audio/audioclient/AppInfo;",
        "initializeVideoClientAppDetailedInfo",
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
.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;

.field private static appCode:Ljava/lang/String; = null

.field private static appName:Ljava/lang/String; = null

.field private static final clientSource:Ljava/lang/String; = "amazon-chime-sdk"

.field private static manufacturer:Ljava/lang/String;

.field private static model:Ljava/lang/String;

.field private static osVersion:Ljava/lang/String;

.field private static sdkVersion:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 12
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private final initializeAppInfo(Landroid/content/Context;)V
    .locals 4

    .line 22
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getDeviceManufacturer()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->manufacturer:Ljava/lang/String;

    .line 23
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getDeviceModel()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->model:Ljava/lang/String;

    .line 24
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getOsVersion()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->osVersion:Ljava/lang/String;

    .line 25
    invoke-virtual {p1}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v0

    .line 26
    invoke-virtual {p1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object p1

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Landroid/content/pm/PackageManager;->getPackageInfo(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;

    move-result-object p1

    .line 27
    sget-object v0, Lkotlin/jvm/internal/StringCompanionObject;->INSTANCE:Lkotlin/jvm/internal/StringCompanionObject;

    const/4 v0, 0x1

    new-array v2, v0, [Ljava/lang/Object;

    iget-object v3, p1, Landroid/content/pm/PackageInfo;->versionName:Ljava/lang/String;

    aput-object v3, v2, v1

    invoke-static {v2, v0}, Ljava/util/Arrays;->copyOf([Ljava/lang/Object;I)[Ljava/lang/Object;

    move-result-object v0

    const-string v1, "Android %s"

    invoke-static {v1, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "java.lang.String.format(format, *args)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->appName:Ljava/lang/String;

    .line 28
    iget p1, p1, Landroid/content/pm/PackageInfo;->versionCode:I

    invoke-static {p1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p1

    sput-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->appCode:Ljava/lang/String;

    .line 29
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getSdkVersion()Ljava/lang/String;

    move-result-object p1

    sput-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->sdkVersion:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final initializeAudioClientAppInfo(Landroid/content/Context;)Lcom/xodee/client/audio/audioclient/AppInfo;
    .locals 9

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 47
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->initializeAppInfo(Landroid/content/Context;)V

    .line 49
    new-instance p1, Lcom/xodee/client/audio/audioclient/AppInfo;

    .line 50
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->appName:Ljava/lang/String;

    if-nez v2, :cond_0

    const-string v0, "appName"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 51
    :cond_0
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->appCode:Ljava/lang/String;

    if-nez v3, :cond_1

    const-string v0, "appCode"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 52
    :cond_1
    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->manufacturer:Ljava/lang/String;

    if-nez v4, :cond_2

    const-string v0, "manufacturer"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 53
    :cond_2
    sget-object v5, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->model:Ljava/lang/String;

    if-nez v5, :cond_3

    const-string v0, "model"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 54
    :cond_3
    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->osVersion:Ljava/lang/String;

    if-nez v6, :cond_4

    const-string v0, "osVersion"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 56
    :cond_4
    sget-object v8, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->sdkVersion:Ljava/lang/String;

    if-nez v8, :cond_5

    const-string v0, "sdkVersion"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    :cond_5
    const-string v7, "amazon-chime-sdk"

    move-object v1, p1

    .line 49
    invoke-direct/range {v1 .. v8}, Lcom/xodee/client/audio/audioclient/AppInfo;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-object p1
.end method

.method public final initializeVideoClientAppDetailedInfo(Landroid/content/Context;)V
    .locals 8

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->initializeAppInfo(Landroid/content/Context;)V

    .line 36
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->appName:Ljava/lang/String;

    if-nez v1, :cond_0

    const-string p1, "appName"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 37
    :cond_0
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->appCode:Ljava/lang/String;

    if-nez v2, :cond_1

    const-string p1, "appCode"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 38
    :cond_1
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->model:Ljava/lang/String;

    if-nez v3, :cond_2

    const-string p1, "model"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 39
    :cond_2
    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->manufacturer:Ljava/lang/String;

    if-nez v4, :cond_3

    const-string p1, "manufacturer"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 40
    :cond_3
    sget-object v5, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->osVersion:Ljava/lang/String;

    if-nez v5, :cond_4

    const-string p1, "osVersion"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    .line 42
    :cond_4
    sget-object v7, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->sdkVersion:Ljava/lang/String;

    if-nez v7, :cond_5

    const-string p1, "sdkVersion"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    :cond_5
    const-string v6, "amazon-chime-sdk"

    .line 35
    invoke-static/range {v1 .. v7}, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->initialize(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method
