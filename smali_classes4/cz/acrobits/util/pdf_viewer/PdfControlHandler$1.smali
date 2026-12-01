.class Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;
.super Ljava/lang/Object;
.source "PdfControlHandler.java"

# interfaces
.implements Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->initializePdfViewControls(Landroid/view/View;Lcz/acrobits/widget/AcrobitsWebView;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler;

.field final synthetic val$webView:Lcz/acrobits/widget/AcrobitsWebView;


# direct methods
.method constructor <init>(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;Lcz/acrobits/widget/AcrobitsWebView;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 37
    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler;

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;->val$webView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static synthetic lambda$onRenderComplete$0(Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;Landroid/view/View;)V
    .locals 0

    .line 45
    invoke-interface {p0}, Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;->showPreviousPage()V

    return-void
.end method

.method static synthetic lambda$onRenderComplete$1(Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;Landroid/view/View;)V
    .locals 0

    .line 46
    invoke-interface {p0}, Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;->showNextPage()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onPageShown$2$cz-acrobits-util-pdf_viewer-PdfControlHandler$1(Lcz/acrobits/widget/AcrobitsWebView;II)V
    .locals 5

    const/16 v0, 0x64

    .line 57
    invoke-virtual {p1, v0}, Lcz/acrobits/widget/AcrobitsWebView;->setInitialScale(I)V

    .line 59
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler;

    invoke-static {p1}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->-$$Nest$fgetmPageCountView(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;)Landroid/widget/TextView;

    move-result-object p1

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->pdf_page_count:I

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/4 v3, 0x0

    aput-object p2, v2, v3

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/4 v4, 0x1

    aput-object p2, v2, v4

    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 60
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler;

    invoke-static {p1}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->-$$Nest$fgetmControlsView(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;)Landroid/view/View;

    move-result-object p1

    if-le p3, v4, :cond_0

    goto :goto_0

    :cond_0
    const/16 v3, 0x8

    :goto_0
    invoke-virtual {p1, v3}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public onPageShown(II)V
    .locals 3

    .line 55
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;->val$webView:Lcz/acrobits/widget/AcrobitsWebView;

    new-instance v2, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;

    invoke-direct {v2, p0, v1, p1, p2}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;Lcz/acrobits/widget/AcrobitsWebView;II)V

    invoke-virtual {v0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onReleased()V
    .locals 2

    .line 69
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler;

    invoke-static {v0}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->-$$Nest$fgetmControlsView(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;)Landroid/view/View;

    move-result-object v0

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public onRenderComplete(ZLcz/acrobits/util/pdf_viewer/PdfViewerInterface;)V
    .locals 1

    if-eqz p2, :cond_0

    .line 45
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler;

    invoke-static {p1}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->-$$Nest$fgetmBackwardView(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;)Landroid/widget/ImageView;

    move-result-object p1

    new-instance v0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 46
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfControlHandler;

    invoke-static {p1}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->-$$Nest$fgetmForwardView(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;)Landroid/widget/ImageView;

    move-result-object p1

    new-instance v0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda1;

    invoke-direct {v0, p2}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    :cond_0
    return-void
.end method
