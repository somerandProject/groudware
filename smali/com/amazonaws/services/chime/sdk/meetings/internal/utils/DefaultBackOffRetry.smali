.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;
.super Ljava/lang/Object;
.source "DefaultBackOffRetry.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultBackOffRetry.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultBackOffRetry.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry\n*L\n1#1,38:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\"\n\u0002\u0008\u0006\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0003\u0018\u00002\u00020\u0001B)\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u0012\u000e\u0008\u0002\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00030\u0007\u00a2\u0006\u0002\u0010\u0008J\u0008\u0010\u000b\u001a\u00020\u0005H\u0016J\u0008\u0010\u000c\u001a\u00020\u0003H\u0016J\u0008\u0010\r\u001a\u00020\u000eH\u0016J\u0008\u0010\u000f\u001a\u00020\u0010H\u0016J\u0010\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u0003H\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0003X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0003X\u0082D\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00030\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;",
        "maxRetry",
        "",
        "backOff",
        "",
        "retryableStatusCodes",
        "",
        "(IJLjava/util/Set;)V",
        "currentRetry",
        "multiplier",
        "calculateBackOff",
        "getRetryCount",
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


# instance fields
.field private final backOff:J

.field private currentRetry:I

.field private final maxRetry:I

.field private final multiplier:I

.field private final retryableStatusCodes:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 7

    const/4 v1, 0x0

    const-wide/16 v2, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x7

    const/4 v6, 0x0

    move-object v0, p0

    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;-><init>(IJLjava/util/Set;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(IJLjava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(IJ",
            "Ljava/util/Set<",
            "Ljava/lang/Integer;",
            ">;)V"
        }
    .end annotation

    const-string v0, "retryableStatusCodes"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->maxRetry:I

    iput-wide p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->backOff:J

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->retryableStatusCodes:Ljava/util/Set;

    const/4 p1, 0x1

    .line 15
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->multiplier:I

    return-void
.end method

.method public synthetic constructor <init>(IJLjava/util/Set;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p6, p5, 0x1

    if-eqz p6, :cond_0

    const/4 p1, 0x0

    :cond_0
    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_1

    const-wide/16 p2, 0x0

    :cond_1
    and-int/lit8 p5, p5, 0x4

    if-eqz p5, :cond_2

    .line 13
    new-instance p4, Ljava/util/HashSet;

    invoke-direct {p4}, Ljava/util/HashSet;-><init>()V

    check-cast p4, Ljava/util/Set;

    :cond_2
    invoke-direct {p0, p1, p2, p3, p4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;-><init>(IJLjava/util/Set;)V

    return-void
.end method


# virtual methods
.method public calculateBackOff()J
    .locals 6

    .line 19
    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->backOff:J

    long-to-double v0, v0

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->multiplier:I

    int-to-double v2, v2

    iget v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->currentRetry:I

    int-to-double v4, v4

    invoke-static {v2, v3, v4, v5}, Ljava/lang/Math;->pow(DD)D

    move-result-wide v2

    mul-double/2addr v0, v2

    double-to-long v0, v0

    return-wide v0
.end method

.method public getRetryCount()I
    .locals 1

    .line 23
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->currentRetry:I

    return v0
.end method

.method public incrementRetryCount()V
    .locals 1

    .line 31
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->currentRetry:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->currentRetry:I

    return-void
.end method

.method public isRetryCountLimitReached()Z
    .locals 2

    .line 27
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->maxRetry:I

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->currentRetry:I

    if-le v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isRetryableCode(I)Z
    .locals 1

    .line 35
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->retryableStatusCodes:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;->retryableStatusCodes:Ljava/util/Set;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    :goto_1
    return p1
.end method
