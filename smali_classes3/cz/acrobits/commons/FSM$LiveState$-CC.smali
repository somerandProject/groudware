.class public final synthetic Lcz/acrobits/commons/FSM$LiveState$-CC;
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
.method public static of(Lcz/acrobits/commons/FSM;Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/FSM$LiveState;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/FSM;",
            ">(TT;",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;)",
            "Lcz/acrobits/commons/FSM$LiveState<",
            "TT;>;"
        }
    .end annotation

    const-string v0, "state is null"

    .line 25
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "liveData are null"

    .line 26
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 28
    new-instance v0, Lcz/acrobits/commons/FSM$LiveState$1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/commons/FSM$LiveState$1;-><init>(Lcz/acrobits/commons/FSM;Landroidx/lifecycle/LiveData;)V

    return-object v0
.end method
