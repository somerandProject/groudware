.class public Lcom/xodee/client/audio/audioclient/AppInfo;
.super Ljava/lang/Object;
.source "AppInfo.java"


# instance fields
.field private appName:Ljava/lang/String;

.field private appVersion:Ljava/lang/String;

.field private chimeSdkVersion:Ljava/lang/String;

.field private clientSource:Ljava/lang/String;

.field private deviceMake:Ljava/lang/String;

.field private deviceModel:Ljava/lang/String;

.field private platformName:Ljava/lang/String;

.field private platformVersion:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "Android"

    .line 8
    iput-object v0, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->platformName:Ljava/lang/String;

    .line 20
    iput-object p1, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->appName:Ljava/lang/String;

    .line 21
    iput-object p2, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->appVersion:Ljava/lang/String;

    .line 22
    iput-object p3, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->deviceMake:Ljava/lang/String;

    .line 23
    iput-object p4, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->deviceModel:Ljava/lang/String;

    .line 24
    iput-object p5, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->platformVersion:Ljava/lang/String;

    .line 25
    iput-object p6, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->clientSource:Ljava/lang/String;

    .line 26
    iput-object p7, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->chimeSdkVersion:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public getAppName()Ljava/lang/String;
    .locals 1

    .line 30
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->appName:Ljava/lang/String;

    return-object v0
.end method

.method public getAppVersion()Ljava/lang/String;
    .locals 1

    .line 34
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->appVersion:Ljava/lang/String;

    return-object v0
.end method

.method public getChimeSdkVersion()Ljava/lang/String;
    .locals 1

    .line 58
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->chimeSdkVersion:Ljava/lang/String;

    return-object v0
.end method

.method public getClientSource()Ljava/lang/String;
    .locals 1

    .line 54
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->clientSource:Ljava/lang/String;

    return-object v0
.end method

.method public getDeviceMake()Ljava/lang/String;
    .locals 1

    .line 38
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->deviceMake:Ljava/lang/String;

    return-object v0
.end method

.method public getDeviceModel()Ljava/lang/String;
    .locals 1

    .line 42
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->deviceModel:Ljava/lang/String;

    return-object v0
.end method

.method public getPlatformName()Ljava/lang/String;
    .locals 1

    .line 46
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->platformName:Ljava/lang/String;

    return-object v0
.end method

.method public getPlatformVersion()Ljava/lang/String;
    .locals 1

    .line 50
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AppInfo;->platformVersion:Ljava/lang/String;

    return-object v0
.end method
