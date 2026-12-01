.class public Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;
.super Ljava/lang/Object;
.source "ContentShareSource.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008\u0016\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002R\u001c\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\"\u0004\u0008\u0007\u0010\u0008\u00a8\u0006\t"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;",
        "",
        "()V",
        "videoSource",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "getVideoSource",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "setVideoSource",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private videoSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getVideoSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;
    .locals 1

    .line 14
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;->videoSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;

    return-object v0
.end method

.method public setVideoSource(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V
    .locals 0

    .line 14
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;->videoSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;

    return-void
.end method
