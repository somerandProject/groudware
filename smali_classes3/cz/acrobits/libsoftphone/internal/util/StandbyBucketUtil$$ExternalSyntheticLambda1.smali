.class public final synthetic Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Ljava/util/List;

.field public final synthetic f$1:Landroid/app/usage/UsageEvents$Event;


# direct methods
.method public synthetic constructor <init>(Ljava/util/List;Landroid/app/usage/UsageEvents$Event;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$$ExternalSyntheticLambda1;->f$0:Ljava/util/List;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$$ExternalSyntheticLambda1;->f$1:Landroid/app/usage/UsageEvents$Event;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$$ExternalSyntheticLambda1;->f$0:Ljava/util/List;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$$ExternalSyntheticLambda1;->f$1:Landroid/app/usage/UsageEvents$Event;

    check-cast p1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    invoke-static {v0, v1, p1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->lambda$getStandbyBucketHistory$0(Ljava/util/List;Landroid/app/usage/UsageEvents$Event;Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
