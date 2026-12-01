.class public Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "CallRedirectionManagerImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/call/CallRedirectionManager;
.implements Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/call/CallRedirectionManager;",
        "Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;"
    }
.end annotation


# instance fields
.field private final mOnSourceChangedCallbacks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnSourceChangedCallback;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnStateChangedCallbacks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnTargetChangedCallbacks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 13
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 18
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnSourceChangedCallbacks:Ljava/util/Set;

    .line 19
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnTargetChangedCallbacks:Ljava/util/Set;

    .line 20
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnStateChangedCallbacks:Ljava/util/Set;

    return-void
.end method

.method private static onSourceChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 55
    const-class v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;->fireOnSourceChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method private static onStateChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/call/RedirectState;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 73
    const-class v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;->fireOnStateChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/call/RedirectState;)V

    return-void
.end method

.method private static onTargetChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 64
    const-class v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerCallbacks;->fireOnTargetChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method


# virtual methods
.method public native canInitiateRedirect()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native cancelRedirect()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public fireOnSourceChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 151
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnSourceChangedCallbacks:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnSourceChangedCallback;

    .line 152
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnSourceChangedCallback;->onSourceChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public fireOnStateChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/call/RedirectState;)V
    .locals 2

    .line 167
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnStateChangedCallbacks:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;

    .line 168
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;->onStateChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/call/RedirectState;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public fireOnTargetChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 159
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnTargetChangedCallbacks:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;

    .line 160
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;->onTargetChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public native getCurrentRedirectFlow()Lcz/acrobits/libsoftphone/call/RedirectType;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getRedirectCapabilities(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/call/RedirectCapabilities;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getRedirectSource()Lcz/acrobits/libsoftphone/event/CallEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getRedirectTarget()Lcz/acrobits/libsoftphone/event/CallEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getState()Lcz/acrobits/libsoftphone/call/RedirectState;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isAttendedTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isAttendedTransferTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isBlindTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isBlindTransferTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isForwardingSource(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isRedirectParticipant(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public synthetic lambda$registerOnSourceChangedCallback$0$cz-acrobits-libsoftphone-call-CallRedirectionManagerImpl(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnSourceChangedCallback;)V
    .locals 1

    .line 28
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnSourceChangedCallbacks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public synthetic lambda$registerOnStateChangedCallback$2$cz-acrobits-libsoftphone-call-CallRedirectionManagerImpl(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;)V
    .locals 1

    .line 46
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnStateChangedCallbacks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public synthetic lambda$registerOnTargetChangedCallback$1$cz-acrobits-libsoftphone-call-CallRedirectionManagerImpl(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;)V
    .locals 1

    .line 37
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnTargetChangedCallbacks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public native performAttendedTransfer()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native performAttendedTransferBetween(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native performBlindTransferToTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native performForwardToTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public registerOnSourceChangedCallback(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnSourceChangedCallback;)Lcz/acrobits/commons/Disposable;
    .locals 1

    .line 27
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnSourceChangedCallbacks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnSourceChangedCallback;)V

    invoke-static {v0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public registerOnStateChangedCallback(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;)Lcz/acrobits/commons/Disposable;
    .locals 1

    .line 45
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnStateChangedCallbacks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 46
    new-instance v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;)V

    invoke-static {v0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public registerOnTargetChangedCallback(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;)Lcz/acrobits/commons/Disposable;
    .locals 1

    .line 36
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->mOnTargetChangedCallbacks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;)V

    invoke-static {v0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public native setAttendedTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setAttendedTransferTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setBlindTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setForwardingSource(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
