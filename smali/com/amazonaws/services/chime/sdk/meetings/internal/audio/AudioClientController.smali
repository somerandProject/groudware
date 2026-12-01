.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;
.super Ljava/lang/Object;
.source "AudioClientController.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0007\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H&J\u0008\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00052\u0006\u0010\u0007\u001a\u00020\u0005H&J\u0010\u0010\u0008\u001a\u00020\u00052\u0006\u0010\t\u001a\u00020\u0003H&J\u0010\u0010\n\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u0005H&J8\u0010\u000c\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000f2\u0006\u0010\u0011\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000f2\u0006\u0010\u0013\u001a\u00020\u000f2\u0006\u0010\u0014\u001a\u00020\u0015H&J\u0008\u0010\u0016\u001a\u00020\rH&\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;",
        "",
        "getRoute",
        "",
        "isVoiceFocusEnabled",
        "",
        "setMute",
        "isMuted",
        "setRoute",
        "route",
        "setVoiceFocusEnabled",
        "enabled",
        "start",
        "",
        "audioFallbackUrl",
        "",
        "audioHostUrl",
        "meetingId",
        "attendeeId",
        "joinToken",
        "audioMode",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;",
        "stop",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# virtual methods
.method public abstract getRoute()I
.end method

.method public abstract isVoiceFocusEnabled()Z
.end method

.method public abstract setMute(Z)Z
.end method

.method public abstract setRoute(I)Z
.end method

.method public abstract setVoiceFocusEnabled(Z)Z
.end method

.method public abstract start(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V
.end method

.method public abstract stop()V
.end method
