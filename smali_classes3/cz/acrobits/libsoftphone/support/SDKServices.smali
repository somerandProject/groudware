.class public Lcz/acrobits/libsoftphone/support/SDKServices;
.super Ljava/lang/Object;
.source "SDKServices.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/support/SDKServices$Service;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final sRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

.field private static final sServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ServiceManager<",
            "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 41
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/support/SDKServices;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->LOG:Lcz/acrobits/ali/Log;

    .line 43
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ServiceManager;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ServiceManager;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->sServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    .line 45
    new-instance v0, Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>(Z)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->sRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/RuntimeException;
        }
    .end annotation

    .line 72
    sget-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Getting SDK service "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 74
    sget-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->sServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    return-object p0
.end method

.method public static init(Landroid/content/Context;)V
    .locals 2

    .line 81
    sget-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->sRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;->getAndSet(Z)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 84
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Registering SDK services"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 86
    invoke-static {}, Lcz/acrobits/libsoftphone/support/SDKServices;->registerServices()V

    const-string v1, "Starting SDK services"

    .line 88
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 90
    sget-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->sServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    invoke-virtual {p0}, Landroid/content/Context;->getApplicationContext()Landroid/content/Context;

    move-result-object p0

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->concludeRegistrationAndStart(Landroid/content/Context;)V

    return-void
.end method

.method private static registerServices()V
    .locals 3

    .line 51
    sget-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->sServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    const-class v1, Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

    new-instance v2, Lcz/acrobits/libsoftphone/internal/location/LocationStateManagerImpl;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/internal/location/LocationStateManagerImpl;-><init>()V

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 52
    const-class v1, Lcz/acrobits/libsoftphone/support/service/LocaleService;

    new-instance v2, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;-><init>()V

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 53
    const-class v1, Lcz/acrobits/libsoftphone/internal/sensors/SensorsService;

    new-instance v2, Lcz/acrobits/libsoftphone/internal/sensors/SensorServiceImpl;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/internal/sensors/SensorServiceImpl;-><init>()V

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 54
    const-class v1, Lcz/acrobits/libsoftphone/badge/BadgeService;

    new-instance v2, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;-><init>()V

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 56
    const-class v1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    new-instance v2, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;-><init>()V

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 58
    new-instance v1, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;-><init>()V

    .line 59
    const-class v2, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 60
    const-class v2, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 62
    const-class v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    new-instance v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;-><init>()V

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 64
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x17

    if-lt v1, v2, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->deviceHasGSMCallsCapability()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 65
    const-class v1, Lcz/acrobits/libsoftphone/call/GSMCallsService;

    new-instance v2, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;-><init>()V

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    :cond_0
    return-void
.end method

.method public static terminate()V
    .locals 2

    .line 97
    sget-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->sRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;->getAndSet(Z)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 100
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Terminating SDK services"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 102
    sget-object v0, Lcz/acrobits/libsoftphone/support/SDKServices;->sServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->release()V

    return-void
.end method
