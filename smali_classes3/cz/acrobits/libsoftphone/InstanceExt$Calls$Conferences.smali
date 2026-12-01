.class public final Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;
.super Ljava/lang/Object;
.source "InstanceExt.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/InstanceExt$Calls;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Conferences"
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 48
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static filterCall(Lj$/util/function/Predicate;)Lj$/util/Optional;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Predicate<",
            "-",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;)",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 111
    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCalls(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static filterCall(Ljava/lang/String;Lj$/util/function/Predicate;)Lj$/util/Optional;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lj$/util/function/Predicate<",
            "-",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;)",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 126
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCalls(Ljava/lang/String;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static filterCallById(J)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J)",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 140
    new-instance v0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda2;-><init>(J)V

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCalls(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static filterCallById(Ljava/lang/String;J)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "J)",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 155
    new-instance v0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda3;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda3;-><init>(J)V

    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCalls(Ljava/lang/String;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static filterCallByState(Lcz/acrobits/libsoftphone/data/Call$State;)Lj$/util/Optional;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ")",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 171
    invoke-static {p0}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallByState(Ljava/util/EnumSet;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static filterCallByState(Ljava/lang/String;Ljava/util/EnumSet;)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ">;)",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 203
    new-instance v0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda5;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda5;-><init>(Ljava/util/EnumSet;)V

    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCall(Ljava/lang/String;Lj$/util/function/Predicate;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static filterCallByState(Ljava/util/EnumSet;)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ">;)",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 187
    new-instance v0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda4;-><init>(Ljava/util/EnumSet;)V

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCall(Lj$/util/function/Predicate;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static filterCalls(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Predicate<",
            "-",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;)",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 81
    invoke-static {}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->getAllCalls()Lj$/util/stream/Stream;

    move-result-object v0

    invoke-interface {v0, p0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method public static filterCalls(Ljava/lang/String;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lj$/util/function/Predicate<",
            "-",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;)",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 96
    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->getAllCalls(Ljava/lang/String;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0, p1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method public static filterCallsByState(Lcz/acrobits/libsoftphone/data/Call$State;)Lj$/util/stream/Stream;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ")",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 163
    invoke-static {p0}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallsByState(Ljava/util/EnumSet;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method public static filterCallsByState(Ljava/lang/String;Ljava/util/EnumSet;)Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ">;)",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 195
    new-instance v0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda7;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda7;-><init>(Ljava/util/EnumSet;)V

    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCalls(Ljava/lang/String;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method public static filterCallsByState(Ljava/util/EnumSet;)Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ">;)",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 179
    new-instance v0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda6;-><init>(Ljava/util/EnumSet;)V

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCalls(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method public static forEachCall(Lj$/util/function/BiConsumer;)V
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/BiConsumer<",
            "Ljava/lang/String;",
            "-",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;)V"
        }
    .end annotation

    .line 210
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_1

    aget-object v4, v0, v3

    .line 211
    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v5

    array-length v6, v5

    move v7, v2

    :goto_1
    if-ge v7, v6, :cond_0

    aget-object v8, v5, v7

    .line 212
    invoke-interface {p0, v4, v8}, Lj$/util/function/BiConsumer;->accept(Ljava/lang/Object;Ljava/lang/Object;)V

    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    :cond_0
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method public static forEachCall(Ljava/lang/String;Lj$/util/function/BiConsumer;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lj$/util/function/BiConsumer<",
            "Ljava/lang/String;",
            "-",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;)V"
        }
    .end annotation

    .line 219
    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->getAllCalls(Ljava/lang/String;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1, p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda0;-><init>(Lj$/util/function/BiConsumer;Ljava/lang/String;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public static getAllCalls()Lj$/util/stream/Stream;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 56
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda1;

    .line 57
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->flatMap(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    return-object v0
.end method

.method public static getAllCalls(Ljava/lang/String;)Lj$/util/stream/Stream;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 66
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p0

    invoke-static {p0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$filterCallById$1(JLcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 2

    .line 140
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    cmp-long p0, v0, p0

    if-nez p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$filterCallById$2(JLcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 2

    .line 155
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    cmp-long p0, v0, p0

    if-nez p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$filterCallByState$4(Ljava/util/EnumSet;Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 187
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p1

    invoke-virtual {p0, p1}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$filterCallByState$6(Ljava/util/EnumSet;Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 203
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p1

    invoke-virtual {p0, p1}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$filterCallsByState$3(Ljava/util/EnumSet;Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 179
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p1

    invoke-virtual {p0, p1}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$filterCallsByState$5(Ljava/util/EnumSet;Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 195
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p1

    invoke-virtual {p0, p1}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$forEachCall$7(Lj$/util/function/BiConsumer;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    .line 219
    invoke-interface {p0, p1, p2}, Lj$/util/function/BiConsumer;->accept(Ljava/lang/Object;Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic lambda$getAllCalls$0(Ljava/lang/String;)Lj$/util/stream/Stream;
    .locals 0

    .line 57
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p0

    invoke-static {p0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method
