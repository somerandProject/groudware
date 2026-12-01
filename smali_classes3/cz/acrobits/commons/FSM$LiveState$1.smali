.class Lcz/acrobits/commons/FSM$LiveState$1;
.super Ljava/lang/Object;
.source "FSM.java"

# interfaces
.implements Lcz/acrobits/commons/FSM$LiveState;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/commons/FSM$LiveState$-CC;->of(Lcz/acrobits/commons/FSM;Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/FSM$LiveState;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/commons/FSM$LiveState<",
        "TT;>;"
    }
.end annotation


# instance fields
.field final synthetic val$liveData:Landroidx/lifecycle/LiveData;

.field final synthetic val$state:Lcz/acrobits/commons/FSM;


# direct methods
.method constructor <init>(Lcz/acrobits/commons/FSM;Landroidx/lifecycle/LiveData;)V
    .locals 0

    .line 29
    iput-object p1, p0, Lcz/acrobits/commons/FSM$LiveState$1;->val$state:Lcz/acrobits/commons/FSM;

    iput-object p2, p0, Lcz/acrobits/commons/FSM$LiveState$1;->val$liveData:Landroidx/lifecycle/LiveData;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getLiveData()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;"
        }
    .end annotation

    .line 39
    iget-object v0, p0, Lcz/acrobits/commons/FSM$LiveState$1;->val$liveData:Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public getState()Lcz/acrobits/commons/FSM;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    .line 33
    iget-object v0, p0, Lcz/acrobits/commons/FSM$LiveState$1;->val$state:Lcz/acrobits/commons/FSM;

    return-object v0
.end method
