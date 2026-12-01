.class public interface abstract Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;
.super Ljava/lang/Object;
.source "AggregatePermissionResult.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$Builder;
    }
.end annotation


# virtual methods
.method public abstract allDenied()Z
.end method

.method public abstract allDeniedPermanently()Z
.end method

.method public abstract allGranted()Z
.end method

.method public abstract anyDenied()Z
.end method

.method public abstract anyDeniedPermanently()Z
.end method

.method public abstract anyGranted()Z
.end method

.method public abstract getDeniedPermanentlyPermissions()Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end method

.method public abstract getDeniedPermissions()Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end method

.method public abstract getGrantedPermissions()Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end method
