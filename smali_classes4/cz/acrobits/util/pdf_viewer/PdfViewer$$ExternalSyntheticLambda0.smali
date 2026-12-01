.class public final synthetic Lcz/acrobits/util/pdf_viewer/PdfViewer$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

.field public final synthetic f$1:Landroid/net/Uri;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/util/pdf_viewer/PdfViewer;Landroid/net/Uri;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$$ExternalSyntheticLambda0;->f$1:Landroid/net/Uri;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$$ExternalSyntheticLambda0;->f$1:Landroid/net/Uri;

    check-cast p1, Ljava/util/Map;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->lambda$doRenderAsync$0$cz-acrobits-util-pdf_viewer-PdfViewer(Landroid/net/Uri;Ljava/util/Map;)V

    return-void
.end method
