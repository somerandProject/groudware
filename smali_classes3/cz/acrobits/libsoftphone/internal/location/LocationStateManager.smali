.class public interface abstract Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;
.super Ljava/lang/Object;
.source "LocationStateManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/SDKServices$Service;


# virtual methods
.method public abstract onLocationStateFinished()V
.end method

.method public abstract onStateChanged(Ljava/util/Set;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/internal/location/LocationUseCase;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract setListener(Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;)V
.end method
