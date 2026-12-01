.class Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;
.super Ljava/lang/Object;
.source "ChromeClientHandler.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->onPermissionRequest(Landroid/webkit/PermissionRequest;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field requestProcessed:Z

.field final synthetic this$1:Lcz/acrobits/util/ChromeClientHandler$ChromeClient;

.field final synthetic val$permissionRequest:Lcz/acrobits/libsoftphone/permission/Permission;

.field final synthetic val$request:Landroid/webkit/PermissionRequest;


# direct methods
.method constructor <init>(Lcz/acrobits/util/ChromeClientHandler$ChromeClient;Lcz/acrobits/libsoftphone/permission/Permission;Landroid/webkit/PermissionRequest;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 162
    iput-object p1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->this$1:Lcz/acrobits/util/ChromeClientHandler$ChromeClient;

    iput-object p2, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->val$permissionRequest:Lcz/acrobits/libsoftphone/permission/Permission;

    iput-object p3, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->val$request:Landroid/webkit/PermissionRequest;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 p1, 0x0

    .line 163
    iput-boolean p1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->requestProcessed:Z

    return-void
.end method


# virtual methods
.method public onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 2

    .line 170
    iget-boolean v0, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->requestProcessed:Z

    if-eqz v0, :cond_0

    return-void

    .line 176
    :cond_0
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    const/4 v0, 0x1

    if-eqz p1, :cond_1

    .line 178
    iget-object p1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->val$permissionRequest:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 181
    iget-object p1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->val$request:Landroid/webkit/PermissionRequest;

    invoke-virtual {p1}, Landroid/webkit/PermissionRequest;->getResources()[Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/webkit/PermissionRequest;->grant([Ljava/lang/String;)V

    .line 182
    iput-boolean v0, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->requestProcessed:Z

    goto :goto_0

    .line 187
    :cond_1
    iget-object p1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->val$request:Landroid/webkit/PermissionRequest;

    invoke-virtual {p1}, Landroid/webkit/PermissionRequest;->deny()V

    .line 188
    iput-boolean v0, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;->requestProcessed:Z

    :cond_2
    :goto_0
    return-void
.end method
