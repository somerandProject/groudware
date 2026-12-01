.class Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry$1;
.super Ljava/lang/Object;
.source "StandbyBucketUtil.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry$-CC;->of(Lj$/time/Instant;Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;)Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic val$bucket:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

.field final synthetic val$timestamp:Lj$/time/Instant;


# direct methods
.method constructor <init>(Lj$/time/Instant;Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 128
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry$1;->val$timestamp:Lj$/time/Instant;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry$1;->val$bucket:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getBucket()Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;
    .locals 1

    .line 142
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry$1;->val$bucket:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    return-object v0
.end method

.method public getTimestamp()Lj$/time/Instant;
    .locals 1

    .line 134
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry$1;->val$timestamp:Lj$/time/Instant;

    return-object v0
.end method
