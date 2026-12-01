.class Lcz/acrobits/commons/livedata/FluentLiveData$1;
.super Ljava/lang/Object;
.source "FluentLiveData.java"

# interfaces
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/commons/livedata/FluentLiveData;->switchMap(Landroidx/arch/core/util/Function;)Lcz/acrobits/commons/livedata/FluentLiveData;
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
.field private mLiveData:Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/LiveData<",
            "TR;>;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/commons/livedata/FluentLiveData;

.field final synthetic val$result:Landroidx/lifecycle/MediatorLiveData;

.field final synthetic val$switchMapFunction:Landroidx/arch/core/util/Function;


# direct methods
.method public static synthetic $r8$lambda$ne5mTieEERKnapZF92XHH5TVph4(Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    invoke-virtual {p0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method constructor <init>(Lcz/acrobits/commons/livedata/FluentLiveData;Landroidx/arch/core/util/Function;Landroidx/lifecycle/MediatorLiveData;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 94
    iput-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$1;->this$0:Lcz/acrobits/commons/livedata/FluentLiveData;

    iput-object p2, p0, Lcz/acrobits/commons/livedata/FluentLiveData$1;->val$switchMapFunction:Landroidx/arch/core/util/Function;

    iput-object p3, p0, Lcz/acrobits/commons/livedata/FluentLiveData$1;->val$result:Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 p1, 0x0

    .line 95
    iput-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$1;->mLiveData:Landroidx/lifecycle/LiveData;

    return-void
.end method


# virtual methods
.method public onChanged(Ljava/lang/Object;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 99
    iget-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$1;->val$switchMapFunction:Landroidx/arch/core/util/Function;

    invoke-interface {v0, p1}, Landroidx/arch/core/util/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroidx/lifecycle/LiveData;

    .line 100
    iget-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$1;->mLiveData:Landroidx/lifecycle/LiveData;

    if-ne v0, p1, :cond_0

    return-void

    :cond_0
    if-eqz v0, :cond_1

    .line 104
    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$1;->val$result:Landroidx/lifecycle/MediatorLiveData;

    invoke-virtual {v1, v0}, Landroidx/lifecycle/MediatorLiveData;->removeSource(Landroidx/lifecycle/LiveData;)V

    .line 106
    :cond_1
    iput-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$1;->mLiveData:Landroidx/lifecycle/LiveData;

    if-eqz p1, :cond_2

    .line 108
    iget-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$1;->val$result:Landroidx/lifecycle/MediatorLiveData;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/commons/livedata/FluentLiveData$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$1$$ExternalSyntheticLambda0;-><init>(Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v0, p1, v1}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    :cond_2
    return-void
.end method
