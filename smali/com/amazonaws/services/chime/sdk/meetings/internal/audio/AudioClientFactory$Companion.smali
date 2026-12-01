.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;
.super Ljava/lang/Object;
.source "AudioClientFactory.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0016\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0008\u00a8\u0006\t"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;",
        "",
        "()V",
        "getAudioClient",
        "Lcom/xodee/client/audio/audioclient/AudioClient;",
        "context",
        "Landroid/content/Context;",
        "audioClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    .line 33
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final getAudioClient(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;)Lcom/xodee/client/audio/audioclient/AudioClient;
    .locals 2

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "audioClientObserver"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 38
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;

    const/4 v1, 0x0

    invoke-direct {v0, p1, p2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;->access$getAudioClient$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;)Lcom/xodee/client/audio/audioclient/AudioClient;

    move-result-object p1

    return-object p1
.end method
