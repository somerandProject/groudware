.class public final synthetic Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Runnable;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda1;->f$0:Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda1;->f$0:Ljava/lang/Runnable;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->lambda$showContactsPermissionDialog$0(Ljava/lang/Runnable;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
