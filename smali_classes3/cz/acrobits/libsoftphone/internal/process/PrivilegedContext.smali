.class public abstract Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;
.super Landroid/content/ContextWrapper;
.source "PrivilegedContext.java"

# interfaces
.implements Landroidx/lifecycle/LifecycleOwner;


# instance fields
.field private final mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

.field private final mPrivileges:Ljava/util/EnumSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method protected constructor <init>(Ljava/util/EnumSet;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            ">;)V"
        }
    .end annotation

    const/4 v0, 0x0

    .line 37
    invoke-direct {p0, v0}, Landroid/content/ContextWrapper;-><init>(Landroid/content/Context;)V

    .line 30
    new-instance v0, Landroidx/lifecycle/LifecycleRegistry;

    invoke-direct {v0, p0}, Landroidx/lifecycle/LifecycleRegistry;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    .line 38
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->mPrivileges:Ljava/util/EnumSet;

    .line 39
    new-instance p1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext$1;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext$1;-><init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)V

    invoke-virtual {v0, p1}, Landroidx/lifecycle/LifecycleRegistry;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    return-void
.end method


# virtual methods
.method final attachContext(Landroid/content/Context;)V
    .locals 1

    .line 83
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->getBaseContext()Landroid/content/Context;

    move-result-object v0

    if-nez v0, :cond_0

    .line 84
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->attachBaseContext(Landroid/content/Context;)V

    :cond_0
    return-void
.end method

.method public final getLifecycle()Landroidx/lifecycle/Lifecycle;
    .locals 1

    .line 155
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    return-object v0
.end method

.method final getLifecycleRegistry()Landroidx/lifecycle/LifecycleRegistry;
    .locals 1

    .line 146
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    return-object v0
.end method

.method protected final getPrivileges()Ljava/util/EnumSet;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            ">;"
        }
    .end annotation

    .line 139
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->mPrivileges:Ljava/util/EnumSet;

    return-object v0
.end method

.method protected onCreate()V
    .locals 0

    return-void
.end method

.method protected onDestroy()V
    .locals 0

    return-void
.end method

.method protected onStart()V
    .locals 0

    return-void
.end method

.method protected onStartFailed(Ljava/util/EnumSet;Ljava/lang/Throwable;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            ">;",
            "Ljava/lang/Throwable;",
            ")V"
        }
    .end annotation

    return-void
.end method

.method protected onStop()V
    .locals 0

    return-void
.end method
