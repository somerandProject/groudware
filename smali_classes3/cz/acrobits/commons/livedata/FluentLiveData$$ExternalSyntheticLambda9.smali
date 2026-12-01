.class public final synthetic Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda9;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Landroidx/lifecycle/MediatorLiveData;

.field public final synthetic f$1:Lj$/util/function/BiFunction;


# direct methods
.method public synthetic constructor <init>(Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda9;->f$0:Landroidx/lifecycle/MediatorLiveData;

    iput-object p2, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda9;->f$1:Lj$/util/function/BiFunction;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda9;->f$0:Landroidx/lifecycle/MediatorLiveData;

    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda9;->f$1:Lj$/util/function/BiFunction;

    invoke-static {v0, v1, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->lambda$scan$13(Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;Ljava/lang/Object;)V

    return-void
.end method
