.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareController;
.super Ljava/lang/Object;
.source "ContentShareController.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0008\u001a\u00020\tH&J\u0008\u0010\n\u001a\u00020\u0003H&\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareController;",
        "",
        "addContentShareObserver",
        "",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;",
        "removeContentShareObserver",
        "startContentShare",
        "source",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;",
        "stopContentShare",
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
.method public abstract addContentShareObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
.end method

.method public abstract removeContentShareObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
.end method

.method public abstract startContentShare(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;)V
.end method

.method public abstract stopContentShare()V
.end method
