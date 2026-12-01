.class Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;
.super Ljava/lang/Object;
.source "AggregatePermissionResult.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$-CC;->of(Ljava/util/Map;)Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic val$denied:Ljava/util/List;

.field final synthetic val$deniedPermanently:Ljava/util/List;

.field final synthetic val$granted:Ljava/util/List;


# direct methods
.method constructor <init>(Ljava/util/List;Ljava/util/List;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 112
    iput-object p1, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$granted:Ljava/util/List;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$denied:Ljava/util/List;

    iput-object p3, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$deniedPermanently:Ljava/util/List;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public allDenied()Z
    .locals 1

    .line 150
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$granted:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    return v0
.end method

.method public allDeniedPermanently()Z
    .locals 1

    .line 158
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$granted:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$denied:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public allGranted()Z
    .locals 1

    .line 142
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$denied:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$deniedPermanently:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public anyDenied()Z
    .locals 1

    .line 174
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$denied:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$deniedPermanently:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method public anyDeniedPermanently()Z
    .locals 1

    .line 182
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$deniedPermanently:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public anyGranted()Z
    .locals 1

    .line 166
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$granted:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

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

    .line 134
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$deniedPermanently:Ljava/util/List;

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

    .line 126
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$denied:Ljava/util/List;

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

    .line 118
    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$1;->val$granted:Ljava/util/List;

    return-object v0
.end method
