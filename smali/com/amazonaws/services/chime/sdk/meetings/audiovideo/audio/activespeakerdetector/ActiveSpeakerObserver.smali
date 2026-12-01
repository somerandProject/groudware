.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;
.super Ljava/lang/Object;
.source "ActiveSpeakerObserver.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010$\n\u0002\u0010\u0006\n\u0000\u0008f\u0018\u00002\u00020\u0001J\u001b\u0010\u0006\u001a\u00020\u00072\u000c\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\tH&\u00a2\u0006\u0002\u0010\u000bJ\u001c\u0010\u000c\u001a\u00020\u00072\u0012\u0010\r\u001a\u000e\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\u000f0\u000eH&R\u0014\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0004\u0010\u0005\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;",
        "",
        "scoreCallbackIntervalMs",
        "",
        "getScoreCallbackIntervalMs",
        "()Ljava/lang/Integer;",
        "onActiveSpeakerDetected",
        "",
        "attendeeInfo",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V",
        "onActiveSpeakerScoreChanged",
        "scores",
        "",
        "",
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
.method public abstract getScoreCallbackIntervalMs()Ljava/lang/Integer;
.end method

.method public abstract onActiveSpeakerDetected([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
.end method

.method public abstract onActiveSpeakerScoreChanged(Ljava/util/Map;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            "Ljava/lang/Double;",
            ">;)V"
        }
    .end annotation
.end method
