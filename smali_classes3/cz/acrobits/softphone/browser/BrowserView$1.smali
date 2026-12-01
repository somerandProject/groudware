.class Lcz/acrobits/softphone/browser/BrowserView$1;
.super Ljava/lang/Object;
.source "BrowserView.java"

# interfaces
.implements Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/browser/BrowserView;->downloadWebFile(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/browser/BrowserView;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/browser/BrowserView;)V
    .locals 0

    .line 369
    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView$1;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onDownloadComplete(Lcz/acrobits/util/WebFileDownloader$FileData;)V
    .locals 3

    .line 375
    sget v0, Lcz/acrobits/gui/R$string;->file_downloaded_message:I

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$FileData;->getFileName()Ljava/lang/String;

    move-result-object p1

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-static {v0, v1}, Lcz/acrobits/util/ToastUtil;->longToast(I[Ljava/lang/Object;)V

    return-void
.end method

.method public onDownloadFailed(Ljava/lang/String;)V
    .locals 4

    .line 383
    sget v0, Lcz/acrobits/gui/R$string;->error_downloading_file_1:I

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    invoke-static {v0, v2}, Lcz/acrobits/util/ToastUtil;->longToast(I[Ljava/lang/Object;)V

    .line 384
    invoke-static {}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-array v1, v1, [Ljava/lang/Object;

    aput-object p1, v1, v3

    const-string p1, "Cannot download file: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method
