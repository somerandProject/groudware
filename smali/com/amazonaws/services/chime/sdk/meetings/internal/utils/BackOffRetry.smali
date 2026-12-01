.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;
.super Ljava/lang/Object;
.source "BackOffRetry.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0003\u0008f\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H&J\u0008\u0010\u0004\u001a\u00020\u0005H&J\u0008\u0010\u0006\u001a\u00020\u0007H&J\u0008\u0010\u0008\u001a\u00020\tH&J\u0010\u0010\n\u001a\u00020\t2\u0006\u0010\u000b\u001a\u00020\u0005H&\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;",
        "",
        "calculateBackOff",
        "",
        "getRetryCount",
        "",
        "incrementRetryCount",
        "",
        "isRetryCountLimitReached",
        "",
        "isRetryableCode",
        "responseCode",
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
.method public abstract calculateBackOff()J
.end method

.method public abstract getRetryCount()I
.end method

.method public abstract incrementRetryCount()V
.end method

.method public abstract isRetryCountLimitReached()Z
.end method

.method public abstract isRetryableCode(I)Z
.end method
