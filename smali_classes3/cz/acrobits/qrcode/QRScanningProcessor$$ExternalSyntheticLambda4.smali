.class public final synthetic Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/qrcode/QRScanningProcessor;

.field public final synthetic f$1:Z


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/qrcode/QRScanningProcessor;Z)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/qrcode/QRScanningProcessor;

    iput-boolean p2, p0, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda4;->f$1:Z

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/qrcode/QRScanningProcessor;

    iget-boolean v1, p0, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda4;->f$1:Z

    invoke-virtual {v0, v1}, Lcz/acrobits/qrcode/QRScanningProcessor;->lambda$onQrDetection$4$cz-acrobits-qrcode-QRScanningProcessor(Z)V

    return-void
.end method
