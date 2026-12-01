.class public final synthetic Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda7;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Ljava/util/concurrent/atomic/AtomicBoolean;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

.field public final synthetic f$2:Lcz/acrobits/libsoftphone/permission/Permission;


# direct methods
.method public synthetic constructor <init>(Ljava/util/concurrent/atomic/AtomicBoolean;Lcz/acrobits/libsoftphone/permission/PermissionCallback;Lcz/acrobits/libsoftphone/permission/Permission;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda7;->f$0:Ljava/util/concurrent/atomic/AtomicBoolean;

    iput-object p2, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda7;->f$1:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    iput-object p3, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda7;->f$2:Lcz/acrobits/libsoftphone/permission/Permission;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda7;->f$0:Ljava/util/concurrent/atomic/AtomicBoolean;

    iget-object v1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda7;->f$1:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    iget-object v2, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda7;->f$2:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {v0, v1, v2, p1}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->lambda$showPermissionMissingAlert$6(Ljava/util/concurrent/atomic/AtomicBoolean;Lcz/acrobits/libsoftphone/permission/PermissionCallback;Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
