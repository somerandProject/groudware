.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;
.super Ljava/lang/Object;
.source "ContentShareObserver.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0008f\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H&J\u0010\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0005\u001a\u00020\u0006H&\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;",
        "",
        "onContentShareStarted",
        "",
        "onContentShareStopped",
        "status",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareStatus;",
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
.method public abstract onContentShareStarted()V
.end method

.method public abstract onContentShareStopped(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareStatus;)V
.end method
