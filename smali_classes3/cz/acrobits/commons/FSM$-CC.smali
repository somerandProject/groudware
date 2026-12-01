.class public final synthetic Lcz/acrobits/commons/FSM$-CC;
.super Ljava/lang/Object;
.source "FSM.java"


# direct methods
.method public static bridge synthetic -$$Nest$smattach(Landroidx/lifecycle/MutableLiveData;Landroidx/lifecycle/LifecycleOwner;Ljava/util/Set;Lcz/acrobits/commons/FSM;Ljava/util/Set;)V
    .locals 0

    .line 0
    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/commons/FSM$-CC;->attach(Landroidx/lifecycle/MutableLiveData;Landroidx/lifecycle/LifecycleOwner;Ljava/util/Set;Lcz/acrobits/commons/FSM;Ljava/util/Set;)V

    return-void
.end method

.method public static attach(Landroidx/lifecycle/MutableLiveData;Landroidx/lifecycle/LifecycleOwner;Ljava/util/Set;Lcz/acrobits/commons/FSM;Ljava/util/Set;)V
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/FSM;",
            ">(",
            "Landroidx/lifecycle/MutableLiveData<",
            "TT;>;",
            "Landroidx/lifecycle/LifecycleOwner;",
            "Ljava/util/Set<",
            "Lcz/acrobits/commons/FSM$LiveState<",
            "TT;>;>;TT;",
            "Ljava/util/Set<",
            "TT;>;)V"
        }
    .end annotation

    .line 119
    invoke-interface {p2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/commons/FSM$LiveState;

    .line 121
    invoke-interface {v1}, Lcz/acrobits/commons/FSM$LiveState;->getState()Lcz/acrobits/commons/FSM;

    move-result-object v2

    invoke-static {v2, p3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    .line 126
    invoke-interface {v1}, Lcz/acrobits/commons/FSM$LiveState;->getLiveData()Landroidx/lifecycle/LiveData;

    move-result-object v0

    .line 127
    new-instance v1, Lcz/acrobits/commons/FSM$1;

    move-object v3, v1

    move-object v4, p3

    move-object v5, v0

    move-object v6, p0

    move-object v7, p4

    move-object v8, p1

    move-object v9, p2

    invoke-direct/range {v3 .. v9}, Lcz/acrobits/commons/FSM$1;-><init>(Lcz/acrobits/commons/FSM;Landroidx/lifecycle/LiveData;Landroidx/lifecycle/MutableLiveData;Ljava/util/Set;Landroidx/lifecycle/LifecycleOwner;Ljava/util/Set;)V

    invoke-virtual {v0, p1, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    :cond_1
    return-void
.end method

.method public static of(Landroidx/lifecycle/LifecycleOwner;Ljava/util/Set;Lcz/acrobits/commons/FSM;Ljava/util/Set;)Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/FSM;",
            ">(",
            "Landroidx/lifecycle/LifecycleOwner;",
            "Ljava/util/Set<",
            "Lcz/acrobits/commons/FSM$LiveState<",
            "TT;>;>;TT;",
            "Ljava/util/Set<",
            "TT;>;)",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;"
        }
    .end annotation

    const-string v0, "owner is null"

    .line 99
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "transitions are null"

    .line 100
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "initial state is null"

    .line 101
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "terminal states are null"

    .line 102
    invoke-static {p3, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 104
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0, p2}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    .line 106
    invoke-static {v0, p0, p1, p2, p3}, Lcz/acrobits/commons/FSM$-CC;->attach(Landroidx/lifecycle/MutableLiveData;Landroidx/lifecycle/LifecycleOwner;Ljava/util/Set;Lcz/acrobits/commons/FSM;Ljava/util/Set;)V

    return-object v0
.end method
