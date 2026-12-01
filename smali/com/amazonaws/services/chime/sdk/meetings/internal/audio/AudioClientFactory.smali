.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;
.super Ljava/lang/Object;
.source "AudioClientFactory.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u0000 \t2\u00020\u0001:\u0001\tB\u0017\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\n"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;",
        "",
        "context",
        "Landroid/content/Context;",
        "audioClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;)V",
        "audioClient",
        "Lcom/xodee/client/audio/audioclient/AudioClient;",
        "Companion",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;


# instance fields
.field private final audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;

    return-void
.end method

.method private constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;)V
    .locals 12

    .line 11
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "c++_shared"

    .line 18
    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V

    const-string v0, "amazon_chime_media_client"

    .line 19
    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V

    .line 20
    new-instance v0, Lcom/xodee/client/audio/audioclient/AudioClient;

    .line 21
    invoke-virtual {p1}, Landroid/content/Context;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v2

    .line 22
    move-object v3, p2

    check-cast v3, Lcom/xodee/client/audio/audioclient/AudioClientStateChangeListener;

    .line 23
    move-object v4, p2

    check-cast v4, Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;

    .line 24
    move-object v5, p2

    check-cast v5, Lcom/xodee/client/audio/audioclient/AudioClientSignalStrengthChangeListener;

    .line 25
    move-object v6, p2

    check-cast v6, Lcom/xodee/client/audio/audioclient/AudioClientLogListener;

    .line 26
    move-object v7, p2

    check-cast v7, Lcom/xodee/client/audio/audioclient/AudioClientMetricsListener;

    .line 27
    move-object v8, p2

    check-cast v8, Lcom/xodee/client/audio/audioclient/AudioClientPresenceListener;

    .line 28
    move-object v9, p2

    check-cast v9, Lcom/xodee/client/audio/audioclient/AudioClientTranscriptEventsListener;

    const-wide/16 v10, 0x0

    move-object v1, v0

    .line 20
    invoke-direct/range {v1 .. v11}, Lcom/xodee/client/audio/audioclient/AudioClient;-><init>(Landroid/content/res/AssetManager;Lcom/xodee/client/audio/audioclient/AudioClientStateChangeListener;Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;Lcom/xodee/client/audio/audioclient/AudioClientSignalStrengthChangeListener;Lcom/xodee/client/audio/audioclient/AudioClientLogListener;Lcom/xodee/client/audio/audioclient/AudioClientMetricsListener;Lcom/xodee/client/audio/audioclient/AudioClientPresenceListener;Lcom/xodee/client/audio/audioclient/AudioClientTranscriptEventsListener;J)V

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    .line 11
    invoke-direct {p0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;)V

    return-void
.end method

.method public static final synthetic access$getAudioClient$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;)Lcom/xodee/client/audio/audioclient/AudioClient;
    .locals 0

    .line 11
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    return-object p0
.end method
