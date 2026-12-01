.class public Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;
.super Ljava/lang/Object;
.source "BluetoothAPIOwner.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mBluetoothAPI:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 9
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 6
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private getInitializedBt(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;
    .locals 0

    .line 39
    :try_start_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$-CC;->create(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    move-result-object p1

    .line 40
    invoke-interface {p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;->registerReceiver(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;)V
    :try_end_0
    .catch Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothUnavailableException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    .line 45
    :catch_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "getInitializedBt: Failed to initialize bluetooth API, bluetooth is unavailable..."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method


# virtual methods
.method public destroy()V
    .locals 1

    .line 70
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->mBluetoothAPI:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    if-eqz v0, :cond_0

    .line 71
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;->tearDown()V

    :cond_0
    const/4 v0, 0x0

    .line 72
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->mBluetoothAPI:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    return-void
.end method

.method public getBluetoothAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;
    .locals 1

    .line 21
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->mBluetoothAPI:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    return-object v0
.end method

.method public hasBluetoothAPI()Z
    .locals 1

    .line 28
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->mBluetoothAPI:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public initialize(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;)Z
    .locals 2

    .line 55
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->mBluetoothAPI:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    return v1

    .line 58
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->getInitializedBt(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    move-result-object p1

    if-nez p1, :cond_1

    const/4 p1, 0x0

    return p1

    .line 62
    :cond_1
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->mBluetoothAPI:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    return v1
.end method
