.class public Lcz/acrobits/util/pdf_viewer/PdfControlHandler;
.super Ljava/lang/Object;
.source "PdfControlHandler.java"


# instance fields
.field private mBackwardView:Landroid/widget/ImageView;

.field private mControlsView:Landroid/view/View;

.field private mForwardView:Landroid/widget/ImageView;

.field private mPageCountView:Landroid/widget/TextView;


# direct methods
.method static bridge synthetic -$$Nest$fgetmBackwardView(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;)Landroid/widget/ImageView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->mBackwardView:Landroid/widget/ImageView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmControlsView(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;)Landroid/view/View;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->mControlsView:Landroid/view/View;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmForwardView(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;)Landroid/widget/ImageView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->mForwardView:Landroid/widget/ImageView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmPageCountView(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;)Landroid/widget/TextView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->mPageCountView:Landroid/widget/TextView;

    return-object p0
.end method

.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public initializePdfViewControls(Landroid/view/View;Lcz/acrobits/widget/AcrobitsWebView;)V
    .locals 1

    .line 26
    sget v0, Lcz/acrobits/gui/R$id;->page_count:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->mPageCountView:Landroid/widget/TextView;

    .line 27
    sget v0, Lcz/acrobits/gui/R$id;->btn_back:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->mBackwardView:Landroid/widget/ImageView;

    .line 28
    sget v0, Lcz/acrobits/gui/R$id;->btn_forward:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->mForwardView:Landroid/widget/ImageView;

    .line 29
    sget v0, Lcz/acrobits/gui/R$id;->controlsContainer:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfControlHandler;->mControlsView:Landroid/view/View;

    const/16 v0, 0x8

    .line 31
    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    .line 33
    invoke-virtual {p2}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p1

    const/4 v0, 0x0

    .line 34
    invoke-virtual {p1, v0}, Landroid/webkit/WebSettings;->setSavePassword(Z)V

    .line 36
    new-instance p1, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;

    invoke-direct {p1, p0, p2}, Lcz/acrobits/util/pdf_viewer/PdfControlHandler$1;-><init>(Lcz/acrobits/util/pdf_viewer/PdfControlHandler;Lcz/acrobits/widget/AcrobitsWebView;)V

    invoke-virtual {p2, p1}, Lcz/acrobits/widget/AcrobitsWebView;->setOnPdfRenderListener(Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V

    return-void
.end method
