.class public Lcz/acrobits/softphone/overlay/InCallOverlayManager;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "InCallOverlayManager.java"

# interfaces
.implements Lcz/acrobits/app/Application$Service;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/app/Application$Service;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mIsDoNotShowOverlay:Z

.field private mServiceRunning:Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/softphone/service/InCallOverlayService;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 38
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 28
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    return-void
.end method

.method private getControlledEvent()Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 1

    .line 234
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->getService(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    return-object v0
.end method

.method private getCorrectService()Ljava/lang/Class;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/softphone/service/InCallOverlayService;",
            ">;"
        }
    .end annotation

    .line 130
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->shouldShowOverlay()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 133
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->shouldShowVideoOverlay()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 134
    const-class v0, Lcz/acrobits/softphone/service/VideoService;

    return-object v0

    .line 135
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->shouldShowButtonOverlay()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 136
    const-class v0, Lcz/acrobits/softphone/service/CallActivityButtonService;

    return-object v0

    :cond_2
    return-object v1
.end method

.method private postShowOverlayMsg()V
    .locals 4

    .line 205
    iget-boolean v0, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->mIsDoNotShowOverlay:Z

    if-eqz v0, :cond_0

    return-void

    .line 208
    :cond_0
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/overlay/InCallOverlayManager$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/overlay/InCallOverlayManager;)V

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method private registerLifecycleCallback()V
    .locals 2

    .line 187
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getEventualInstance()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/overlay/InCallOverlayManager$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/overlay/InCallOverlayManager;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private shouldShowButtonOverlay()Z
    .locals 1

    .line 180
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isSystemManagedCallIntegrationEnabled()Z

    move-result v0

    return v0
.end method

.method private shouldShowOverlay()Z
    .locals 4

    .line 115
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_3

    iget-boolean v0, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->mIsDoNotShowOverlay:Z

    if-eqz v0, :cond_0

    goto :goto_0

    .line 117
    :cond_0
    const-class v0, Lcz/acrobits/softphone/call/CallActivity;

    invoke-static {v0}, Lcz/acrobits/app/Activity;->getLast(Ljava/lang/Class;)Lcz/acrobits/app/Activity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/CallActivity;

    const/4 v2, 0x1

    if-nez v0, :cond_1

    return v2

    .line 120
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/call/CallActivity;->isActivityResumed()Z

    move-result v3

    if-eqz v3, :cond_2

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/CallActivity;->shouldShowOverlay()Z

    move-result v0

    if-eqz v0, :cond_3

    :cond_2
    move v1, v2

    :cond_3
    :goto_0
    return v1
.end method

.method private shouldShowVideoOverlay()Z
    .locals 3

    .line 168
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->getControlledEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_2

    const-string v2, "android.permission.CAMERA"

    .line 170
    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v2

    if-nez v2, :cond_0

    goto :goto_0

    .line 172
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object v0

    .line 173
    iget-boolean v2, v0, Lcz/acrobits/libsoftphone/data/StreamAvailability;->incoming:Z

    if-nez v2, :cond_1

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/StreamAvailability;->outgoing:Z

    if-eqz v0, :cond_2

    :cond_1
    const/4 v1, 0x1

    :cond_2
    :goto_0
    return v1
.end method

.method private startService(Ljava/lang/Class;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/softphone/service/InCallOverlayService;",
            ">;)V"
        }
    .end annotation

    if-nez p1, :cond_0

    return-void

    .line 158
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    .line 159
    new-instance v1, Landroid/content/Intent;

    invoke-direct {v1, v0, p1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 160
    invoke-virtual {v0, v1}, Lcz/acrobits/app/Application;->startService(Landroid/content/Intent;)Landroid/content/ComponentName;

    .line 161
    iput-object p1, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->mServiceRunning:Ljava/lang/Class;

    return-void
.end method

.method private stopService()V
    .locals 3

    .line 103
    iget-object v0, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->mServiceRunning:Ljava/lang/Class;

    if-nez v0, :cond_0

    return-void

    .line 105
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 106
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/softphone/service/VideoService;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-virtual {v0, v1}, Landroid/content/Context;->stopService(Landroid/content/Intent;)Z

    .line 107
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/softphone/service/CallActivityButtonService;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-virtual {v0, v1}, Landroid/content/Context;->stopService(Landroid/content/Intent;)Z

    const/4 v0, 0x0

    .line 108
    iput-object v0, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->mServiceRunning:Ljava/lang/Class;

    return-void
.end method

.method private unregisterLifecycleCallback()V
    .locals 2

    .line 198
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getEventualInstance()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/overlay/InCallOverlayManager$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/overlay/InCallOverlayManager;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$registerLifecycleCallback$0$cz-acrobits-softphone-overlay-InCallOverlayManager(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 1

    .line 188
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->isAlreadyRegistered(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 190
    :cond_0
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->registerLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method public synthetic lambda$unregisterLifecycleCallback$1$cz-acrobits-softphone-overlay-InCallOverlayManager(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 0

    .line 198
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->unregisterLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method public onActivityPaused(Landroid/app/Activity;)V
    .locals 0

    .line 225
    instance-of p1, p1, Lcz/acrobits/softphone/call/CallActivity;

    if-eqz p1, :cond_0

    .line 226
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->postShowOverlayMsg()V

    :cond_0
    return-void
.end method

.method public onActivityResumed(Landroid/app/Activity;)V
    .locals 0

    .line 216
    instance-of p1, p1, Lcz/acrobits/softphone/call/CallActivity;

    if-eqz p1, :cond_0

    .line 217
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->stopService()V

    :cond_0
    return-void
.end method

.method public onCallRepositoryChanged()V
    .locals 1

    .line 72
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-nez v0, :cond_0

    .line 74
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->stopService()V

    .line 75
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->unregisterLifecycleCallback()V

    :cond_0
    return-void
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 0

    .line 84
    sget-object p1, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, p1, :cond_0

    .line 86
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->postShowOverlayMsg()V

    .line 87
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->registerLifecycleCallback()V

    :cond_0
    return-void
.end method

.method public onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    .line 96
    invoke-virtual {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->updateActiveOverlay()V

    return-void
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public onServiceStarted()V
    .locals 1

    .line 55
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->stopService()V

    .line 56
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method public onServiceStopped()V
    .locals 0

    .line 64
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->stopService()V

    return-void
.end method

.method public postShowOverlayMessage()V
    .locals 1

    const/4 v0, 0x0

    .line 241
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->setDoNotShowOverlay(Z)V

    .line 242
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->postShowOverlayMsg()V

    return-void
.end method

.method public setDoNotShowOverlay(Z)V
    .locals 0

    .line 256
    iput-boolean p1, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->mIsDoNotShowOverlay:Z

    return-void
.end method

.method public setServiceRunning(Ljava/lang/Class;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/softphone/service/InCallOverlayService;",
            ">;)V"
        }
    .end annotation

    .line 249
    iput-object p1, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->mServiceRunning:Ljava/lang/Class;

    return-void
.end method

.method public updateActiveOverlay()V
    .locals 2

    .line 145
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->getCorrectService()Ljava/lang/Class;

    move-result-object v0

    .line 146
    iget-object v1, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->mServiceRunning:Ljava/lang/Class;

    if-ne v0, v1, :cond_0

    return-void

    .line 148
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->stopService()V

    .line 149
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->startService(Ljava/lang/Class;)V

    return-void
.end method
