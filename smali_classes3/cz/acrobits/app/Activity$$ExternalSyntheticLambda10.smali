.class public final synthetic Lcz/acrobits/app/Activity$$ExternalSyntheticLambda10;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda10;->f$0:Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda10;->f$0:Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;

    check-cast p1, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    invoke-static {v0, p1}, Lcz/acrobits/app/Activity;->lambda$forEach$8(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
