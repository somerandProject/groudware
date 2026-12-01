.class public final synthetic Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

.field public final synthetic f$1:Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

.field public final synthetic f$2:Landroidx/lifecycle/MediatorLiveData;

.field public final synthetic f$3:Lj$/util/function/BiFunction;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;->f$0:Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

    iput-object p2, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;->f$1:Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

    iput-object p3, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;->f$2:Landroidx/lifecycle/MediatorLiveData;

    iput-object p4, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;->f$3:Lj$/util/function/BiFunction;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;->f$0:Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;->f$1:Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

    iget-object v2, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;->f$2:Landroidx/lifecycle/MediatorLiveData;

    iget-object v3, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;->f$3:Lj$/util/function/BiFunction;

    invoke-static {v0, v1, v2, v3, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->lambda$combineLatest$2(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;Ljava/lang/Object;)V

    return-void
.end method
