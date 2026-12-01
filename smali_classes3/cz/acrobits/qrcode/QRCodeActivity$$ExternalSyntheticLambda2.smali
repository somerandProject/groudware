.class public final synthetic Lcz/acrobits/qrcode/QRCodeActivity$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/qrcode/QRCodeActivity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/qrcode/QRCodeActivity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/qrcode/QRCodeActivity;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-virtual {v0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->lambda$onGalleryButtonClicked$0$cz-acrobits-qrcode-QRCodeActivity(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
