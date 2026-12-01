.class public final synthetic Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/permission/Permission;

.field public final synthetic f$1:Ljava/lang/String;

.field public final synthetic f$2:Ljava/lang/String;

.field public final synthetic f$3:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/permission/Permission;

    iput-object p2, p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;->f$1:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;->f$2:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;->f$3:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/permission/Permission;

    iget-object v1, p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;->f$1:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;->f$2:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;->f$3:Ljava/lang/String;

    invoke-static {v0, v1, v2, v3, p1}, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;->lambda$alertCallThroughComplete$1(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
