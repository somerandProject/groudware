.class Lcz/acrobits/util/pdf_viewer/PdfViewer$1;
.super Landroid/content/BroadcastReceiver;
.source "PdfViewer.java"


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

    .line 203
    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 2

    const-string p1, "extra_download_id"

    const-wide/16 v0, -0x1

    .line 209
    invoke-virtual {p2, p1, v0, v1}, Landroid/content/Intent;->getLongExtra(Ljava/lang/String;J)J

    move-result-wide p1

    cmp-long v0, p1, v0

    if-eqz v0, :cond_1

    .line 210
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-static {v0}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->-$$Nest$fgetmCurrentDownloadId(Lcz/acrobits/util/pdf_viewer/PdfViewer;)J

    move-result-wide v0

    cmp-long v0, p1, v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 213
    :cond_0
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-static {v0}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->-$$Nest$fgetmDownloadManager(Lcz/acrobits/util/pdf_viewer/PdfViewer;)Landroid/app/DownloadManager;

    move-result-object v0

    invoke-virtual {v0, p1, p2}, Landroid/app/DownloadManager;->getUriForDownloadedFile(J)Landroid/net/Uri;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 215
    iget-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$1;->this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-static {p2, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->-$$Nest$mdoRenderAsync(Lcz/acrobits/util/pdf_viewer/PdfViewer;Landroid/net/Uri;)V

    :cond_1
    :goto_0
    return-void
.end method
