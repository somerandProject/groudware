.class public abstract Lcz/acrobits/app/Fragment;
.super Landroidx/fragment/app/Fragment;
.source "Fragment.java"


# instance fields
.field private final mOnDestroyDisposer:Lcz/acrobits/commons/DisposableHolder;

.field private final mOnDestroyViewDisposer:Lcz/acrobits/commons/DisposableHolder;

.field private final mOnPauseDisposer:Lcz/acrobits/commons/DisposableHolder;

.field private final mOnStopDisposer:Lcz/acrobits/commons/DisposableHolder;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 23
    invoke-direct {p0}, Landroidx/fragment/app/Fragment;-><init>()V

    .line 27
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Fragment;->mOnDestroyDisposer:Lcz/acrobits/commons/DisposableHolder;

    .line 28
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Fragment;->mOnDestroyViewDisposer:Lcz/acrobits/commons/DisposableHolder;

    .line 29
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Fragment;->mOnStopDisposer:Lcz/acrobits/commons/DisposableHolder;

    .line 30
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Fragment;->mOnPauseDisposer:Lcz/acrobits/commons/DisposableHolder;

    return-void
.end method

.method protected static getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/app/Application$Service;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/RuntimeException;
        }
    .end annotation

    .line 142
    invoke-static {p0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method protected disposeWhenDestroyed(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 149
    iget-object v0, p0, Lcz/acrobits/app/Fragment;->mOnDestroyDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method protected disposeWhenPaused(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 170
    iget-object v0, p0, Lcz/acrobits/app/Fragment;->mOnPauseDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method protected disposeWhenStopped(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 163
    iget-object v0, p0, Lcz/acrobits/app/Fragment;->mOnStopDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method protected disposeWhenViewDestroyed(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 156
    iget-object v0, p0, Lcz/acrobits/app/Fragment;->mOnDestroyViewDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method public onBackPressed()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 44
    invoke-static {}, Lcz/acrobits/injector/Injector;->instance()Lcz/acrobits/injector/Injector;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/injector/Injector;->inject(Ljava/lang/Object;)V

    .line 45
    invoke-super {p0, p1}, Landroidx/fragment/app/Fragment;->onCreate(Landroid/os/Bundle;)V

    .line 46
    instance-of p1, p0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    if-eqz p1, :cond_0

    .line 47
    sget-object p1, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    move-object v0, p0

    check-cast v0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    :cond_0
    return-void
.end method

.method public onDestroy()V
    .locals 2

    .line 60
    iget-object v0, p0, Lcz/acrobits/app/Fragment;->mOnDestroyDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 61
    instance-of v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    if-eqz v0, :cond_0

    .line 62
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 64
    :cond_0
    invoke-super {p0}, Landroidx/fragment/app/Fragment;->onDestroy()V

    return-void
.end method

.method public onDestroyView()V
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/app/Fragment;->mOnDestroyViewDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 73
    invoke-super {p0}, Landroidx/fragment/app/Fragment;->onDestroyView()V

    return-void
.end method

.method public onPause()V
    .locals 1

    .line 90
    iget-object v0, p0, Lcz/acrobits/app/Fragment;->mOnPauseDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 91
    invoke-super {p0}, Landroidx/fragment/app/Fragment;->onPause()V

    return-void
.end method

.method public onStop()V
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/app/Fragment;->mOnStopDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 82
    invoke-super {p0}, Landroidx/fragment/app/Fragment;->onStop()V

    return-void
.end method

.method public onThemed()V
    .locals 0

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 0

    .line 128
    invoke-super {p0, p1, p2}, Landroidx/fragment/app/Fragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 129
    sget p2, Lcz/acrobits/gui/R$id;->fragment:I

    invoke-virtual {p1, p2, p0}, Landroid/view/View;->setTag(ILjava/lang/Object;)V

    .line 130
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object p2

    invoke-virtual {p2, p1}, Lcz/acrobits/theme/Theme;->apply(Landroid/view/View;)V

    .line 131
    invoke-virtual {p0}, Lcz/acrobits/app/Fragment;->onThemed()V

    return-void
.end method
