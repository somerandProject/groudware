.class Lcz/acrobits/qrcode/QRCodeActivity$2;
.super Lcz/acrobits/util/systemUIcontroller/SystemUIController;
.source "QRCodeActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/qrcode/QRCodeActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/qrcode/QRCodeActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/qrcode/QRCodeActivity;)V
    .locals 0

    .line 136
    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity$2;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-direct {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;-><init>()V

    return-void
.end method


# virtual methods
.method public getContentView()Landroid/view/View;
    .locals 1

    .line 161
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$2;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-virtual {v0}, Lcz/acrobits/qrcode/QRCodeActivity;->getContentView()Landroid/view/View;

    move-result-object v0

    return-object v0
.end method

.method public hideSystemBars()V
    .locals 2

    .line 142
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$2;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-virtual {v0}, Lcz/acrobits/qrcode/QRCodeActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    const/4 v1, 0x1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/qrcode/QRCodeActivity$2;->setSystemBarsOverlay(Landroid/view/Window;Z)V

    .line 143
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$2;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-virtual {v0}, Lcz/acrobits/qrcode/QRCodeActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->navigationBars()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/qrcode/QRCodeActivity$2;->setSystemBarsTransparent(Landroid/view/Window;I)V

    .line 144
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$2;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-virtual {v0}, Lcz/acrobits/qrcode/QRCodeActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->statusBars()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/qrcode/QRCodeActivity$2;->hideSystemBars(Landroid/view/Window;I)V

    return-void
.end method

.method public restoreSystemBars()V
    .locals 2

    .line 152
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$2;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-virtual {v0}, Lcz/acrobits/qrcode/QRCodeActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->statusBars()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/qrcode/QRCodeActivity$2;->showSystemBars(Landroid/view/Window;I)V

    .line 153
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$2;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-virtual {v0}, Lcz/acrobits/qrcode/QRCodeActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/qrcode/QRCodeActivity$2;->setSystemBarsOverlay(Landroid/view/Window;Z)V

    return-void
.end method
