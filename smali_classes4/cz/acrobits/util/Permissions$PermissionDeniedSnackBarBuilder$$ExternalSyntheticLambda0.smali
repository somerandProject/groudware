.class public final synthetic Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/permission/Permission;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/permission/Permission;

    iput-object p2, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/OnPermissionResult;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/permission/Permission;

    iget-object v1, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/OnPermissionResult;

    invoke-static {v0, v1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->lambda$withActionForPermission$0(Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method
