.class public final synthetic Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Predicate;


# instance fields
.field public final synthetic f$0:J


# direct methods
.method public synthetic constructor <init>(J)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-wide p1, p0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda3;->f$0:J

    return-void
.end method


# virtual methods
.method public synthetic and(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$and(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public synthetic negate()Lj$/util/function/Predicate;
    .locals 1

    invoke-static {p0}, Lj$/util/function/Predicate$-CC;->$default$negate(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object v0

    return-object v0
.end method

.method public synthetic or(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$or(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public final test(Ljava/lang/Object;)Z
    .locals 2

    iget-wide v0, p0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda3;->f$0:J

    check-cast p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0, v1, p1}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->lambda$filterCallById$2(JLcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    return p1
.end method
