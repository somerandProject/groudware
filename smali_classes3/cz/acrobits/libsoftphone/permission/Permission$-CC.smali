.class public final synthetic Lcz/acrobits/libsoftphone/permission/Permission$-CC;
.super Ljava/lang/Object;
.source "Permission.java"


# direct methods
.method static constructor <clinit>()V
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public static alwaysGranted()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 1

    .line 62
    sget-object v0, Lcz/acrobits/libsoftphone/permission/AlwaysGrantedPermission;->INSTANCE:Lcz/acrobits/libsoftphone/permission/Permission;

    return-object v0
.end method

.method public static check(Ljava/lang/String;)Z
    .locals 0

    .line 130
    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->check(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 2

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/String;

    const/4 v1, 0x0

    aput-object p0, v0, v1

    .line 45
    invoke-static {v0}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/util/List;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p0

    return-object p0
.end method

.method public static fromStrings(Ljava/util/List;)Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Lcz/acrobits/libsoftphone/permission/Permission;"
        }
    .end annotation

    .line 29
    invoke-interface {p0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 30
    sget-object p0, Lcz/acrobits/libsoftphone/permission/AlwaysGrantedPermission;->INSTANCE:Lcz/acrobits/libsoftphone/permission/Permission;

    return-object p0

    .line 31
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/permission/StringPermission;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/permission/StringPermission;-><init>(Ljava/util/List;)V

    return-object v0
.end method

.method public static varargs fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 0

    .line 38
    invoke-static {p0}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/util/List;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p0

    return-object p0
.end method

.method public static getManifestPermissions()Ljava/util/List;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 160
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 163
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    .line 164
    invoke-virtual {v1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v2

    invoke-virtual {v1}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v1

    const/16 v3, 0x1000

    invoke-virtual {v2, v1, v3}, Landroid/content/pm/PackageManager;->getPackageInfo(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;

    move-result-object v1

    .line 165
    iget-object v1, v1, Landroid/content/pm/PackageInfo;->requestedPermissions:[Ljava/lang/String;

    invoke-static {v1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->addAll(Ljava/util/Collection;)Z
    :try_end_0
    .catch Landroid/content/pm/PackageManager$NameNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v1

    .line 169
    sget-object v2, Lcz/acrobits/libsoftphone/permission/Permission;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v2, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :goto_0
    return-object v0
.end method

.method public static merge(Ljava/lang/Iterable;)Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Iterable<",
            "Lcz/acrobits/libsoftphone/permission/Permission;",
            ">;)",
            "Lcz/acrobits/libsoftphone/permission/Permission;"
        }
    .end annotation

    .line 52
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 53
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/permission/Permission;

    .line 54
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    goto :goto_0

    .line 55
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/util/List;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p0

    return-object p0
.end method

.method public static onRequestPermissionResult(I[Ljava/lang/String;[I)V
    .locals 0

    .line 142
    invoke-static {p0, p1, p2}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->onRequestPermissionResult(I[Ljava/lang/String;[I)V

    return-void
.end method

.method public static register(Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;Ljava/lang/String;Z)V
    .locals 0

    .line 74
    invoke-static {p0, p1, p2}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->register(Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;Ljava/lang/String;Z)V

    return-void
.end method

.method public static request(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;)V
    .locals 0

    .line 117
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->request(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;)V

    return-void
.end method

.method public static shouldShowPermissionRationale(Ljava/lang/String;Landroid/app/Activity;)Z
    .locals 0

    .line 153
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->shouldShowRationale(Ljava/lang/String;Landroid/app/Activity;)Z

    move-result p0

    return p0
.end method

.method public static unregister(Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;Ljava/lang/String;)V
    .locals 0

    .line 85
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->unregister(Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;Ljava/lang/String;)V

    return-void
.end method

.method public static varargs unregister(Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;[Ljava/lang/String;)V
    .locals 3

    .line 96
    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_0

    aget-object v2, p1, v1

    .line 97
    invoke-static {p0, v2}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->unregister(Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;Ljava/lang/String;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method
