.class public final synthetic Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;

.field public final synthetic f$1:Lcz/acrobits/widget/AcrobitsWebView;

.field public final synthetic f$2:I

.field public final synthetic f$3:I


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;Lcz/acrobits/widget/AcrobitsWebView;II)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/widget/AcrobitsWebView;

    iput p3, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;->f$2:I

    iput p4, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;->f$3:I

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/widget/AcrobitsWebView;

    iget v2, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;->f$2:I

    iget v3, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;->f$3:I

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;->lambda$onPageShown$2$cz-acrobits-util-pdf_viewer-PdfControlHandler$1(Lcz/acrobits/widget/AcrobitsWebView;II)V

    return-void
.end method
