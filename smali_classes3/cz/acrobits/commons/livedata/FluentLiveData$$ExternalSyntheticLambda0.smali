.class public final synthetic Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Landroidx/arch/core/util/Function;

.field public final synthetic f$1:Landroidx/lifecycle/MediatorLiveData;


# direct methods
.method public synthetic constructor <init>(Landroidx/arch/core/util/Function;Landroidx/lifecycle/MediatorLiveData;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda0;->f$0:Landroidx/arch/core/util/Function;

    iput-object p2, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda0;->f$1:Landroidx/lifecycle/MediatorLiveData;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda0;->f$0:Landroidx/arch/core/util/Function;

    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda0;->f$1:Landroidx/lifecycle/MediatorLiveData;

    invoke-static {v0, v1, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->lambda$map$0(Landroidx/arch/core/util/Function;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V

    return-void
.end method
