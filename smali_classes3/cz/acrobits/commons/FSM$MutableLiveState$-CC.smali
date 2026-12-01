.class public final synthetic Lcz/acrobits/commons/FSM$MutableLiveState$-CC;
.super Ljava/lang/Object;
.source "FSM.java"


# annotations
.annotation build Lcom/android/tools/r8/annotations/SynthesizedClass;
    kind = "$-CC"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T::",
        "Lcz/acrobits/commons/FSM;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# direct methods
.method public static bridge synthetic $default$getLiveData(Lcz/acrobits/commons/FSM$MutableLiveState;)Landroidx/lifecycle/LiveData;
    .locals 1
    .param p0, "_this"    # Lcz/acrobits/commons/FSM$MutableLiveState;

    .line 45
    invoke-interface {p0}, Lcz/acrobits/commons/FSM$MutableLiveState;->getLiveData()Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    return-object v0
.end method

.method public static of(Lcz/acrobits/commons/FSM;)Lcz/acrobits/commons/FSM$MutableLiveState;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/FSM;",
            ">(TT;)",
            "Lcz/acrobits/commons/FSM$MutableLiveState<",
            "TT;>;"
        }
    .end annotation

    const-string v0, "state is null"

    .line 57
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 59
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0, p0}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    .line 61
    new-instance v1, Lcz/acrobits/commons/FSM$MutableLiveState$1;

    invoke-direct {v1, v0, p0}, Lcz/acrobits/commons/FSM$MutableLiveState$1;-><init>(Landroidx/lifecycle/MutableLiveData;Lcz/acrobits/commons/FSM;)V

    return-object v1
.end method
