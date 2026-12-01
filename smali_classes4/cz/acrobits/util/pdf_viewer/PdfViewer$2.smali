.class Lcz/acrobits/util/pdf_viewer/PdfViewer$2;
.super Ljava/lang/Object;
.source "PdfViewer.java"

# interfaces
.implements Landroid/view/View$OnAttachStateChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/pdf_viewer/PdfViewer;->initialize(Landroid/view/View;Landroid/util/Size;Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;


# direct methods
.method constructor <init>(Lcz/acrobits/util/pdf_viewer/PdfViewer;)V
    .locals 0

    .line 222
    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$2;->this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onViewAttachedToWindow(Landroid/view/View;)V
    .locals 0

    return-void
.end method

.method public onViewDetachedFromWindow(Landroid/view/View;)V
    .locals 0

    .line 234
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$2;->this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-static {p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->-$$Nest$mtearDown(Lcz/acrobits/util/pdf_viewer/PdfViewer;)V

    return-void
.end method
