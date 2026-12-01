.class public final Lcz/acrobits/libsoftphone/Instance;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/Instance$VoiceUnitMonitor;,
        Lcz/acrobits/libsoftphone/Instance$System;,
        Lcz/acrobits/libsoftphone/Instance$Storage;,
        Lcz/acrobits/libsoftphone/Instance$State;,
        Lcz/acrobits/libsoftphone/Instance$Settings;,
        Lcz/acrobits/libsoftphone/Instance$Security;,
        Lcz/acrobits/libsoftphone/Instance$Registration;,
        Lcz/acrobits/libsoftphone/Instance$Recording;,
        Lcz/acrobits/libsoftphone/Instance$Playback;,
        Lcz/acrobits/libsoftphone/Instance$Notifications;,
        Lcz/acrobits/libsoftphone/Instance$Network;,
        Lcz/acrobits/libsoftphone/Instance$GroupManagement;,
        Lcz/acrobits/libsoftphone/Instance$Log;,
        Lcz/acrobits/libsoftphone/Instance$Events;,
        Lcz/acrobits/libsoftphone/Instance$DNS;,
        Lcz/acrobits/libsoftphone/Instance$Contacts;,
        Lcz/acrobits/libsoftphone/Instance$Calls;,
        Lcz/acrobits/libsoftphone/Instance$Audio;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static library:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public static preferences:Lcz/acrobits/libsoftphone/Preferences;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 103
    new-instance v0, Lcz/acrobits/ali/Log;

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/String;

    const-string v2, "libSoftphone"

    invoke-direct {v0, v2, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/String;[Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/Instance;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    .line 111
    sput-object v0, Lcz/acrobits/libsoftphone/Instance;->library:Ljava/lang/String;

    .line 120
    sput-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 99
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static deinit()V
    .locals 0

    .line 5319
    invoke-static {}, Lcz/acrobits/libsoftphone/support/SDKServices;->terminate()V

    .line 5320
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance;->deinitNative()V

    return-void
.end method

.method private static native deinitNative()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static init(Landroid/content/Context;Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/Preferences$Factory;)Z
    .locals 0

    .line 5245
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance;->loadLibrary(Landroid/content/Context;)V

    .line 5246
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/Instance;->init(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/Preferences$Factory;)Z

    move-result p0

    return p0
.end method

.method public static init(Landroid/content/Context;Lcz/acrobits/ali/Xml;Ljava/lang/Class;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lcz/acrobits/ali/Xml;",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/Preferences;",
            ">;)Z"
        }
    .end annotation

    if-nez p2, :cond_0

    const/4 p2, 0x0

    goto :goto_0

    .line 5270
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda0;-><init>(Ljava/lang/Class;)V

    move-object p2, v0

    :goto_0
    invoke-static {p0, p1, p2}, Lcz/acrobits/libsoftphone/Instance;->init(Landroid/content/Context;Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/Preferences$Factory;)Z

    move-result p0

    return p0
.end method

.method private static native init(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/Preferences$Factory;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static isValidJwtLicense(Landroid/content/Context;Ljava/lang/String;)Z
    .locals 0

    .line 5220
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance;->loadLibrary(Landroid/content/Context;)V

    .line 5221
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance;->isValidJwtLicense(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method private static native isValidJwtLicense(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method static synthetic lambda$init$0(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/Preferences;
    .locals 2

    .line 5274
    :try_start_0
    invoke-virtual {p0}, Ljava/lang/Class;->newInstance()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/Preferences;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception p0

    .line 5278
    new-instance v0, Ljava/lang/IllegalArgumentException;

    const-string v1, "Failed to construct preferences"

    invoke-direct {v0, v1, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;Ljava/lang/Throwable;)V

    throw v0
.end method

.method static synthetic lambda$loadLibrary$1(Ljava/lang/UnsatisfiedLinkError;)V
    .locals 0

    .line 5360
    throw p0
.end method

.method public static loadLibrary(Landroid/content/Context;)V
    .locals 6

    const-string v0, "softphone"

    .line 5342
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->hasContext()Z

    move-result v1

    if-nez v1, :cond_0

    .line 5343
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->setContext(Landroid/content/Context;)V

    .line 5345
    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/Instance;->library:Ljava/lang/String;

    if-eqz v1, :cond_1

    return-void

    :cond_1
    const/4 v1, 0x1

    .line 5350
    :try_start_0
    sget-object v2, Lcz/acrobits/libsoftphone/Instance;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Loading library..."

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 5351
    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V

    .line 5352
    sput-object v0, Lcz/acrobits/libsoftphone/Instance;->library:Ljava/lang/String;

    const-string v0, "Loaded %s %d%s"

    const/4 v3, 0x3

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    .line 5353
    sget-object v5, Lcz/acrobits/libsoftphone/SDK;->cpuVersion:Ljava/lang/String;

    aput-object v5, v3, v4

    sget v4, Lcz/acrobits/libsoftphone/SDK;->build:I

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    aput-object v4, v3, v1

    const/4 v4, 0x2

    sget-boolean v5, Lcz/acrobits/libsoftphone/SDK;->debug:Z

    if-eqz v5, :cond_2

    const-string v5, " (debug)"

    goto :goto_0

    :cond_2
    const-string v5, ""

    :goto_0
    aput-object v5, v3, v4

    invoke-virtual {v2, v0, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 5355
    invoke-static {p0}, Lcz/acrobits/libsoftphone/support/SDKServices;->init(Landroid/content/Context;)V
    :try_end_0
    .catch Ljava/lang/UnsatisfiedLinkError; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception p0

    .line 5359
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v2, "acrobits_start_failed"

    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v0, v2, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    .line 5360
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda1;-><init>(Ljava/lang/UnsatisfiedLinkError;)V

    const-wide/16 v2, 0x9c4

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 5361
    invoke-static {}, Landroid/os/Looper;->loop()V

    :goto_1
    return-void
.end method

.method public static native setObserver(Lcz/acrobits/libsoftphone/Observer;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
