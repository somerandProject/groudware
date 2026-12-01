.class Lcz/acrobits/commons/FSM$MutableLiveState$1;
.super Ljava/lang/Object;
.source "FSM.java"

# interfaces
.implements Lcz/acrobits/commons/FSM$MutableLiveState;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/commons/FSM$MutableLiveState$-CC;->of(Lcz/acrobits/commons/FSM;)Lcz/acrobits/commons/FSM$MutableLiveState;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/commons/FSM$MutableLiveState<",
        "TT;>;"
    }
.end annotation


# instance fields
.field final synthetic val$liveData:Landroidx/lifecycle/MutableLiveData;

.field final synthetic val$state:Lcz/acrobits/commons/FSM;


# direct methods
.method constructor <init>(Landroidx/lifecycle/MutableLiveData;Lcz/acrobits/commons/FSM;)V
    .locals 0

    .line 62
    iput-object p1, p0, Lcz/acrobits/commons/FSM$MutableLiveState$1;->val$liveData:Landroidx/lifecycle/MutableLiveData;

    iput-object p2, p0, Lcz/acrobits/commons/FSM$MutableLiveState$1;->val$state:Lcz/acrobits/commons/FSM;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public bridge synthetic getLiveData()Landroidx/lifecycle/LiveData;
    .locals 1

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/commons/FSM$MutableLiveState$1;->getLiveData()Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    return-object v0
.end method

.method public getLiveData()Landroidx/lifecycle/MutableLiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/MutableLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 84
    iget-object v0, p0, Lcz/acrobits/commons/FSM$MutableLiveState$1;->val$liveData:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method public getState()Lcz/acrobits/commons/FSM;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    .line 78
    iget-object v0, p0, Lcz/acrobits/commons/FSM$MutableLiveState$1;->val$state:Lcz/acrobits/commons/FSM;

    return-object v0
.end method

.method public postValue(Lcz/acrobits/commons/FSM;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 66
    iget-object v0, p0, Lcz/acrobits/commons/FSM$MutableLiveState$1;->val$liveData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V

    return-void
.end method

.method public setValue(Lcz/acrobits/commons/FSM;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 72
    iget-object v0, p0, Lcz/acrobits/commons/FSM$MutableLiveState$1;->val$liveData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method
