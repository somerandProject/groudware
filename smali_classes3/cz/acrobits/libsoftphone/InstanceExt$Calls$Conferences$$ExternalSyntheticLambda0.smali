.class public final synthetic Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lj$/util/function/BiConsumer;

.field public final synthetic f$1:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Lj$/util/function/BiConsumer;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda0;->f$0:Lj$/util/function/BiConsumer;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda0;->f$1:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda0;->f$0:Lj$/util/function/BiConsumer;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences$$ExternalSyntheticLambda0;->f$1:Ljava/lang/String;

    check-cast p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0, v1, p1}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->lambda$forEachCall$7(Lj$/util/function/BiConsumer;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
