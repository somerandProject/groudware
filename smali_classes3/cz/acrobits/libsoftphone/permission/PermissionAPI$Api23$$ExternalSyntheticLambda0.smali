.class public final synthetic Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->requestPermissions()V

    return-void
.end method
