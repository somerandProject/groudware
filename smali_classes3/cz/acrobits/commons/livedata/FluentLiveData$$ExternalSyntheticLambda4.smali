.class public final synthetic Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lj$/util/function/Predicate;

.field public final synthetic f$1:Ljava/util/concurrent/atomic/AtomicBoolean;

.field public final synthetic f$2:Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

.field public final synthetic f$3:Landroidx/lifecycle/MediatorLiveData;


# direct methods
.method public synthetic constructor <init>(Lj$/util/function/Predicate;Ljava/util/concurrent/atomic/AtomicBoolean;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;->f$0:Lj$/util/function/Predicate;

    iput-object p2, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;->f$1:Ljava/util/concurrent/atomic/AtomicBoolean;

    iput-object p3, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;->f$2:Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

    iput-object p4, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;->f$3:Landroidx/lifecycle/MediatorLiveData;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;->f$0:Lj$/util/function/Predicate;

    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;->f$1:Ljava/util/concurrent/atomic/AtomicBoolean;

    iget-object v2, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;->f$2:Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

    iget-object v3, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;->f$3:Landroidx/lifecycle/MediatorLiveData;

    invoke-static {v0, v1, v2, v3, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->lambda$fill$14(Lj$/util/function/Predicate;Ljava/util/concurrent/atomic/AtomicBoolean;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V

    return-void
.end method
