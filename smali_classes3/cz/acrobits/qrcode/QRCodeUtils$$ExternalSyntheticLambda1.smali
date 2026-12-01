.class public final synthetic Lcz/acrobits/qrcode/QRCodeUtils$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/webkit/ValueCallback;


# instance fields
.field public final synthetic f$0:Landroid/webkit/WebView;


# direct methods
.method public synthetic constructor <init>(Landroid/webkit/WebView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeUtils$$ExternalSyntheticLambda1;->f$0:Landroid/webkit/WebView;

    return-void
.end method


# virtual methods
.method public final onReceiveValue(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeUtils$$ExternalSyntheticLambda1;->f$0:Landroid/webkit/WebView;

    check-cast p1, Ljava/lang/String;

    invoke-static {v0, p1}, Lcz/acrobits/qrcode/QRCodeUtils;->lambda$injectSoftphoneScript$0(Landroid/webkit/WebView;Ljava/lang/String;)V

    return-void
.end method
