.class public interface abstract Lcz/acrobits/commons/FSM$MutableLiveState;
.super Ljava/lang/Object;
.source "FSM.java"

# interfaces
.implements Lcz/acrobits/commons/FSM$LiveState;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/commons/FSM;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "MutableLiveState"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T::",
        "Lcz/acrobits/commons/FSM;",
        ">",
        "Ljava/lang/Object;",
        "Lcz/acrobits/commons/FSM$LiveState<",
        "TT;>;"
    }
.end annotation


# virtual methods
.method public abstract getLiveData()Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/MutableLiveData<",
            "TT;>;"
        }
    .end annotation
.end method

.method public abstract postValue(Lcz/acrobits/commons/FSM;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation
.end method

.method public abstract setValue(Lcz/acrobits/commons/FSM;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation
.end method
