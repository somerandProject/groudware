.class public Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.super Lcz/acrobits/common/viewmvx/BaseViewMvx;
.source "BaseObservableViewMvx.java"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<",
        "ListenerType:Ljava/lang/Object;",
        ">",
        "Lcz/acrobits/common/viewmvx/BaseViewMvx;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "T",
        "ListenerType;",
        ">;"
    }
.end annotation


# instance fields
.field private mListeners:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "T",
            "ListenerType;",
            ">;"
        }
    .end annotation
.end field

.field private mRootView:Landroid/view/View;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 12
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseViewMvx;-><init>()V

    .line 16
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;->mListeners:Ljava/util/Set;

    return-void
.end method


# virtual methods
.method protected final findViewById(I)Landroid/view/View;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Landroid/view/View;",
            ">(I)TT;"
        }
    .end annotation

    .line 61
    iget-object v0, p0, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;->mRootView:Landroid/view/View;

    invoke-virtual {v0, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method protected getListeners()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "T",
            "ListenerType;",
            ">;"
        }
    .end annotation

    .line 39
    iget-object v0, p0, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;->mListeners:Ljava/util/Set;

    return-object v0
.end method

.method public getRootView()Landroid/view/View;
    .locals 1

    .line 47
    iget-object v0, p0, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;->mRootView:Landroid/view/View;

    return-object v0
.end method

.method public registerListener(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(T",
            "ListenerType;",
            ")V"
        }
    .end annotation

    if-eqz p1, :cond_0

    .line 24
    iget-object v0, p0, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;->mListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    :cond_0
    return-void
.end method

.method protected setRootView(Landroid/view/View;)V
    .locals 0

    .line 54
    iput-object p1, p0, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;->mRootView:Landroid/view/View;

    return-void
.end method

.method public unregisterListener(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(T",
            "ListenerType;",
            ")V"
        }
    .end annotation

    .line 32
    iget-object v0, p0, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;->mListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method
