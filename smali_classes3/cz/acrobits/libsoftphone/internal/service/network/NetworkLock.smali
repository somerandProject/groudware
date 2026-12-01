.class public interface abstract Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;
.super Ljava/lang/Object;
.source "NetworkLock.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;
    }
.end annotation


# virtual methods
.method public abstract addListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;)Lcz/acrobits/commons/Disposable;
.end method

.method public abstract isLockFulfilled()Z
.end method

.method public abstract isLockRequested()Z
.end method

.method public abstract lock()V
.end method

.method public abstract unlock()V
.end method
