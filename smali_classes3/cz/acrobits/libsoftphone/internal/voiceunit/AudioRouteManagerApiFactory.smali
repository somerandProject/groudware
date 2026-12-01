.class public final Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;
.super Ljava/lang/Object;
.source "AudioRouteManagerApiFactory.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 14
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static createApi(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;
    .locals 2

    const/4 v0, 0x1

    .line 55
    :try_start_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$voiceunit$AudioRouteManagerApiFactory$ApiType:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->ordinal()I

    move-result p0

    aget p0, v1, p0

    if-eq p0, v0, :cond_3

    const/4 v1, 0x2

    if-eq p0, v1, :cond_2

    const/4 v1, 0x3

    if-eq p0, v1, :cond_1

    const/4 v1, 0x4

    if-eq p0, v1, :cond_0

    goto :goto_0

    .line 64
    :cond_0
    new-instance p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;-><init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V

    return-object p0

    .line 62
    :cond_1
    new-instance p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;-><init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V

    return-object p0

    .line 60
    :cond_2
    new-instance p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi23Impl;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi23Impl;-><init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V

    return-object p0

    .line 58
    :cond_3
    new-instance p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;-><init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object p0

    :catchall_0
    move-exception p0

    .line 69
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;->LOG:Lcz/acrobits/ali/Log;

    new-array p2, v0, [Ljava/lang/Object;

    const/4 v0, 0x0

    aput-object p0, p2, v0

    const-string p0, "Could not create audio route manager API: %s"

    invoke-virtual {p1, p0, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    const/4 p0, 0x0

    return-object p0
.end method

.method public static getAppropriateApiVersion(Z)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;
    .locals 1

    if-eqz p0, :cond_1

    .line 31
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasInstance()Z

    move-result p0

    if-eqz p0, :cond_1

    .line 33
    sget p0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x1c

    if-lt p0, v0, :cond_0

    .line 34
    sget-object p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->CONNECTION_SERVICE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    return-object p0

    .line 36
    :cond_0
    sget-object p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Could not set audio route manager to connection service driven mode, because API was too low!"

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 39
    :cond_1
    sget p0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x1f

    if-lt p0, v0, :cond_2

    .line 40
    sget-object p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->API31:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    return-object p0

    .line 42
    :cond_2
    sget p0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x17

    if-lt p0, v0, :cond_3

    .line 43
    sget-object p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->API23:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    return-object p0

    .line 45
    :cond_3
    sget-object p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->API21:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    return-object p0
.end method
