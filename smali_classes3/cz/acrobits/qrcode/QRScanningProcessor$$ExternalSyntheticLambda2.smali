.class public final synthetic Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcom/google/android/gms/tasks/OnSuccessListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/qrcode/QRScanningProcessor;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/qrcode/QRScanningProcessor;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/qrcode/QRScanningProcessor;

    return-void
.end method


# virtual methods
.method public final onSuccess(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/qrcode/QRScanningProcessor;

    check-cast p1, Ljava/util/List;

    invoke-virtual {v0, p1}, Lcz/acrobits/qrcode/QRScanningProcessor;->lambda$detectImage$1$cz-acrobits-qrcode-QRScanningProcessor(Ljava/util/List;)V

    return-void
.end method
