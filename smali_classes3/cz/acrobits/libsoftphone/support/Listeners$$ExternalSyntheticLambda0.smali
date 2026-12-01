.class public final synthetic Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/permission/PermissionCallback;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionCallback;->onResult(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    return-void
.end method
