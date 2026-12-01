.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;
.super Ljava/lang/Object;
.source "DefaultAudioClientController.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;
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
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002R\u001a\u0010\u0003\u001a\u00020\u0004X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\"\u0004\u0008\u0007\u0010\u0008\u00a8\u0006\t"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;",
        "",
        "()V",
        "audioClientState",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;",
        "getAudioClientState",
        "()Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;",
        "setAudioClientState",
        "(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;)V",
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

    .line 50
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    .line 50
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final getAudioClientState()Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;
    .locals 1

    .line 51
    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getAudioClientState$cp()Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    move-result-object v0

    return-object v0
.end method

.method public final setAudioClientState(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 51
    invoke-static {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$setAudioClientState$cp(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;)V

    return-void
.end method
