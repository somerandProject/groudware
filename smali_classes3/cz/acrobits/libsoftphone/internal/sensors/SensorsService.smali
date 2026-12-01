.class public interface abstract Lcz/acrobits/libsoftphone/internal/sensors/SensorsService;
.super Ljava/lang/Object;
.source "SensorsService.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/SDKServices$Service;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;
    }
.end annotation


# virtual methods
.method public abstract getProximityState()Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;",
            ">;"
        }
    .end annotation
.end method
