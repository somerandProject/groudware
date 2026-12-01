.class public final Lcz/acrobits/widget/AcrobitsWebView$2;
.super Ljava/lang/Object;
.source "AcrobitsWebView.kt"

# interfaces
.implements Landroid/webkit/DownloadListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILjava/lang/Void;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000%\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0004\n\u0002\u0010\t\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J0\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\u00072\u0006\u0010\t\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\u00072\u0006\u0010\u000b\u001a\u00020\u000cH\u0016R\u0010\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\r"
    }
    d2 = {
        "cz/acrobits/widget/AcrobitsWebView$2",
        "Landroid/webkit/DownloadListener;",
        "pdfViewer",
        "Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;",
        "onDownloadStart",
        "",
        "url",
        "",
        "userAgent",
        "contentDisposition",
        "mimeType",
        "contentLength",
        "",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic $context:Landroid/content/Context;

.field private pdfViewer:Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;

.field final synthetic this$0:Lcz/acrobits/widget/AcrobitsWebView;


# direct methods
.method constructor <init>(Lcz/acrobits/widget/AcrobitsWebView;Landroid/content/Context;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/widget/AcrobitsWebView$2;->this$0:Lcz/acrobits/widget/AcrobitsWebView;

    iput-object p2, p0, Lcz/acrobits/widget/AcrobitsWebView$2;->$context:Landroid/content/Context;

    .line 147
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onDownloadStart(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;J)V
    .locals 0

    const-string p5, "url"

    invoke-static {p1, p5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p5, "userAgent"

    invoke-static {p2, p5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "contentDisposition"

    invoke-static {p3, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "mimeType"

    invoke-static {p4, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 155
    iget-object p2, p0, Lcz/acrobits/widget/AcrobitsWebView$2;->pdfViewer:Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;

    if-eqz p2, :cond_0

    invoke-interface {p2}, Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;->release()V

    :cond_0
    const-string p2, "application/pdf"

    .line 156
    invoke-static {p2, p4}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 159
    iget-object p2, p0, Lcz/acrobits/widget/AcrobitsWebView$2;->this$0:Lcz/acrobits/widget/AcrobitsWebView;

    check-cast p2, Landroid/webkit/WebView;

    .line 160
    new-instance p3, Landroid/util/Size;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result p4

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result p5

    invoke-direct {p3, p4, p5}, Landroid/util/Size;-><init>(II)V

    const/4 p4, 0x0

    .line 158
    invoke-static {p2, p3, p4}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->create(Landroid/webkit/WebView;Landroid/util/Size;Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;

    move-result-object p2

    .line 162
    iget-object p3, p0, Lcz/acrobits/widget/AcrobitsWebView$2;->this$0:Lcz/acrobits/widget/AcrobitsWebView;

    .line 163
    invoke-static {p3}, Lcz/acrobits/widget/AcrobitsWebView;->access$getOnPdfRenderListener$p(Lcz/acrobits/widget/AcrobitsWebView;)Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

    move-result-object p3

    invoke-interface {p2, p3}, Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;->setListener(Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V

    .line 164
    invoke-interface {p2, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;->loadPdf(Ljava/lang/String;)V

    .line 158
    iput-object p2, p0, Lcz/acrobits/widget/AcrobitsWebView$2;->pdfViewer:Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;

    goto :goto_0

    .line 167
    :cond_1
    iget-object p2, p0, Lcz/acrobits/widget/AcrobitsWebView$2;->$context:Landroid/content/Context;

    new-instance p3, Landroid/content/Intent;

    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    const-string p4, "android.intent.action.VIEW"

    invoke-direct {p3, p4, p1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    invoke-virtual {p2, p3}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    :goto_0
    return-void
.end method
