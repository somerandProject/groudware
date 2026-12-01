.class public Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;
.super Ljava/lang/Object;
.source "PermissionAPI.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/permission/PermissionAPI;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api21"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 53
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public check(Ljava/lang/String;)Z
    .locals 1

    .line 61
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, p1}, Landroidx/core/content/ContextCompat;->checkSelfPermission(Landroid/content/Context;Ljava/lang/String;)I

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public isOneTimePermission(Ljava/lang/String;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method public onRequestPermissionResult(I[Ljava/lang/String;[I)V
    .locals 1

    .line 94
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const/4 p3, 0x1

    new-array p3, p3, [Ljava/lang/Object;

    invoke-static {p2}, Ljava/util/Arrays;->toString([Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    const/4 v0, 0x0

    aput-object p2, p3, v0

    const-string p2, "Unexpected asynchronous result for permission %s"

    invoke-virtual {p1, p2, p3}, Lcz/acrobits/ali/Log;->bug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public request(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;)V
    .locals 0

    .line 80
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 81
    sget-object p1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    goto :goto_0

    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    :goto_0
    if-eqz p2, :cond_1

    .line 83
    invoke-interface {p2, p1}, Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;->onPermission(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    :cond_1
    return-void
.end method

.method public shouldShowRationale(Ljava/lang/String;Landroid/app/Activity;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method
