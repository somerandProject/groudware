.class public interface abstract Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;
.super Ljava/lang/Object;
.source "QRScanningProcessor.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/qrcode/QRScanningProcessor;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "OnQrCodeResultListener"
.end annotation


# virtual methods
.method public abstract onDetection(Z)V
.end method

.method public abstract onQrCodeFailure(Ljava/util/ArrayList;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract onQrCodeSuccess(Ljava/util/ArrayList;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation
.end method
