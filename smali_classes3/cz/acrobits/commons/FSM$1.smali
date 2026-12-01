.class Lcz/acrobits/commons/FSM$1;
.super Ljava/lang/Object;
.source "FSM.java"

# interfaces
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/commons/FSM$-CC;->attach(Landroidx/lifecycle/MutableLiveData;Landroidx/lifecycle/LifecycleOwner;Ljava/util/Set;Lcz/acrobits/commons/FSM;Ljava/util/Set;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroidx/lifecycle/Observer<",
        "TT;>;"
    }
.end annotation


# instance fields
.field final synthetic val$currentState:Lcz/acrobits/commons/FSM;

.field final synthetic val$liveCurrentState:Landroidx/lifecycle/MutableLiveData;

.field final synthetic val$liveData:Landroidx/lifecycle/LiveData;

.field final synthetic val$owner:Landroidx/lifecycle/LifecycleOwner;

.field final synthetic val$terminalStates:Ljava/util/Set;

.field final synthetic val$transitions:Ljava/util/Set;


# direct methods
.method constructor <init>(Lcz/acrobits/commons/FSM;Landroidx/lifecycle/LiveData;Landroidx/lifecycle/MutableLiveData;Ljava/util/Set;Landroidx/lifecycle/LifecycleOwner;Ljava/util/Set;)V
    .locals 0

    .line 128
    iput-object p1, p0, Lcz/acrobits/commons/FSM$1;->val$currentState:Lcz/acrobits/commons/FSM;

    iput-object p2, p0, Lcz/acrobits/commons/FSM$1;->val$liveData:Landroidx/lifecycle/LiveData;

    iput-object p3, p0, Lcz/acrobits/commons/FSM$1;->val$liveCurrentState:Landroidx/lifecycle/MutableLiveData;

    iput-object p4, p0, Lcz/acrobits/commons/FSM$1;->val$terminalStates:Ljava/util/Set;

    iput-object p5, p0, Lcz/acrobits/commons/FSM$1;->val$owner:Landroidx/lifecycle/LifecycleOwner;

    iput-object p6, p0, Lcz/acrobits/commons/FSM$1;->val$transitions:Ljava/util/Set;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onChanged(Lcz/acrobits/commons/FSM;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 132
    iget-object v0, p0, Lcz/acrobits/commons/FSM$1;->val$currentState:Lcz/acrobits/commons/FSM;

    invoke-static {v0, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 135
    :cond_0
    iget-object v0, p0, Lcz/acrobits/commons/FSM$1;->val$liveData:Landroidx/lifecycle/LiveData;

    invoke-virtual {v0, p0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 137
    iget-object v0, p0, Lcz/acrobits/commons/FSM$1;->val$liveCurrentState:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V

    .line 139
    iget-object v0, p0, Lcz/acrobits/commons/FSM$1;->val$terminalStates:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    return-void

    .line 142
    :cond_1
    iget-object v0, p0, Lcz/acrobits/commons/FSM$1;->val$liveCurrentState:Landroidx/lifecycle/MutableLiveData;

    iget-object v1, p0, Lcz/acrobits/commons/FSM$1;->val$owner:Landroidx/lifecycle/LifecycleOwner;

    iget-object v2, p0, Lcz/acrobits/commons/FSM$1;->val$transitions:Ljava/util/Set;

    iget-object v3, p0, Lcz/acrobits/commons/FSM$1;->val$terminalStates:Ljava/util/Set;

    invoke-static {v0, v1, v2, p1, v3}, Lcz/acrobits/commons/FSM$-CC;->attach(Landroidx/lifecycle/MutableLiveData;Landroidx/lifecycle/LifecycleOwner;Ljava/util/Set;Lcz/acrobits/commons/FSM;Ljava/util/Set;)V

    return-void
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 128
    check-cast p1, Lcz/acrobits/commons/FSM;

    invoke-virtual {p0, p1}, Lcz/acrobits/commons/FSM$1;->onChanged(Lcz/acrobits/commons/FSM;)V

    return-void
.end method
