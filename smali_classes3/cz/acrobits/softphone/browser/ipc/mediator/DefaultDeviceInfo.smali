.class public Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;
.super Ljava/lang/Object;
.source "DefaultDeviceInfo.java"

# interfaces
.implements Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$DeviceInfo;


# static fields
.field private static final HEIGHT_THRESH_HOLD:I = 0x780

.field private static final MANUFACTURER_GOOGLE:Ljava/lang/String; = "google"

.field private static final MANUFACTURER_ONEPLUS:Ljava/lang/String; = "oneplus"

.field private static final RAM_THRESH_HOLD:J

.field private static final WIDTH_THRESH_HOLD:I = 0x5a0


# instance fields
.field private final mContext:Landroid/content/Context;


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const-wide/high16 v0, 0x4090000000000000L    # 1024.0

    const-wide/high16 v2, 0x4008000000000000L    # 3.0

    .line 21
    invoke-static {v0, v1, v2, v3}, Ljava/lang/Math;->pow(DD)D

    move-result-wide v0

    double-to-long v0, v0

    const-wide/16 v2, 0x5

    mul-long/2addr v0, v2

    sput-wide v0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->RAM_THRESH_HOLD:J

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 31
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 32
    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->mContext:Landroid/content/Context;

    return-void
.end method

.method private getCameraCount()I
    .locals 2

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->mContext:Landroid/content/Context;

    const-class v1, Landroid/hardware/camera2/CameraManager;

    invoke-static {v0, v1}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/hardware/camera2/CameraManager;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 71
    :cond_0
    :try_start_0
    invoke-virtual {v0}, Landroid/hardware/camera2/CameraManager;->getCameraIdList()[Ljava/lang/String;

    move-result-object v0

    array-length v0, v0
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    return v0

    :catch_0
    move-exception v0

    .line 75
    invoke-virtual {v0}, Landroid/hardware/camera2/CameraAccessException;->printStackTrace()V

    return v1
.end method

.method private getTotalMemory()J
    .locals 2

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->mContext:Landroid/content/Context;

    const-class v1, Landroid/app/ActivityManager;

    invoke-static {v0, v1}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/ActivityManager;

    if-nez v0, :cond_0

    const-wide/16 v0, 0x0

    return-wide v0

    .line 88
    :cond_0
    new-instance v1, Landroid/app/ActivityManager$MemoryInfo;

    invoke-direct {v1}, Landroid/app/ActivityManager$MemoryInfo;-><init>()V

    .line 89
    invoke-virtual {v0, v1}, Landroid/app/ActivityManager;->getMemoryInfo(Landroid/app/ActivityManager$MemoryInfo;)V

    .line 90
    iget-wide v0, v1, Landroid/app/ActivityManager$MemoryInfo;->totalMem:J

    return-wide v0
.end method


# virtual methods
.method public getPerformanceProfile()Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;
    .locals 4

    .line 40
    sget-object v0, Landroid/os/Build;->MANUFACTURER:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->toLowerCase()Ljava/lang/String;

    move-result-object v0

    const-string v1, "google"

    .line 41
    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 42
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->getCameraCount()I

    move-result v1

    const/4 v2, 0x3

    if-lt v1, v2, :cond_0

    .line 44
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;->High:Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;

    return-object v0

    :cond_0
    const-string v1, "oneplus"

    .line 46
    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 47
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result v0

    const/16 v1, 0x780

    if-le v0, v1, :cond_1

    .line 48
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->getTotalMemory()J

    move-result-wide v0

    sget-wide v2, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->RAM_THRESH_HOLD:J

    cmp-long v0, v0, v2

    if-lez v0, :cond_1

    .line 50
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;->High:Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;

    return-object v0

    .line 52
    :cond_1
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-lt v0, v1, :cond_3

    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->mContext:Landroid/content/Context;

    .line 53
    invoke-static {v0}, Landroid/nfc/NfcAdapter;->getDefaultAdapter(Landroid/content/Context;)Landroid/nfc/NfcAdapter;

    move-result-object v0

    if-eqz v0, :cond_3

    .line 54
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->getTotalMemory()J

    move-result-wide v0

    sget-wide v2, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;->RAM_THRESH_HOLD:J

    cmp-long v0, v0, v2

    if-gtz v0, :cond_2

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v0

    const/16 v1, 0x5a0

    if-lt v0, v1, :cond_3

    .line 56
    :cond_2
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;->High:Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;

    return-object v0

    .line 58
    :cond_3
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;->Mid:Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;

    return-object v0
.end method
