.class public Lcz/acrobits/adc/SendSipLogToADCService;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "SendSipLogToADCService.java"

# interfaces
.implements Lcz/acrobits/app/Application$Service;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/app/Application$Service;"
    }
.end annotation


# static fields
.field private static final FILE_PATH_EXTRA:Ljava/lang/String; = "file_path"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

.field private mIsRegistered:Z

.field private final mOnSettingsChangedListener:Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;

.field private final receiver:Landroid/content/BroadcastReceiver;


# direct methods
.method static bridge synthetic -$$Nest$mprocessSipLogSendRequest(Lcz/acrobits/adc/SendSipLogToADCService;Landroid/content/Intent;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/adc/SendSipLogToADCService;->processSipLogSendRequest(Landroid/content/Intent;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 29
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/adc/SendSipLogToADCService;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/adc/SendSipLogToADCService;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 24
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 34
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    .line 36
    new-instance v0, Lcz/acrobits/adc/SendSipLogToADCService$1;

    invoke-direct {v0, p0}, Lcz/acrobits/adc/SendSipLogToADCService$1;-><init>(Lcz/acrobits/adc/SendSipLogToADCService;)V

    iput-object v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->receiver:Landroid/content/BroadcastReceiver;

    .line 47
    new-instance v0, Lcz/acrobits/adc/SendSipLogToADCService$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/adc/SendSipLogToADCService$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/adc/SendSipLogToADCService;)V

    iput-object v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mOnSettingsChangedListener:Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;

    const/4 v0, 0x0

    .line 53
    iput-boolean v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mIsRegistered:Z

    return-void
.end method

.method private processSipLogSendRequest(Landroid/content/Intent;)V
    .locals 2

    .line 120
    :try_start_0
    invoke-virtual {p1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    :cond_0
    const-string v0, "file_path"

    const/4 v1, 0x0

    .line 123
    invoke-virtual {p1, v0, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    .line 127
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Log;->get()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_2

    return-void

    .line 132
    :cond_2
    new-instance v1, Ljava/io/File;

    invoke-direct {v1, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 133
    invoke-virtual {v1}, Ljava/io/File;->exists()Z

    move-result p1

    if-nez p1, :cond_3

    .line 134
    invoke-virtual {v1}, Ljava/io/File;->createNewFile()Z

    move-result p1

    if-nez p1, :cond_3

    return-void

    .line 137
    :cond_3
    new-instance p1, Ljava/io/FileWriter;

    invoke-direct {p1, v1}, Ljava/io/FileWriter;-><init>(Ljava/io/File;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    .line 139
    :try_start_1
    invoke-virtual {p1, v0}, Ljava/io/FileWriter;->append(Ljava/lang/CharSequence;)Ljava/io/Writer;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 140
    :try_start_2
    invoke-virtual {p1}, Ljava/io/FileWriter;->close()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    goto :goto_1

    :catchall_0
    move-exception v0

    .line 137
    :try_start_3
    invoke-virtual {p1}, Ljava/io/FileWriter;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    :try_start_4
    invoke-virtual {v0, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_0
    throw v0
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    :catchall_2
    move-exception p1

    .line 144
    sget-object v0, Lcz/acrobits/adc/SendSipLogToADCService;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :goto_1
    return-void
.end method

.method private startOrStopSharingFromPrefKeys()V
    .locals 1

    .line 87
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->trafficLogging:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 88
    invoke-direct {p0}, Lcz/acrobits/adc/SendSipLogToADCService;->startServiceSharing()V

    goto :goto_0

    .line 90
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/adc/SendSipLogToADCService;->stopServiceSharing()V

    :goto_0
    return-void
.end method

.method private startServiceSharing()V
    .locals 4

    .line 98
    iget-boolean v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mIsRegistered:Z

    if-eqz v0, :cond_0

    return-void

    .line 100
    :cond_0
    iget-object v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->receiver:Landroid/content/BroadcastReceiver;

    new-instance v1, Landroid/content/IntentFilter;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p0}, Lcz/acrobits/adc/SendSipLogToADCService;->getPackageName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, ".SEND_SIP_LOG_TO_ADC"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v2}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    const/4 v2, 0x2

    invoke-static {p0, v0, v1, v2}, Landroidx/core/content/ContextCompat;->registerReceiver(Landroid/content/Context;Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;I)Landroid/content/Intent;

    const/4 v0, 0x1

    .line 101
    iput-boolean v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mIsRegistered:Z

    return-void
.end method

.method private stopServiceSharing()V
    .locals 1

    .line 108
    iget-boolean v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mIsRegistered:Z

    if-nez v0, :cond_0

    return-void

    .line 110
    :cond_0
    iget-object v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->receiver:Landroid/content/BroadcastReceiver;

    invoke-virtual {p0, v0}, Lcz/acrobits/adc/SendSipLogToADCService;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V

    const/4 v0, 0x0

    .line 111
    iput-boolean v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mIsRegistered:Z

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-adc-SendSipLogToADCService()V
    .locals 1

    .line 49
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->trafficLogging:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->hasChanged()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 50
    invoke-direct {p0}, Lcz/acrobits/adc/SendSipLogToADCService;->startOrStopSharingFromPrefKeys()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$onServiceStarted$1$cz-acrobits-adc-SendSipLogToADCService()V
    .locals 2

    .line 70
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    iget-object v1, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mOnSettingsChangedListener:Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method public synthetic lambda$onServiceStarted$2$cz-acrobits-adc-SendSipLogToADCService()V
    .locals 2

    .line 69
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    iget-object v1, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mOnSettingsChangedListener:Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 70
    iget-object v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    new-instance v1, Lcz/acrobits/adc/SendSipLogToADCService$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/adc/SendSipLogToADCService$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/adc/SendSipLogToADCService;)V

    invoke-static {v1}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    .line 71
    invoke-direct {p0}, Lcz/acrobits/adc/SendSipLogToADCService;->startOrStopSharingFromPrefKeys()V

    return-void
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public onServiceStarted()V
    .locals 3

    .line 68
    iget-object v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    new-instance v2, Lcz/acrobits/adc/SendSipLogToADCService$$ExternalSyntheticLambda2;

    invoke-direct {v2, p0}, Lcz/acrobits/adc/SendSipLogToADCService$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/adc/SendSipLogToADCService;)V

    invoke-virtual {v1, v2}, Lcz/acrobits/app/Application;->registerOnContextCreatedListener(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method public onServiceStopped()V
    .locals 1

    .line 80
    iget-object v0, p0, Lcz/acrobits/adc/SendSipLogToADCService;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    return-void
.end method
