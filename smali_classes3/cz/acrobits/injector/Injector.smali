.class public Lcz/acrobits/injector/Injector;
.super Ljava/lang/Object;
.source "Injector.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final META_INJECTOR:Ljava/lang/String; = "cz.acrobits.injector"

.field private static final sInstanceCache:Ljava/util/concurrent/atomic/AtomicReference;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/concurrent/atomic/AtomicReference<",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 29
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/injector/Injector;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/injector/Injector;->LOG:Lcz/acrobits/ali/Log;

    .line 32
    new-instance v0, Ljava/util/concurrent/atomic/AtomicReference;

    invoke-direct {v0}, Ljava/util/concurrent/atomic/AtomicReference;-><init>()V

    sput-object v0, Lcz/acrobits/injector/Injector;->sInstanceCache:Ljava/util/concurrent/atomic/AtomicReference;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static create()Lcz/acrobits/injector/Injector;
    .locals 8

    .line 44
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getMetaData()Landroid/os/Bundle;

    move-result-object v0

    const-string v1, "cz.acrobits.injector"

    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const/4 v2, 0x2

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-nez v0, :cond_0

    .line 47
    sget-object v0, Lcz/acrobits/injector/Injector;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    aput-object v1, v2, v4

    const-class v1, Lcz/acrobits/theme/Theme;

    const-string v1, "Theme"

    aput-object v1, v2, v3

    const-string v1, "No \u201c%s\u201d meta-data in manifest, using base injector class \u201c%s\u201d"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 48
    new-instance v0, Lcz/acrobits/injector/Injector;

    invoke-direct {v0}, Lcz/acrobits/injector/Injector;-><init>()V

    return-object v0

    .line 50
    :cond_0
    new-instance v1, Lcz/acrobits/reflect/Inflater;

    invoke-direct {v1}, Lcz/acrobits/reflect/Inflater;-><init>()V

    .line 51
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v5

    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    const-class v7, Lcz/acrobits/injector/Injector;

    invoke-virtual {v7}, Ljava/lang/Class;->getPackage()Ljava/lang/Package;

    move-result-object v7

    invoke-virtual {v7}, Ljava/lang/Package;->getName()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v7, "."

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v6

    new-array v7, v4, [Ljava/lang/Object;

    invoke-virtual {v1, v5, v6, v7}, Lcz/acrobits/reflect/Inflater;->inflate(Landroid/content/Context;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/injector/Injector;

    if-nez v1, :cond_1

    .line 54
    sget-object v1, Lcz/acrobits/injector/Injector;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    aput-object v0, v2, v4

    const-string v0, "Injector"

    aput-object v0, v2, v3

    const-string v0, "Failed to inflate injector class \u201c%s\u201d, falling back to \u201c%s\u201d"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 55
    new-instance v0, Lcz/acrobits/injector/Injector;

    invoke-direct {v0}, Lcz/acrobits/injector/Injector;-><init>()V

    return-object v0

    .line 58
    :cond_1
    sget-object v2, Lcz/acrobits/injector/Injector;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object v0, v3, v4

    const-string v0, "Loaded injector: %s"

    invoke-virtual {v2, v0, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v1
.end method

.method public static instance()Lcz/acrobits/injector/Injector;
    .locals 2

    .line 84
    sget-object v0, Lcz/acrobits/injector/Injector;->sInstanceCache:Ljava/util/concurrent/atomic/AtomicReference;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object v1

    if-nez v1, :cond_1

    .line 86
    monitor-enter v0

    .line 87
    :try_start_0
    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object v1

    if-nez v1, :cond_0

    .line 89
    invoke-static {}, Lcz/acrobits/injector/Injector;->create()Lcz/acrobits/injector/Injector;

    move-result-object v1

    .line 90
    invoke-virtual {v0, v1}, Ljava/util/concurrent/atomic/AtomicReference;->set(Ljava/lang/Object;)V

    .line 92
    :cond_0
    monitor-exit v0

    goto :goto_0

    :catchall_0
    move-exception v1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1

    :cond_1
    :goto_0
    if-ne v1, v0, :cond_2

    const/4 v1, 0x0

    .line 94
    :cond_2
    check-cast v1, Lcz/acrobits/injector/Injector;

    return-object v1
.end method


# virtual methods
.method public inject(Ljava/lang/Object;)V
    .locals 1

    .line 68
    instance-of v0, p1, Lcz/acrobits/app/Activity;

    if-eqz v0, :cond_0

    .line 69
    check-cast p1, Lcz/acrobits/app/Activity;

    invoke-virtual {p0, p1}, Lcz/acrobits/injector/Injector;->injectActivity(Lcz/acrobits/app/Activity;)V

    goto :goto_0

    .line 70
    :cond_0
    instance-of v0, p1, Lcz/acrobits/app/Fragment;

    if-eqz v0, :cond_1

    .line 71
    check-cast p1, Lcz/acrobits/app/Fragment;

    invoke-virtual {p0, p1}, Lcz/acrobits/injector/Injector;->injectFragment(Lcz/acrobits/app/Fragment;)V

    goto :goto_0

    .line 72
    :cond_1
    instance-of v0, p1, Lcz/acrobits/theme/Theme;

    if-eqz v0, :cond_2

    .line 73
    check-cast p1, Lcz/acrobits/theme/Theme;

    invoke-virtual {p0, p1}, Lcz/acrobits/injector/Injector;->injectTheme(Lcz/acrobits/theme/Theme;)V

    goto :goto_0

    .line 74
    :cond_2
    instance-of v0, p1, Lcz/acrobits/forms/action/Action;

    if-eqz v0, :cond_3

    .line 75
    check-cast p1, Lcz/acrobits/forms/action/Action;

    invoke-virtual {p0, p1}, Lcz/acrobits/injector/Injector;->injectAction(Lcz/acrobits/forms/action/Action;)V

    goto :goto_0

    .line 76
    :cond_3
    instance-of v0, p1, Lcz/acrobits/util/CloudIdHelpers$CloudIdConsumer;

    if-eqz v0, :cond_4

    .line 77
    check-cast p1, Lcz/acrobits/util/CloudIdHelpers$CloudIdConsumer;

    invoke-virtual {p0, p1}, Lcz/acrobits/injector/Injector;->injectCloudIdConsumer(Lcz/acrobits/util/CloudIdHelpers$CloudIdConsumer;)V

    :cond_4
    :goto_0
    return-void
.end method

.method public injectAction(Lcz/acrobits/forms/action/Action;)V
    .locals 0

    return-void
.end method

.method protected injectActivity(Lcz/acrobits/app/Activity;)V
    .locals 1

    .line 122
    instance-of v0, p1, Lcz/acrobits/wizard/WelcomeWizardActivity;

    if-eqz v0, :cond_0

    .line 123
    check-cast p1, Lcz/acrobits/wizard/WelcomeWizardActivity;

    invoke-virtual {p0, p1}, Lcz/acrobits/injector/Injector;->injectWelcomeWizardActivity(Lcz/acrobits/wizard/WelcomeWizardActivity;)V

    :cond_0
    return-void
.end method

.method protected injectCloudIdConsumer(Lcz/acrobits/util/CloudIdHelpers$CloudIdConsumer;)V
    .locals 0

    return-void
.end method

.method protected injectFragment(Lcz/acrobits/app/Fragment;)V
    .locals 0

    return-void
.end method

.method protected injectTheme(Lcz/acrobits/theme/Theme;)V
    .locals 0

    return-void
.end method

.method protected injectWelcomeWizardActivity(Lcz/acrobits/wizard/WelcomeWizardActivity;)V
    .locals 0

    return-void
.end method
