.class public abstract Lcz/acrobits/app/Application;
.super Landroid/app/Application;
.source "Application.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;
.implements Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/app/Application$Service;,
        Lcz/acrobits/app/Application$Path;,
        Lcz/acrobits/app/Application$Termination;,
        Lcz/acrobits/app/Application$TerminationIntent;,
        Lcz/acrobits/app/Application$OnFlushCache;,
        Lcz/acrobits/app/Application$FontFace;,
        Lcz/acrobits/app/Application$OnTaskRemoved;,
        Lcz/acrobits/app/Application$OnTerminated;
    }
.end annotation


# static fields
.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final PROPERTIES:Ljava/util/Properties;

.field public static final REMOTE_PROCESS:Ljava/lang/String; = ":remote."

.field public static final listeners:Lcz/acrobits/libsoftphone/support/Listeners;

.field public static final onFlushCache:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/app/Application$OnFlushCache;",
            ">;"
        }
    .end annotation
.end field

.field public static final onTaskRemoved:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lcz/acrobits/app/Application$OnTaskRemoved;",
            ">;"
        }
    .end annotation
.end field

.field public static final onTerminated:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/app/Application$OnTerminated;",
            ">;"
        }
    .end annotation
.end field

.field private static final sPushes:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcom/google/firebase/messaging/RemoteMessage;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private volatile mCurrentActionSheetConfig:Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;

.field private mIsStandbyBucketLoggingEnabled:Z

.field private final mMetaDataCached:Ljava/util/concurrent/atomic/AtomicReference;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/concurrent/atomic/AtomicReference<",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation
.end field

.field public final mOnContextCreatedListeners:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/Runnable;",
            ">;"
        }
    .end annotation
.end field

.field private final mPushHandlerCached:Ljava/util/concurrent/atomic/AtomicReference;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/concurrent/atomic/AtomicReference<",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation
.end field

.field private final mResources:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Landroid/content/res/Resources;",
            ">;"
        }
    .end annotation
.end field

.field private mRunning:Z

.field private final mServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ServiceManager<",
            "Lcz/acrobits/app/Application$Service;",
            ">;"
        }
    .end annotation
.end field

.field private mTablet:Z


# direct methods
.method static bridge synthetic -$$Nest$fputmRunning(Lcz/acrobits/app/Application;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/app/Application;->mRunning:Z

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 87
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/app/Application;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    .line 90
    new-instance v0, Ljava/util/Properties;

    invoke-direct {v0}, Ljava/util/Properties;-><init>()V

    sput-object v0, Lcz/acrobits/app/Application;->PROPERTIES:Ljava/util/Properties;

    .line 267
    new-instance v0, Ljava/util/WeakHashMap;

    invoke-direct {v0}, Ljava/util/WeakHashMap;-><init>()V

    invoke-static {v0}, Ljava/util/Collections;->newSetFromMap(Ljava/util/Map;)Ljava/util/Set;

    move-result-object v0

    sput-object v0, Lcz/acrobits/app/Application;->onFlushCache:Ljava/util/Set;

    .line 270
    new-instance v0, Ljava/util/WeakHashMap;

    invoke-direct {v0}, Ljava/util/WeakHashMap;-><init>()V

    invoke-static {v0}, Ljava/util/Collections;->newSetFromMap(Ljava/util/Map;)Ljava/util/Set;

    move-result-object v0

    sput-object v0, Lcz/acrobits/app/Application;->onTerminated:Ljava/util/Set;

    .line 273
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    sput-object v0, Lcz/acrobits/app/Application;->onTaskRemoved:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    .line 278
    new-instance v0, Lcz/acrobits/app/Application$1;

    invoke-direct {v0}, Lcz/acrobits/app/Application$1;-><init>()V

    sput-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    .line 334
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    sput-object v0, Lcz/acrobits/app/Application;->sPushes:Ljava/util/List;

    return-void
.end method

.method protected constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 352
    invoke-direct {p0}, Landroid/app/Application;-><init>()V

    .line 101
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ServiceManager;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ServiceManager;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Application;->mServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    .line 275
    new-instance v0, Ljava/util/WeakHashMap;

    invoke-direct {v0}, Ljava/util/WeakHashMap;-><init>()V

    invoke-static {v0}, Ljava/util/Collections;->newSetFromMap(Ljava/util/Map;)Ljava/util/Set;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/app/Application;->mOnContextCreatedListeners:Ljava/util/Set;

    .line 304
    new-instance v0, Lcz/acrobits/app/Application$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/app/Application$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/app/Application;)V

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/app/Application;->mResources:Lcz/acrobits/commons/ref/Lazy;

    const/4 v0, 0x0

    .line 306
    iput-boolean v0, p0, Lcz/acrobits/app/Application;->mIsStandbyBucketLoggingEnabled:Z

    .line 337
    iput-boolean v0, p0, Lcz/acrobits/app/Application;->mRunning:Z

    .line 343
    new-instance v0, Ljava/util/concurrent/atomic/AtomicReference;

    invoke-direct {v0}, Ljava/util/concurrent/atomic/AtomicReference;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Application;->mPushHandlerCached:Ljava/util/concurrent/atomic/AtomicReference;

    .line 346
    new-instance v0, Ljava/util/concurrent/atomic/AtomicReference;

    invoke-direct {v0}, Ljava/util/concurrent/atomic/AtomicReference;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Application;->mMetaDataCached:Ljava/util/concurrent/atomic/AtomicReference;

    return-void
.end method

.method private emitOnContextCreated()V
    .locals 2

    .line 541
    iget-object v0, p0, Lcz/acrobits/app/Application;->mOnContextCreatedListeners:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Runnable;

    .line 542
    invoke-interface {v1}, Ljava/lang/Runnable;->run()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private flushCaches()V
    .locals 2

    .line 726
    sget-object v0, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Flushing caches"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 727
    sget-object v0, Lcz/acrobits/app/Application;->onFlushCache:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/app/Application$OnFlushCache;

    .line 728
    invoke-interface {v1}, Lcz/acrobits/app/Application$OnFlushCache;->onFlushCache()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public static getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/app/Application$Service;",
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

    .line 111
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getServiceManager()Lcz/acrobits/libsoftphone/internal/ServiceManager;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object p0

    check-cast p0, Lcz/acrobits/app/Application$Service;

    return-object p0
.end method

.method public static handlePush(Lcom/google/firebase/messaging/RemoteMessage;)V
    .locals 1

    .line 763
    new-instance v0, Lcz/acrobits/app/Application$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/app/Application$$ExternalSyntheticLambda0;-><init>(Lcom/google/firebase/messaging/RemoteMessage;)V

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->rendezvous(Ljava/lang/Runnable;)V

    return-void
.end method

.method public static instance()Lcz/acrobits/app/Application;
    .locals 2

    .line 490
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->hasContext()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 492
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    check-cast v0, Lcz/acrobits/app/Application;

    return-object v0

    .line 491
    :cond_0
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "AndroidUtil context not bound."

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static isRunning()Z
    .locals 1

    .line 740
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    iget-boolean v0, v0, Lcz/acrobits/app/Application;->mRunning:Z

    return v0
.end method

.method static synthetic lambda$handlePush$2(Lcom/google/firebase/messaging/RemoteMessage;)V
    .locals 4

    .line 765
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_0

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->isProvisioned()Z

    move-result v0

    if-nez v0, :cond_0

    .line 767
    sget-object p0, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Ignoring push notification, application is not provisioned!"

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 771
    :cond_0
    sget-object v0, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p0}, Lcom/google/firebase/messaging/RemoteMessage;->getData()Ljava/util/Map;

    move-result-object v3

    aput-object v3, v1, v2

    const-string v2, "Push notification %H queued for handling"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 772
    sget-object v0, Lcz/acrobits/app/Application;->sPushes:Ljava/util/List;

    invoke-interface {v0, p0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 773
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    return-void
.end method

.method public static loadLibrary()V
    .locals 1

    .line 858
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->library:Ljava/lang/String;

    if-eqz v0, :cond_0

    return-void

    .line 861
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    .line 862
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance;->loadLibrary(Landroid/content/Context;)V

    .line 863
    invoke-virtual {v0}, Lcz/acrobits/app/Application;->onLibraryLoaded()V

    return-void
.end method

.method private setWebViewDataDirSuffix()V
    .locals 3

    .line 835
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-ge v0, v1, :cond_0

    return-void

    .line 838
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Application;->getProcessName()Ljava/lang/String;

    move-result-object v0

    .line 839
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->getPackageName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    const-string v1, ":"

    const-string v2, "-"

    .line 840
    invoke-virtual {v0, v1, v2}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/webkit/WebView;->setDataDirectorySuffix(Ljava/lang/String;)V

    :cond_1
    return-void
.end method

.method public static start()V
    .locals 1

    .line 629
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcom/jakewharton/processphoenix/ProcessPhoenix;->isPhoenixProcess(Landroid/content/Context;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 631
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->init(Landroid/content/Context;)V

    .line 632
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-direct {v0}, Lcz/acrobits/app/Application;->startInstance()V

    return-void
.end method

.method public static startBaseUI(Lcz/acrobits/app/Activity;)V
    .locals 1

    .line 671
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_0

    .line 672
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    .line 674
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/app/Application;->initBaseUI(Lcz/acrobits/app/Activity;)V

    return-void
.end method

.method private startInstance()V
    .locals 2

    .line 646
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->isProvisioned()Z

    move-result v0

    if-nez v0, :cond_0

    .line 648
    sget-object v0, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Cannot start application without provisioning!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 652
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-lt v0, v1, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/app/Application;->isRemoteProcess()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_1

    .line 653
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->onStart()V

    .line 655
    :cond_1
    invoke-static {}, Lcz/acrobits/app/Application;->loadLibrary()V

    .line 657
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_2

    .line 658
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->onStart()V

    .line 660
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->handlePushes()V

    return-void
.end method

.method private startPeriodicStandbyBucketLogger()V
    .locals 2

    .line 813
    iget-boolean v0, p0, Lcz/acrobits/app/Application;->mIsStandbyBucketLoggingEnabled:Z

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 816
    iput-boolean v0, p0, Lcz/acrobits/app/Application;->mIsStandbyBucketLoggingEnabled:Z

    .line 817
    new-instance v0, Landroid/os/Handler;

    invoke-direct {v0}, Landroid/os/Handler;-><init>()V

    .line 818
    new-instance v1, Lcz/acrobits/app/Application$2;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/app/Application$2;-><init>(Lcz/acrobits/app/Application;Landroid/os/Handler;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public static terminate(Lcz/acrobits/app/Application$TerminationIntent;)V
    .locals 0

    .line 639
    invoke-static {p0}, Lcz/acrobits/app/Application$Termination;->fromIntent(Lcz/acrobits/app/Application$TerminationIntent;)Lcz/acrobits/app/Application$Termination;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/app/Application$Termination;->execute()V

    return-void
.end method


# virtual methods
.method protected attachBaseContext(Landroid/content/Context;)V
    .locals 0

    .line 329
    invoke-super {p0, p1}, Landroid/app/Application;->attachBaseContext(Landroid/content/Context;)V

    .line 330
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->setContext(Landroid/content/Context;)V

    return-void
.end method

.method public abstract checkAccounts()V
.end method

.method public abstract createContext(Lcz/acrobits/ali/Xml;)V
.end method

.method protected abstract createPushHandler()Lcz/acrobits/push/PushHandler;
.end method

.method public doResetIfNeeded(Landroid/content/Context;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method public getAssets()Landroid/content/res/AssetManager;
    .locals 1

    .line 321
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v0

    return-object v0
.end method

.method public getCurrentActionSheetConfig()Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;
    .locals 1

    .line 362
    iget-object v0, p0, Lcz/acrobits/app/Application;->mCurrentActionSheetConfig:Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;

    return-object v0
.end method

.method public getDefaultFont()Landroid/graphics/Typeface;
    .locals 1

    .line 959
    sget-object v0, Lcz/acrobits/app/Application$FontFace;->REGULAR:Lcz/acrobits/app/Application$FontFace;

    invoke-virtual {p0, v0}, Lcz/acrobits/app/Application;->getFont(Lcz/acrobits/app/Application$FontFace;)Landroid/graphics/Typeface;

    move-result-object v0

    return-object v0
.end method

.method public getFont(Lcz/acrobits/app/Application$FontFace;)Landroid/graphics/Typeface;
    .locals 2

    .line 980
    sget-object v0, Lcz/acrobits/app/Application$3;->$SwitchMap$cz$acrobits$app$Application$FontFace:[I

    invoke-virtual {p1}, Lcz/acrobits/app/Application$FontFace;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    const/4 v1, 0x0

    if-eq p1, v0, :cond_1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    const-string p1, "sans-serif"

    .line 988
    invoke-static {p1, v1}, Landroid/graphics/Typeface;->create(Ljava/lang/String;I)Landroid/graphics/Typeface;

    move-result-object p1

    return-object p1

    :cond_0
    const-string p1, "sans-serif-medium"

    .line 985
    invoke-static {p1, v1}, Landroid/graphics/Typeface;->create(Ljava/lang/String;I)Landroid/graphics/Typeface;

    move-result-object p1

    return-object p1

    :cond_1
    const-string p1, "sans-serif-light"

    .line 983
    invoke-static {p1, v1}, Landroid/graphics/Typeface;->create(Ljava/lang/String;I)Landroid/graphics/Typeface;

    move-result-object p1

    return-object p1
.end method

.method public getLightFont()Landroid/graphics/Typeface;
    .locals 1

    .line 966
    sget-object v0, Lcz/acrobits/app/Application$FontFace;->LIGHT:Lcz/acrobits/app/Application$FontFace;

    invoke-virtual {p0, v0}, Lcz/acrobits/app/Application;->getFont(Lcz/acrobits/app/Application$FontFace;)Landroid/graphics/Typeface;

    move-result-object v0

    return-object v0
.end method

.method public getMediumFont()Landroid/graphics/Typeface;
    .locals 1

    .line 973
    sget-object v0, Lcz/acrobits/app/Application$FontFace;->REGULAR:Lcz/acrobits/app/Application$FontFace;

    invoke-virtual {p0, v0}, Lcz/acrobits/app/Application;->getFont(Lcz/acrobits/app/Application$FontFace;)Landroid/graphics/Typeface;

    move-result-object v0

    return-object v0
.end method

.method public getMetaData()Landroid/os/Bundle;
    .locals 3

    .line 389
    iget-object v0, p0, Lcz/acrobits/app/Application;->mMetaDataCached:Ljava/util/concurrent/atomic/AtomicReference;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object v0

    if-nez v0, :cond_1

    .line 392
    iget-object v1, p0, Lcz/acrobits/app/Application;->mMetaDataCached:Ljava/util/concurrent/atomic/AtomicReference;

    monitor-enter v1

    .line 394
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/app/Application;->mMetaDataCached:Ljava/util/concurrent/atomic/AtomicReference;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object v0

    if-nez v0, :cond_0

    .line 397
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->loadMetaData()Landroid/os/Bundle;

    move-result-object v0

    .line 398
    iget-object v2, p0, Lcz/acrobits/app/Application;->mMetaDataCached:Ljava/util/concurrent/atomic/AtomicReference;

    invoke-virtual {v2, v0}, Ljava/util/concurrent/atomic/AtomicReference;->set(Ljava/lang/Object;)V

    .line 400
    :cond_0
    monitor-exit v1

    goto :goto_0

    :catchall_0
    move-exception v0

    monitor-exit v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v0

    .line 402
    :cond_1
    :goto_0
    check-cast v0, Landroid/os/Bundle;

    return-object v0
.end method

.method public getPushHandler()Lcz/acrobits/push/PushHandler;
    .locals 3

    .line 369
    iget-object v0, p0, Lcz/acrobits/app/Application;->mPushHandlerCached:Ljava/util/concurrent/atomic/AtomicReference;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object v0

    if-nez v0, :cond_1

    .line 372
    iget-object v1, p0, Lcz/acrobits/app/Application;->mPushHandlerCached:Ljava/util/concurrent/atomic/AtomicReference;

    monitor-enter v1

    .line 374
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/app/Application;->mPushHandlerCached:Ljava/util/concurrent/atomic/AtomicReference;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object v0

    if-nez v0, :cond_0

    .line 377
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->createPushHandler()Lcz/acrobits/push/PushHandler;

    move-result-object v0

    .line 378
    iget-object v2, p0, Lcz/acrobits/app/Application;->mPushHandlerCached:Ljava/util/concurrent/atomic/AtomicReference;

    invoke-virtual {v2, v0}, Ljava/util/concurrent/atomic/AtomicReference;->set(Ljava/lang/Object;)V

    .line 380
    :cond_0
    monitor-exit v1

    goto :goto_0

    :catchall_0
    move-exception v0

    monitor-exit v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v0

    .line 382
    :cond_1
    :goto_0
    check-cast v0, Lcz/acrobits/push/PushHandler;

    return-object v0
.end method

.method public getResources()Landroid/content/res/Resources;
    .locals 1

    .line 313
    iget-object v0, p0, Lcz/acrobits/app/Application;->mResources:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/res/Resources;

    return-object v0
.end method

.method public getServiceManager()Lcz/acrobits/libsoftphone/internal/ServiceManager;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/libsoftphone/internal/ServiceManager<",
            "Lcz/acrobits/app/Application$Service;",
            ">;"
        }
    .end annotation

    .line 1060
    iget-object v0, p0, Lcz/acrobits/app/Application;->mServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    return-object v0
.end method

.method public getTroubleshootingSetting()Lcz/acrobits/util/TroubleshootingSetting;
    .locals 1

    const/4 v0, 0x0

    return-object v0
.end method

.method protected handlePushes()V
    .locals 8

    .line 785
    sget-object v0, Lcz/acrobits/app/Application;->sPushes:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/google/firebase/messaging/RemoteMessage;

    const/4 v2, 0x0

    const/4 v3, 0x1

    .line 788
    :try_start_0
    invoke-virtual {v1}, Lcom/google/firebase/messaging/RemoteMessage;->getData()Ljava/util/Map;

    move-result-object v4

    .line 789
    sget-object v5, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    const-string v6, "Handling push notification %H"

    new-array v7, v3, [Ljava/lang/Object;

    aput-object v4, v7, v2

    invoke-virtual {v5, v6, v7}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    const-string v5, "alert"

    .line 791
    invoke-interface {v4, v5}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    if-eqz v4, :cond_0

    .line 794
    invoke-virtual {p0, v4, v1}, Lcz/acrobits/app/Application;->processPushAlert(Ljava/lang/String;Lcom/google/firebase/messaging/RemoteMessage;)V

    goto :goto_0

    :cond_0
    const-string v4, "pushData"

    .line 797
    invoke-virtual {v1}, Lcom/google/firebase/messaging/RemoteMessage;->getData()Ljava/util/Map;

    move-result-object v5

    invoke-static {v4, v5}, Lcz/acrobits/ali/Xml;->toXml(Ljava/lang/String;Ljava/lang/Object;)Lcz/acrobits/ali/Xml;

    move-result-object v4

    .line 798
    invoke-virtual {v1}, Lcom/google/firebase/messaging/RemoteMessage;->getPriority()I

    move-result v1

    if-ne v1, v3, :cond_1

    move v1, v3

    goto :goto_1

    :cond_1
    move v1, v2

    .line 799
    :goto_1
    invoke-static {v4, v1}, Lcz/acrobits/libsoftphone/Instance$Notifications$Push;->handle(Lcz/acrobits/ali/Xml;Z)Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v1

    .line 804
    sget-object v4, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object v1, v3, v2

    const-string v1, "Push handling failed: %s"

    invoke-virtual {v4, v1, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 806
    :cond_2
    sget-object v0, Lcz/acrobits/app/Application;->sPushes:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    return-void
.end method

.method public abstract initBaseUI(Lcz/acrobits/app/Activity;)V
.end method

.method public isProviderListAvailable()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public isProvisioned()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method protected isRemoteProcess()Z
    .locals 2

    .line 748
    invoke-static {}, Lcz/acrobits/app/Application;->getProcessName()Ljava/lang/String;

    move-result-object v0

    const-string v1, ":remote."

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    return v0
.end method

.method public isTestBuild()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public isTestProvisioning()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public isZrtpEnabled()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-app-Application()Landroid/content/res/Resources;
    .locals 2

    .line 304
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->getBaseContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    invoke-static {v0, v1}, Lcz/acrobits/theme/res/ResourcesProvider;->create(Landroid/content/res/Resources;Lcz/acrobits/libsoftphone/translations/StringsLoader;)Lcz/acrobits/theme/res/ResourcesProvider;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$registerOnContextCreatedListener$1$cz-acrobits-app-Application(Ljava/lang/Runnable;)V
    .locals 1

    .line 534
    iget-object v0, p0, Lcz/acrobits/app/Application;->mOnContextCreatedListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method protected loadMetaData()Landroid/os/Bundle;
    .locals 3

    .line 908
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    .line 909
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->getPackageName()Ljava/lang/String;

    move-result-object v1

    const/16 v2, 0x80

    invoke-virtual {v0, v1, v2}, Landroid/content/pm/PackageManager;->getApplicationInfo(Ljava/lang/String;I)Landroid/content/pm/ApplicationInfo;

    move-result-object v0

    .line 910
    iget-object v1, v0, Landroid/content/pm/ApplicationInfo;->metaData:Landroid/os/Bundle;

    if-eqz v1, :cond_0

    .line 911
    iget-object v0, v0, Landroid/content/pm/ApplicationInfo;->metaData:Landroid/os/Bundle;
    :try_end_0
    .catch Landroid/content/pm/PackageManager$NameNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    :catch_0
    move-exception v0

    .line 915
    sget-object v1, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Lcz/acrobits/ali/Location;

    invoke-direct {v2}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v2}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v2

    invoke-virtual {v1, v2, v0}, Lcz/acrobits/ali/Log;->fail(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    .line 918
    :cond_0
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    return-object v0
.end method

.method public migrateQuickDial()V
    .locals 0

    return-void
.end method

.method protected abstract onContextCreated()V
.end method

.method public onCreate()V
    .locals 2

    .line 509
    invoke-super {p0}, Landroid/app/Application;->onCreate()V

    .line 511
    invoke-direct {p0}, Lcz/acrobits/app/Application;->startPeriodicStandbyBucketLogger()V

    .line 513
    sget-object v0, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Creating..."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 515
    invoke-static {}, Lcz/acrobits/app/Api33CannotDeliverBroadcastExceptionHandler;->attachToThread()V

    .line 517
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->setContext(Landroid/content/Context;)V

    .line 519
    iget-object v0, p0, Lcz/acrobits/app/Application;->mServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    invoke-virtual {p0, v0}, Lcz/acrobits/app/Application;->registerServices(Lcz/acrobits/libsoftphone/internal/ServiceManager;)V

    .line 520
    iget-object v0, p0, Lcz/acrobits/app/Application;->mServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->concludeRegistrationAndStart(Landroid/content/Context;)V

    .line 522
    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 523
    invoke-direct {p0}, Lcz/acrobits/app/Application;->setWebViewDataDirSuffix()V

    :cond_0
    return-void
.end method

.method protected onLibraryLoaded()V
    .locals 0

    .line 875
    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->fetchReferrerInfo()V

    return-void
.end method

.method public onLocationStateChanged(Ljava/util/Set;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/internal/location/LocationUseCase;",
            ">;)V"
        }
    .end annotation

    .line 1078
    invoke-static {p0, p1}, Lcz/acrobits/notification/LocationNotificationHelper;->updateNotification(Landroid/content/Context;Ljava/util/Set;)V

    return-void
.end method

.method public onLocationStateRemoved()V
    .locals 0

    .line 1086
    invoke-static {p0}, Lcz/acrobits/notification/LocationNotificationHelper;->removeNotification(Landroid/content/Context;)V

    return-void
.end method

.method public onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 1

    .line 938
    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq p1, v0, :cond_0

    .line 939
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->getPushHandler()Lcz/acrobits/push/PushHandler;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/push/PushHandler;->register()V

    :cond_0
    return-void
.end method

.method protected onStart()V
    .locals 8

    .line 559
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_4

    .line 567
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    const-string v1, "xml"

    filled-new-array {v1}, [Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    const-string v3, "provisioning"

    .line 568
    invoke-virtual {v0, v2, v3, v1}, Lcz/acrobits/theme/Theme;->open(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v0

    const/4 v1, 0x1

    const-string v3, "provisioning.xml"

    if-nez v0, :cond_0

    .line 573
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v4

    invoke-virtual {v4, v3}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v0
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v4

    .line 579
    sget-object v5, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    new-array v6, v1, [Ljava/lang/Object;

    const/4 v7, 0x0

    aput-object v4, v6, v7

    const-string v4, "Failed to read provisioning.xml from assets: %s"

    invoke-virtual {v5, v4, v6}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    :catch_1
    :cond_0
    :goto_0
    if-nez v0, :cond_1

    .line 585
    :try_start_1
    new-instance v4, Ljava/io/FileInputStream;

    new-instance v5, Ljava/io/File;

    invoke-static {}, Lcz/acrobits/app/Application$Path;->data()Ljava/io/File;

    move-result-object v6

    invoke-direct {v5, v6, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-direct {v4, v5}, Ljava/io/FileInputStream;-><init>(Ljava/io/File;)V
    :try_end_1
    .catch Ljava/io/FileNotFoundException; {:try_start_1 .. :try_end_1} :catch_2

    move-object v0, v4

    :catch_2
    :cond_1
    if-eqz v0, :cond_2

    .line 592
    invoke-static {v0}, Lcz/acrobits/ali/Xml;->parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Xml;

    move-result-object v2

    if-nez v2, :cond_2

    .line 594
    sget-object v0, Lcz/acrobits/app/Application;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Failed to parse provisioning XML"

    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 598
    :cond_2
    invoke-virtual {p0, v2}, Lcz/acrobits/app/Application;->createContext(Lcz/acrobits/ali/Xml;)V

    .line 599
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 600
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance;->setObserver(Lcz/acrobits/libsoftphone/Observer;)V

    .line 601
    iput-boolean v1, p0, Lcz/acrobits/app/Application;->mRunning:Z

    .line 603
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->onContextCreated()V

    .line 605
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/content/GuiContext;->onInitialized()V

    .line 607
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->getPushHandler()Lcz/acrobits/push/PushHandler;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/push/PushHandler;->register()V

    .line 609
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->updateAll()V

    .line 610
    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 611
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->remoteDebugWebview:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    invoke-static {v0}, Landroid/webkit/WebView;->setWebContentsDebuggingEnabled(Z)V

    .line 614
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/app/Application;->emitOnContextCreated()V

    .line 615
    const-class v0, Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

    invoke-interface {v0, p0}, Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;->setListener(Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;)V

    return-void

    .line 560
    :cond_4
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "The application has already started"

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public onTaskRemoved()V
    .locals 2

    .line 949
    sget-object v0, Lcz/acrobits/app/Application;->onTaskRemoved:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    sget-object v1, Lcz/acrobits/app/Application$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/app/Application$$ExternalSyntheticLambda2;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    .line 951
    invoke-direct {p0}, Lcz/acrobits/app/Application;->flushCaches()V

    .line 952
    invoke-static {p0}, Lcom/bumptech/glide/Glide;->get(Landroid/content/Context;)Lcom/bumptech/glide/Glide;

    move-result-object v0

    invoke-virtual {v0}, Lcom/bumptech/glide/Glide;->clearMemory()V

    return-void
.end method

.method public onTrimMemory(I)V
    .locals 1

    const/16 v0, 0xa

    if-eq p1, v0, :cond_0

    const/16 v0, 0xf

    if-eq p1, v0, :cond_0

    const/16 v0, 0x3c

    if-eq p1, v0, :cond_0

    const/16 v0, 0x50

    if-eq p1, v0, :cond_0

    goto :goto_0

    .line 695
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/app/Application;->trimMemory()V

    .line 696
    invoke-static {p0}, Lcom/bumptech/glide/Glide;->get(Landroid/content/Context;)Lcom/bumptech/glide/Glide;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/bumptech/glide/Glide;->onTrimMemory(I)V

    .line 704
    :goto_0
    invoke-super {p0, p1}, Landroid/app/Application;->onTrimMemory(I)V

    return-void
.end method

.method protected abstract processPushAlert(Ljava/lang/String;Lcom/google/firebase/messaging/RemoteMessage;)V
.end method

.method public registerOnContextCreatedListener(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;
    .locals 1

    .line 530
    iget-boolean v0, p0, Lcz/acrobits/app/Application;->mRunning:Z

    if-eqz v0, :cond_0

    .line 531
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    .line 533
    :cond_0
    iget-object v0, p0, Lcz/acrobits/app/Application;->mOnContextCreatedListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 534
    new-instance v0, Lcz/acrobits/app/Application$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/app/Application$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/app/Application;Ljava/lang/Runnable;)V

    invoke-static {v0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public registerServices(Lcz/acrobits/libsoftphone/internal/ServiceManager;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/internal/ServiceManager<",
            "Lcz/acrobits/app/Application$Service;",
            ">;)V"
        }
    .end annotation

    .line 1068
    const-class v0, Lcz/acrobits/browser/UrlCommandService;

    new-instance v1, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;

    invoke-direct {v1}, Lcz/acrobits/browser/GuiUrlCommandServiceImpl;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 1069
    const-class v0, Lcz/acrobits/adc/SendSipLogToADCService;

    new-instance v1, Lcz/acrobits/adc/SendSipLogToADCService;

    invoke-direct {v1}, Lcz/acrobits/adc/SendSipLogToADCService;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 1070
    const-class v0, Lcz/acrobits/network/NetworkService;

    new-instance v1, Lcz/acrobits/network/NetworkServiceImpl;

    invoke-direct {v1}, Lcz/acrobits/network/NetworkServiceImpl;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    return-void
.end method

.method public setCurrentActionSheetConfig(Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;)V
    .locals 0

    .line 409
    iput-object p1, p0, Lcz/acrobits/app/Application;->mCurrentActionSheetConfig:Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;

    return-void
.end method

.method public trimMemory()V
    .locals 0

    .line 715
    invoke-direct {p0}, Lcz/acrobits/app/Application;->flushCaches()V

    return-void
.end method

.method public updateNotificationChannel()V
    .locals 0

    return-void
.end method
