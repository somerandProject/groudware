.class public Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi23Impl;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;
.source "AudioRouteManagerApi23Impl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumeratorApi23;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 24
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi23Impl;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi23Impl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V
    .locals 0

    .line 30
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;-><init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V

    return-void
.end method


# virtual methods
.method protected getAudioRouteEnumerator()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumerator;
    .locals 0

    return-object p0
.end method

.method public synthetic getAvailableRouteSet(Landroid/media/AudioManager;)Ljava/util/HashSet;
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumeratorApi23$-CC;->$default$getAvailableRouteSet(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumeratorApi23;Landroid/media/AudioManager;)Ljava/util/HashSet;

    move-result-object p1

    return-object p1
.end method

.method protected log()Lcz/acrobits/ali/Log;
    .locals 1

    .line 47
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi23Impl;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method
