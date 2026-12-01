.class Lcz/acrobits/qrcode/QRCodeActivity$1;
.super Ljava/lang/Object;
.source "QRCodeActivity.java"

# interfaces
.implements Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;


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

    .line 100
    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onDetection(Z)V
    .locals 1

    .line 130
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-static {v0}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$fgetmIsAnimationRunning(Lcz/acrobits/qrcode/QRCodeActivity;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 131
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    xor-int/lit8 p1, p1, 0x1

    invoke-static {v0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$mshowScanIndicator(Lcz/acrobits/qrcode/QRCodeActivity;Z)V

    :cond_0
    return-void
.end method

.method public onQrCodeFailure(Ljava/util/ArrayList;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    return-void
.end method

.method public onQrCodeSuccess(Ljava/util/ArrayList;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    if-eqz p1, :cond_0

    .line 106
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-static {v0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$mgetQrString(Lcz/acrobits/qrcode/QRCodeActivity;Ljava/util/List;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 107
    :goto_0
    iget-object v1, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-static {v1}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$fgetmLastLoadedQrString(Lcz/acrobits/qrcode/QRCodeActivity;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_1

    iget-object v1, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-static {v1}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$fgetmLastLoadedQrString(Lcz/acrobits/qrcode/QRCodeActivity;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    .line 109
    :cond_1
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v1

    .line 110
    iget-object v3, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-static {v3}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$fgetmTimeOfLastReportedCode(Lcz/acrobits/qrcode/QRCodeActivity;)J

    move-result-wide v3

    sub-long v3, v1, v3

    const-wide/16 v5, 0x7d0

    cmp-long v3, v3, v5

    if-lez v3, :cond_2

    .line 112
    iget-object v3, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-static {v3, v1, v2}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$fputmTimeOfLastReportedCode(Lcz/acrobits/qrcode/QRCodeActivity;J)V

    .line 113
    iget-object v1, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-static {v1, v0}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$fputmLastLoadedQrString(Lcz/acrobits/qrcode/QRCodeActivity;Ljava/lang/String;)V

    .line 114
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity$1;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-virtual {v0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->finisActivity(Ljava/util/ArrayList;)V

    :cond_2
    return-void
.end method
