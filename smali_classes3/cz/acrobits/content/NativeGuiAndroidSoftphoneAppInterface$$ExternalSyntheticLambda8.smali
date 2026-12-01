.class public final synthetic Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

.field public final synthetic f$1:[Ljava/lang/String;

.field public final synthetic f$2:Lcz/acrobits/libsoftphone/permission/PermissionCallback;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;[Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

    iput-object p2, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda8;->f$1:[Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda8;->f$2:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

    iget-object v1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda8;->f$1:[Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda8;->f$2:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->lambda$showPermissionMissingAlert$5$cz-acrobits-content-NativeGuiAndroidSoftphoneAppInterface([Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    return-void
.end method
