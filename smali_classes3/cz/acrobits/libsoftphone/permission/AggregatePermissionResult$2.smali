.class Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$2;
.super Ljava/lang/Object;
.source "AggregatePermissionResult.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$-CC;->granted()Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 192
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public allDenied()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public allDeniedPermanently()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public allGranted()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public anyDenied()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public anyDeniedPermanently()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public anyGranted()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public getDeniedPermanentlyPermissions()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 214
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    return-object v0
.end method

.method public getDeniedPermissions()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 206
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    return-object v0
.end method

.method public getGrantedPermissions()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 198
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    return-object v0
.end method
