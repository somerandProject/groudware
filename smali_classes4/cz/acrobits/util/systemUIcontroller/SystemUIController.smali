.class public abstract Lcz/acrobits/util/systemUIcontroller/SystemUIController;
.super Ljava/lang/Object;
.source "SystemUIController.java"

# interfaces
.implements Landroidx/lifecycle/DefaultLifecycleObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;
    }
.end annotation


# instance fields
.field private final mHideSystemBarsOwners:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Landroidx/lifecycle/LifecycleOwner;",
            ">;"
        }
    .end annotation
.end field

.field private final mSystemBarsInsets:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 23
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->mSystemBarsInsets:Landroidx/lifecycle/MutableLiveData;

    .line 24
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->mHideSystemBarsOwners:Ljava/util/Set;

    .line 30
    invoke-direct {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->initializeInsets()V

    return-void
.end method

.method private createSystemBarsInsets(Landroidx/core/view/WindowInsetsCompat;)Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;
    .locals 4

    .line 84
    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->systemBars()I

    move-result v0

    invoke-virtual {p1, v0}, Landroidx/core/view/WindowInsetsCompat;->getInsetsIgnoringVisibility(I)Landroidx/core/graphics/Insets;

    move-result-object p1

    .line 85
    new-instance v0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;

    iget v1, p1, Landroidx/core/graphics/Insets;->left:I

    iget v2, p1, Landroidx/core/graphics/Insets;->top:I

    iget v3, p1, Landroidx/core/graphics/Insets;->right:I

    iget p1, p1, Landroidx/core/graphics/Insets;->bottom:I

    invoke-direct {v0, v1, v2, v3, p1}, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;-><init>(IIII)V

    return-object v0
.end method

.method private initializeInsets()V
    .locals 2

    .line 45
    invoke-virtual {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->getContentView()Landroid/view/View;

    move-result-object v0

    new-instance v1, Lcz/acrobits/util/systemUIcontroller/SystemUIController$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/util/systemUIcontroller/SystemUIController;)V

    invoke-static {v0, v1}, Landroidx/core/view/ViewCompat;->setOnApplyWindowInsetsListener(Landroid/view/View;Landroidx/core/view/OnApplyWindowInsetsListener;)V

    .line 56
    invoke-virtual {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->getContentView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/View;->isAttachedToWindow()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 57
    invoke-virtual {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->getContentView()Landroid/view/View;

    move-result-object v0

    invoke-static {v0}, Landroidx/core/view/ViewCompat;->requestApplyInsets(Landroid/view/View;)V

    goto :goto_0

    .line 60
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->getContentView()Landroid/view/View;

    move-result-object v0

    new-instance v1, Lcz/acrobits/util/systemUIcontroller/SystemUIController$1;

    invoke-direct {v1, p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController$1;-><init>(Lcz/acrobits/util/systemUIcontroller/SystemUIController;)V

    invoke-virtual {v0, v1}, Landroid/view/View;->addOnAttachStateChangeListener(Landroid/view/View$OnAttachStateChangeListener;)V

    :goto_0
    return-void
.end method


# virtual methods
.method public abstract getContentView()Landroid/view/View;
.end method

.method public hideSystemBars(Landroidx/lifecycle/LifecycleOwner;)Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/lifecycle/LifecycleOwner;",
            ")",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;",
            ">;"
        }
    .end annotation

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->hideSystemBars()V

    .line 93
    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    .line 94
    iget-object v0, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->mHideSystemBarsOwners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 96
    iget-object p1, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->mSystemBarsInsets:Landroidx/lifecycle/MutableLiveData;

    return-object p1
.end method

.method protected abstract hideSystemBars()V
.end method

.method protected hideSystemBars(Landroid/view/Window;I)V
    .locals 1

    .line 145
    invoke-virtual {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->getContentView()Landroid/view/View;

    move-result-object v0

    invoke-static {p1, v0}, Landroidx/core/view/WindowCompat;->getInsetsController(Landroid/view/Window;Landroid/view/View;)Landroidx/core/view/WindowInsetsControllerCompat;

    move-result-object p1

    const/4 v0, 0x2

    .line 146
    invoke-virtual {p1, v0}, Landroidx/core/view/WindowInsetsControllerCompat;->setSystemBarsBehavior(I)V

    .line 147
    invoke-virtual {p1, p2}, Landroidx/core/view/WindowInsetsControllerCompat;->hide(I)V

    return-void
.end method

.method public synthetic lambda$initializeInsets$0$cz-acrobits-util-systemUIcontroller-SystemUIController(Landroid/view/View;Landroidx/core/view/WindowInsetsCompat;)Landroidx/core/view/WindowInsetsCompat;
    .locals 1

    .line 47
    invoke-direct {p0, p2}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->createSystemBarsInsets(Landroidx/core/view/WindowInsetsCompat;)Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;

    move-result-object p2

    .line 48
    invoke-static {p2}, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->-$$Nest$mhasInsets(Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 50
    iget-object v0, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->mSystemBarsInsets:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    const/4 p2, 0x0

    .line 51
    invoke-static {p1, p2}, Landroidx/core/view/ViewCompat;->setOnApplyWindowInsetsListener(Landroid/view/View;Landroidx/core/view/OnApplyWindowInsetsListener;)V

    .line 53
    :cond_0
    sget-object p1, Landroidx/core/view/WindowInsetsCompat;->CONSUMED:Landroidx/core/view/WindowInsetsCompat;

    return-object p1
.end method

.method public synthetic onCreate(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onCreate(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public onDestroy(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 38
    invoke-virtual {p0, p1}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->restoreSystemBars(Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onPause(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onPause(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onResume(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onResume(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onStart(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onStart(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onStop(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onStop(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method protected abstract restoreSystemBars()V
.end method

.method public restoreSystemBars(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    .line 103
    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroidx/lifecycle/Lifecycle;->removeObserver(Landroidx/lifecycle/LifecycleObserver;)V

    .line 104
    iget-object v0, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->mHideSystemBarsOwners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    .line 105
    iget-object p1, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->mHideSystemBarsOwners:Ljava/util/Set;

    invoke-interface {p1}, Ljava/util/Set;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->restoreSystemBars()V

    :cond_0
    return-void
.end method

.method protected setSystemBarsOverlay(Landroid/view/Window;Z)V
    .locals 0

    xor-int/lit8 p2, p2, 0x1

    .line 119
    invoke-static {p1, p2}, Landroidx/core/view/WindowCompat;->setDecorFitsSystemWindows(Landroid/view/Window;Z)V

    return-void
.end method

.method protected setSystemBarsTransparent(Landroid/view/Window;I)V
    .locals 2

    .line 126
    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->statusBars()I

    move-result v0

    const/4 v1, 0x0

    if-ne p2, v0, :cond_0

    .line 128
    invoke-virtual {p1, v1}, Landroid/view/Window;->setStatusBarColor(I)V

    goto :goto_0

    .line 130
    :cond_0
    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->navigationBars()I

    move-result v0

    if-ne p2, v0, :cond_1

    .line 132
    invoke-virtual {p1, v1}, Landroid/view/Window;->setNavigationBarColor(I)V

    goto :goto_0

    .line 134
    :cond_1
    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->systemBars()I

    move-result v0

    if-ne p2, v0, :cond_2

    .line 136
    invoke-virtual {p1, v1}, Landroid/view/Window;->setStatusBarColor(I)V

    .line 137
    invoke-virtual {p1, v1}, Landroid/view/Window;->setNavigationBarColor(I)V

    :cond_2
    :goto_0
    return-void
.end method

.method protected showSystemBars(Landroid/view/Window;I)V
    .locals 1

    .line 154
    invoke-virtual {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->getContentView()Landroid/view/View;

    move-result-object v0

    invoke-static {p1, v0}, Landroidx/core/view/WindowCompat;->getInsetsController(Landroid/view/Window;Landroid/view/View;)Landroidx/core/view/WindowInsetsControllerCompat;

    move-result-object p1

    .line 155
    invoke-virtual {p1, p2}, Landroidx/core/view/WindowInsetsControllerCompat;->show(I)V

    return-void
.end method
