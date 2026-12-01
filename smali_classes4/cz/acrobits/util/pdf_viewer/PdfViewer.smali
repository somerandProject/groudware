.class public Lcz/acrobits/util/pdf_viewer/PdfViewer;
.super Ljava/lang/Object;
.source "PdfViewer.java"

# interfaces
.implements Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;,
        Lcz/acrobits/util/pdf_viewer/PdfViewer$TargetType;
    }
.end annotation


# static fields
.field private static final DOWNLOAD_ID_UNDEFINED:J = -0x1L

.field static final IMAGE_VIEW:I = 0x1

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final RENDER_WORK_TAG:Ljava/lang/String; = "pdf_render_tag"

.field static final WEB_VIEW:I


# instance fields
.field private mContext:Landroid/content/Context;

.field private mCurrentDownloadId:J

.field private mCurrentPage:I

.field private mDownloadManager:Landroid/app/DownloadManager;

.field private mDownloadReceiver:Landroid/content/BroadcastReceiver;

.field private mListener:Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

.field private volatile mRenderResults:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "*>;"
        }
    .end annotation
.end field

.field private mTargetSize:Landroid/util/Size;

.field mTargetType:I

.field private mTargetView:Landroid/view/View;

.field private mTotalPages:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmCurrentDownloadId(Lcz/acrobits/util/pdf_viewer/PdfViewer;)J
    .locals 2

    iget-wide v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentDownloadId:J

    return-wide v0
.end method

.method static bridge synthetic -$$Nest$fgetmDownloadManager(Lcz/acrobits/util/pdf_viewer/PdfViewer;)Landroid/app/DownloadManager;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mDownloadManager:Landroid/app/DownloadManager;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mdoRenderAsync(Lcz/acrobits/util/pdf_viewer/PdfViewer;Landroid/net/Uri;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->doRenderAsync(Landroid/net/Uri;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$monRenderComplete(Lcz/acrobits/util/pdf_viewer/PdfViewer;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->onRenderComplete(Z)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mtearDown(Lcz/acrobits/util/pdf_viewer/PdfViewer;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->tearDown()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 40
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private constructor <init>(Landroid/view/View;Landroid/util/Size;Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V
    .locals 3

    .line 70
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x1

    .line 45
    iput v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetType:I

    const-wide/16 v1, -0x1

    .line 48
    iput-wide v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentDownloadId:J

    .line 55
    iput v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentPage:I

    const/4 v0, 0x0

    .line 56
    iput v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTotalPages:I

    .line 71
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->initialize(Landroid/view/View;Landroid/util/Size;Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V

    return-void
.end method

.method private cancelCurrentDownload()V
    .locals 7

    .line 243
    iget-wide v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentDownloadId:J

    const-wide/16 v2, -0x1

    cmp-long v4, v0, v2

    if-eqz v4, :cond_0

    iget-object v4, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mDownloadManager:Landroid/app/DownloadManager;

    if-eqz v4, :cond_0

    const/4 v5, 0x1

    new-array v5, v5, [J

    const/4 v6, 0x0

    aput-wide v0, v5, v6

    .line 245
    invoke-virtual {v4, v5}, Landroid/app/DownloadManager;->remove([J)I

    .line 246
    iput-wide v2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentDownloadId:J

    :cond_0
    return-void
.end method

.method public static create(Landroid/webkit/WebView;Landroid/util/Size;Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;
    .locals 1

    .line 78
    new-instance v0, Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/util/pdf_viewer/PdfViewer;-><init>(Landroid/view/View;Landroid/util/Size;Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V

    return-object v0
.end method

.method public static create(Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)Lcz/acrobits/util/pdf_viewer/PdfViewerInterface;
    .locals 1

    .line 85
    new-instance v0, Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/util/pdf_viewer/PdfViewer;-><init>(Landroid/view/View;Landroid/util/Size;Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V

    return-object v0
.end method

.method private doRenderAsync(Landroid/net/Uri;)V
    .locals 4

    .line 273
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetView:Landroid/view/View;

    if-nez v0, :cond_0

    return-void

    .line 276
    :cond_0
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mContext:Landroid/content/Context;

    invoke-static {v0}, Landroidx/work/WorkManager;->getInstance(Landroid/content/Context;)Landroidx/work/WorkManager;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "pdf_render_tag"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/work/WorkManager;->cancelAllWorkByTag(Ljava/lang/String;)Landroidx/work/Operation;

    .line 278
    new-instance v0, Landroidx/work/Data$Builder;

    invoke-direct {v0}, Landroidx/work/Data$Builder;-><init>()V

    .line 279
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v3, "pdf_uri"

    invoke-virtual {v0, v3, v1}, Landroidx/work/Data$Builder;->putString(Ljava/lang/String;Ljava/lang/String;)Landroidx/work/Data$Builder;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetSize:Landroid/util/Size;

    .line 280
    invoke-virtual {v1}, Landroid/util/Size;->getWidth()I

    move-result v1

    const-string v3, "pdf_width"

    invoke-virtual {v0, v3, v1}, Landroidx/work/Data$Builder;->putInt(Ljava/lang/String;I)Landroidx/work/Data$Builder;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetSize:Landroid/util/Size;

    .line 281
    invoke-virtual {v1}, Landroid/util/Size;->getHeight()I

    move-result v1

    const-string v3, "pdf_height"

    invoke-virtual {v0, v3, v1}, Landroidx/work/Data$Builder;->putInt(Ljava/lang/String;I)Landroidx/work/Data$Builder;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetType:I

    const-string v3, "target_type"

    .line 282
    invoke-virtual {v0, v3, v1}, Landroidx/work/Data$Builder;->putInt(Ljava/lang/String;I)Landroidx/work/Data$Builder;

    move-result-object v0

    .line 283
    invoke-virtual {v0}, Landroidx/work/Data$Builder;->build()Landroidx/work/Data;

    move-result-object v0

    .line 285
    new-instance v1, Landroidx/work/OneTimeWorkRequest$Builder;

    const-class v3, Lcz/acrobits/util/pdf_viewer/RenderWorker;

    invoke-direct {v1, v3}, Landroidx/work/OneTimeWorkRequest$Builder;-><init>(Ljava/lang/Class;)V

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    .line 286
    invoke-virtual {v1, v2}, Landroidx/work/OneTimeWorkRequest$Builder;->addTag(Ljava/lang/String;)Landroidx/work/WorkRequest$Builder;

    move-result-object v1

    check-cast v1, Landroidx/work/OneTimeWorkRequest$Builder;

    .line 287
    invoke-virtual {v1, v0}, Landroidx/work/OneTimeWorkRequest$Builder;->setInputData(Landroidx/work/Data;)Landroidx/work/WorkRequest$Builder;

    move-result-object v0

    check-cast v0, Landroidx/work/OneTimeWorkRequest$Builder;

    .line 288
    invoke-virtual {v0}, Landroidx/work/OneTimeWorkRequest$Builder;->build()Landroidx/work/WorkRequest;

    move-result-object v0

    check-cast v0, Landroidx/work/OneTimeWorkRequest;

    .line 290
    new-instance v1, Lcz/acrobits/util/pdf_viewer/PdfViewer$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/util/pdf_viewer/PdfViewer;Landroid/net/Uri;)V

    .line 298
    invoke-static {}, Lcz/acrobits/util/pdf_viewer/RenderResults;->get()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p1, v1}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    .line 300
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mContext:Landroid/content/Context;

    invoke-static {p1}, Landroidx/work/WorkManager;->getInstance(Landroid/content/Context;)Landroidx/work/WorkManager;

    move-result-object p1

    invoke-virtual {v0}, Landroidx/work/OneTimeWorkRequest;->getId()Ljava/util/UUID;

    move-result-object v2

    invoke-virtual {p1, v2}, Landroidx/work/WorkManager;->getWorkInfoByIdLiveData(Ljava/util/UUID;)Landroidx/lifecycle/LiveData;

    move-result-object p1

    .line 301
    new-instance v2, Lcz/acrobits/util/pdf_viewer/PdfViewer$3;

    invoke-direct {v2, p0, p1, v1}, Lcz/acrobits/util/pdf_viewer/PdfViewer$3;-><init>(Lcz/acrobits/util/pdf_viewer/PdfViewer;Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    invoke-virtual {p1, v2}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    .line 320
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mContext:Landroid/content/Context;

    invoke-static {p1}, Landroidx/work/WorkManager;->getInstance(Landroid/content/Context;)Landroidx/work/WorkManager;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroidx/work/WorkManager;->enqueue(Landroidx/work/WorkRequest;)Landroidx/work/Operation;

    return-void
.end method

.method private initialize(Landroid/view/View;Landroid/util/Size;Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V
    .locals 2

    .line 185
    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetView:Landroid/view/View;

    .line 186
    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetSize:Landroid/util/Size;

    .line 187
    iput-object p3, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mListener:Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

    .line 188
    invoke-virtual {p1}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mContext:Landroid/content/Context;

    .line 190
    iget-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetView:Landroid/view/View;

    instance-of p3, p2, Landroid/webkit/WebView;

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 192
    iput p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetType:I

    .line 193
    new-instance p2, Ljava/util/ArrayList;

    invoke-direct {p2}, Ljava/util/ArrayList;-><init>()V

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    goto :goto_0

    .line 195
    :cond_0
    instance-of p2, p2, Landroid/widget/ImageView;

    if-eqz p2, :cond_1

    const/4 p2, 0x1

    .line 197
    iput p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetType:I

    .line 198
    new-instance p2, Ljava/util/ArrayList;

    invoke-direct {p2}, Ljava/util/ArrayList;-><init>()V

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    .line 201
    :cond_1
    :goto_0
    iget-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mContext:Landroid/content/Context;

    const-string p3, "download"

    invoke-virtual {p2, p3}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Landroid/app/DownloadManager;

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mDownloadManager:Landroid/app/DownloadManager;

    .line 202
    new-instance p2, Lcz/acrobits/util/pdf_viewer/PdfViewer$1;

    invoke-direct {p2, p0}, Lcz/acrobits/util/pdf_viewer/PdfViewer$1;-><init>(Lcz/acrobits/util/pdf_viewer/PdfViewer;)V

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mDownloadReceiver:Landroid/content/BroadcastReceiver;

    .line 219
    iget-object p3, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mContext:Landroid/content/Context;

    new-instance v0, Landroid/content/IntentFilter;

    const-string v1, "android.intent.action.DOWNLOAD_COMPLETE"

    invoke-direct {v0, v1}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    const/4 v1, 0x2

    invoke-static {p3, p2, v0, v1}, Landroidx/core/content/ContextCompat;->registerReceiver(Landroid/content/Context;Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;I)Landroid/content/Intent;

    .line 221
    new-instance p2, Lcz/acrobits/util/pdf_viewer/PdfViewer$2;

    invoke-direct {p2, p0}, Lcz/acrobits/util/pdf_viewer/PdfViewer$2;-><init>(Lcz/acrobits/util/pdf_viewer/PdfViewer;)V

    invoke-virtual {p1, p2}, Landroid/view/View;->addOnAttachStateChangeListener(Landroid/view/View$OnAttachStateChangeListener;)V

    return-void
.end method

.method private loadPdfInternal(Ljava/lang/String;)V
    .locals 2

    .line 164
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mDownloadManager:Landroid/app/DownloadManager;

    if-nez v0, :cond_0

    return-void

    .line 167
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->cancelCurrentDownload()V

    .line 169
    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    .line 170
    new-instance v0, Landroid/app/DownloadManager$Request;

    invoke-direct {v0, p1}, Landroid/app/DownloadManager$Request;-><init>(Landroid/net/Uri;)V

    .line 171
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mDownloadManager:Landroid/app/DownloadManager;

    invoke-virtual {p1, v0}, Landroid/app/DownloadManager;->enqueue(Landroid/app/DownloadManager$Request;)J

    move-result-wide v0

    iput-wide v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentDownloadId:J

    return-void
.end method

.method private onRenderComplete(Z)V
    .locals 2

    .line 327
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mListener:Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

    if-eqz v0, :cond_1

    if-eqz p1, :cond_0

    move-object v1, p0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    .line 328
    :goto_0
    invoke-interface {v0, p1, v1}, Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;->onRenderComplete(ZLcz/acrobits/util/pdf_viewer/PdfViewerInterface;)V

    :cond_1
    if-eqz p1, :cond_3

    .line 330
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_2

    goto :goto_1

    :cond_2
    const/4 p1, 0x1

    .line 333
    invoke-virtual {p0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->showPage(I)V

    :cond_3
    :goto_1
    return-void
.end method

.method private showPageInternal(I)V
    .locals 3

    .line 340
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetView:Landroid/view/View;

    instance-of v1, v0, Landroid/widget/ImageView;

    if-eqz v1, :cond_0

    .line 342
    check-cast v0, Landroid/widget/ImageView;

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/graphics/Bitmap;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    goto :goto_0

    .line 344
    :cond_0
    instance-of v1, v0, Landroid/webkit/WebView;

    if-eqz v1, :cond_1

    .line 346
    check-cast v0, Landroid/webkit/WebView;

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const-string v1, "text/html"

    const-string v2, "utf-8"

    invoke-virtual {v0, p1, v1, v2}, Landroid/webkit/WebView;->loadData(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method

.method private tearDown()V
    .locals 3

    .line 254
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mContext:Landroid/content/Context;

    invoke-static {v0}, Landroidx/work/WorkManager;->getInstance(Landroid/content/Context;)Landroidx/work/WorkManager;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "pdf_render_tag"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/work/WorkManager;->cancelAllWorkByTag(Ljava/lang/String;)Landroidx/work/Operation;

    .line 255
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    const/4 v0, 0x0

    .line 256
    iput-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTargetView:Landroid/view/View;

    .line 258
    invoke-direct {p0}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->cancelCurrentDownload()V

    .line 259
    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mContext:Landroid/content/Context;

    iget-object v2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mDownloadReceiver:Landroid/content/BroadcastReceiver;

    invoke-virtual {v1, v2}, Landroid/content/Context;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V

    .line 260
    iput-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mDownloadReceiver:Landroid/content/BroadcastReceiver;

    .line 261
    iput-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mDownloadManager:Landroid/app/DownloadManager;

    .line 262
    iput-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mContext:Landroid/content/Context;

    .line 264
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mListener:Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

    if-eqz v0, :cond_0

    .line 265
    invoke-interface {v0}, Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;->onReleased()V

    :cond_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$doRenderAsync$0$cz-acrobits-util-pdf_viewer-PdfViewer(Landroid/net/Uri;Ljava/util/Map;)V
    .locals 1

    .line 292
    invoke-interface {p2, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 294
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 295
    invoke-interface {p2, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;

    invoke-virtual {p1}, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;->getContent()Ljava/util/List;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    :cond_0
    return-void
.end method

.method public loadPdf(Landroid/net/Uri;)V
    .locals 0

    .line 109
    invoke-virtual {p0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->loadPdfInternal(Landroid/net/Uri;)V

    return-void
.end method

.method public loadPdf(Ljava/lang/String;)V
    .locals 0

    .line 117
    invoke-direct {p0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->loadPdfInternal(Ljava/lang/String;)V

    return-void
.end method

.method public loadPdfInternal(Landroid/net/Uri;)V
    .locals 0

    .line 178
    invoke-direct {p0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->doRenderAsync(Landroid/net/Uri;)V

    return-void
.end method

.method public release()V
    .locals 0

    .line 93
    invoke-direct {p0}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->tearDown()V

    return-void
.end method

.method public setListener(Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V
    .locals 0

    .line 101
    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mListener:Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

    return-void
.end method

.method public showNextPage()V
    .locals 2

    .line 141
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    iget v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentPage:I

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    if-ge v0, v1, :cond_0

    .line 143
    iget v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentPage:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentPage:I

    .line 144
    invoke-virtual {p0, v0}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->showPage(I)V

    :cond_0
    return-void
.end method

.method public showPage(I)V
    .locals 2

    .line 124
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    const/4 v0, 0x1

    if-lt p1, v0, :cond_1

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    if-le p1, v1, :cond_0

    goto :goto_0

    .line 127
    :cond_0
    iput p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentPage:I

    .line 128
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    iput p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTotalPages:I

    .line 130
    iget p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentPage:I

    sub-int/2addr p1, v0

    invoke-direct {p0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->showPageInternal(I)V

    .line 132
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mListener:Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

    if-eqz p1, :cond_1

    .line 133
    iget v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentPage:I

    iget v1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mTotalPages:I

    invoke-interface {p1, v0, v1}, Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;->onPageShown(II)V

    :cond_1
    :goto_0
    return-void
.end method

.method public showPreviousPage()V
    .locals 2

    .line 153
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mRenderResults:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    iget v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentPage:I

    const/4 v1, 0x1

    if-le v0, v1, :cond_0

    sub-int/2addr v0, v1

    .line 155
    iput v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer;->mCurrentPage:I

    .line 156
    invoke-virtual {p0, v0}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->showPage(I)V

    :cond_0
    return-void
.end method
