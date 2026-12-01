.class public Lcz/acrobits/util/InternalLiveData;
.super Landroidx/lifecycle/MutableLiveData;
.source "InternalLiveData.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Landroidx/lifecycle/MutableLiveData<",
        "TT;>;"
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    return-void
.end method

.method public constructor <init>(Ljava/lang/Object;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 14
    invoke-direct {p0, p1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public notifyObservers()V
    .locals 1

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/util/InternalLiveData;->hasObservers()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/util/InternalLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public notifyObserversInWorker()V
    .locals 1

    .line 34
    invoke-virtual {p0}, Lcz/acrobits/util/InternalLiveData;->hasObservers()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 35
    invoke-virtual {p0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/util/InternalLiveData;->postValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/InternalLiveData$OnUpdateCallback<",
            "TT;>;)V"
        }
    .end annotation

    .line 42
    invoke-virtual {p0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-interface {p1, v0}, Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;->onUpdate(Ljava/lang/Object;)V

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/util/InternalLiveData;->notifyObservers()V

    return-void
.end method

.method public updateValueInWorker(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/InternalLiveData$OnUpdateCallback<",
            "TT;>;)V"
        }
    .end annotation

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-interface {p1, v0}, Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;->onUpdate(Ljava/lang/Object;)V

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/util/InternalLiveData;->notifyObserversInWorker()V

    return-void
.end method
