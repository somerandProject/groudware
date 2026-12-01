.class public final synthetic Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/content/DialogInterface$OnClickListener;


# instance fields
.field public final synthetic f$0:[Ljava/lang/String;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/permission/PermissionCallback;


# direct methods
.method public synthetic constructor <init>([Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda2;->f$0:[Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/content/DialogInterface;I)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda2;->f$0:[Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->lambda$showPermissionMissingAlert$7([Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;Landroid/content/DialogInterface;I)V

    return-void
.end method
