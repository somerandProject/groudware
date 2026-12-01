.class public Lcz/acrobits/softphone/message/AttachmentView;
.super Landroid/widget/RelativeLayout;
.source "AttachmentView.java"


# static fields
.field private static final PROGRESS_SIZE:I


# instance fields
.field private final loadingObserver:Landroidx/lifecycle/Observer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/Observer<",
            "Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final mCommonProgressBar:Landroid/widget/ProgressBar;

.field public mDocumentAttachmentView:Lcz/acrobits/softphone/message/DocumentAttachmentView;

.field private final mDownloadOverlayView:Landroid/view/View;

.field private final mDownloadView:Landroid/widget/ImageView;

.field public mGraphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

.field private mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

.field private final mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

.field private mOnDownloadStartListener:Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;

.field private final mUploadErrorView:Landroid/widget/TextView;

.field private final progressObserver:Landroidx/lifecycle/Observer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/Observer<",
            "Lcz/acrobits/softphone/message/handler/ContentProgressInfo;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$GIRwx1FXkAP_Eg73vm7WZ3YZGPg(Lcz/acrobits/softphone/message/AttachmentView;Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->updateProgressVisibility(Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V

    return-void
.end method

.method public static synthetic $r8$lambda$U3szns_D1ao2C8H57UDvmWbHwrk(Lcz/acrobits/softphone/message/AttachmentView;Lcz/acrobits/softphone/message/handler/ContentProgressInfo;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->updateContentProgress(Lcz/acrobits/softphone/message/handler/ContentProgressInfo;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 32
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->attachment_progress_size:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/message/AttachmentView;->PROGRESS_SIZE:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 51
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 53
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->attachment_view:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 55
    sget p1, Lcz/acrobits/gui/softphone/R$id;->graphic_attachment:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/GraphicAttachment;

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mGraphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

    .line 56
    sget p1, Lcz/acrobits/gui/softphone/R$id;->document_attachment:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/DocumentAttachmentView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDocumentAttachmentView:Lcz/acrobits/softphone/message/DocumentAttachmentView;

    .line 57
    sget p1, Lcz/acrobits/gui/softphone/R$id;->circular_progress_bar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ProgressBar;

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mCommonProgressBar:Landroid/widget/ProgressBar;

    .line 58
    sget p1, Lcz/acrobits/gui/softphone/R$id;->download_overlay:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDownloadOverlayView:Landroid/view/View;

    .line 59
    sget p1, Lcz/acrobits/gui/softphone/R$id;->download_icon:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDownloadView:Landroid/widget/ImageView;

    .line 60
    sget p1, Lcz/acrobits/gui/softphone/R$id;->upload_error:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mUploadErrorView:Landroid/widget/TextView;

    .line 62
    new-instance p1, Lcz/acrobits/softphone/message/AttachmentView$$ExternalSyntheticLambda2;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/AttachmentView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/AttachmentView;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->progressObserver:Landroidx/lifecycle/Observer;

    .line 63
    new-instance p1, Lcz/acrobits/softphone/message/AttachmentView$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/AttachmentView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/AttachmentView;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->loadingObserver:Landroidx/lifecycle/Observer;

    .line 65
    const-class p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {p1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    return-void
.end method

.method private addTopMargin(I)V
    .locals 1

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDownloadOverlayView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroid/widget/RelativeLayout$LayoutParams;

    .line 167
    iput p1, v0, Landroid/widget/RelativeLayout$LayoutParams;->topMargin:I

    .line 168
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDownloadOverlayView:Landroid/view/View;

    invoke-virtual {p1, v0}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method private adjustDimensions(IIZ)V
    .locals 1

    .line 182
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDownloadOverlayView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    iput p1, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    if-eqz p3, :cond_0

    .line 184
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDownloadOverlayView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p2, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    :cond_0
    return-void
.end method

.method private adjustDimensions(IZ)V
    .locals 0

    .line 175
    invoke-direct {p0, p1, p1, p2}, Lcz/acrobits/softphone/message/AttachmentView;->adjustDimensions(IIZ)V

    return-void
.end method

.method private autoDownloadContentPending(Lcz/acrobits/libsoftphone/event/EventAttachment;)Z
    .locals 1

    .line 221
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v0

    if-nez v0, :cond_0

    .line 222
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private canAutoDownloadContent(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 4

    const/4 v0, 0x0

    move v1, v0

    .line 200
    :goto_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 202
    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v2

    .line 203
    invoke-direct {p0, v2}, Lcz/acrobits/softphone/message/AttachmentView;->autoDownloadContentPending(Lcz/acrobits/libsoftphone/event/EventAttachment;)Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-direct {p0, p1, v2}, Lcz/acrobits/softphone/message/AttachmentView;->canAutoDownloadContent(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventAttachment;)Z

    move-result v2

    if-eqz v2, :cond_0

    const/4 p1, 0x1

    return p1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    return v0
.end method

.method private canAutoDownloadContent(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventAttachment;)Z
    .locals 2

    .line 214
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v0

    const/4 p2, 0x1

    invoke-static {p1, v0, v1, p2}, Lcz/acrobits/libsoftphone/Instance$Events;->canDownloadContent(Lcz/acrobits/libsoftphone/event/Event;JZ)Z

    move-result p1

    return p1
.end method

.method private onDownloadClicked(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 4

    .line 293
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mOnDownloadStartListener:Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;

    if-eqz v0, :cond_0

    .line 294
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v1

    const/4 p1, 0x0

    const/4 v3, 0x0

    invoke-interface {v0, v1, v2, p1, v3}, Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;->onDownloadRequested(JLjava/util/List;Z)V

    :cond_0
    return-void
.end method

.method private requestAutoDownloadContent(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 4

    .line 276
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    const/4 v1, 0x0

    .line 278
    :goto_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 280
    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v2

    .line 281
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v3

    if-nez v3, :cond_0

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result v3

    if-nez v3, :cond_0

    .line 282
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 285
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mOnDownloadStartListener:Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_2

    .line 286
    iget-object v1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mOnDownloadStartListener:Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v2

    const/4 p1, 0x1

    invoke-interface {v1, v2, v3, v0, p1}, Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;->onDownloadRequested(JLjava/util/List;Z)V

    :cond_2
    return-void
.end method

.method private showDownloadView(Z)V
    .locals 2

    .line 301
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDownloadOverlayView:Landroid/view/View;

    if-eqz p1, :cond_0

    const/4 v1, 0x0

    goto :goto_0

    :cond_0
    const/16 v1, 0x8

    :goto_0
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 302
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDownloadView:Landroid/widget/ImageView;

    if-eqz p1, :cond_1

    new-instance p1, Lcz/acrobits/softphone/message/AttachmentView$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/AttachmentView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/AttachmentView;)V

    goto :goto_1

    :cond_1
    const/4 p1, 0x0

    :goto_1
    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private showUploadError(Lcz/acrobits/libsoftphone/event/EventAttachment;)V
    .locals 2

    .line 354
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result v0

    const/4 v1, 0x6

    if-eq v0, v1, :cond_1

    .line 355
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result v0

    const/16 v1, 0x9

    if-ne v0, v1, :cond_0

    goto :goto_0

    .line 365
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mUploadErrorView:Landroid/widget/TextView;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_2

    :cond_1
    :goto_0
    const-string v0, "x-uploader-response-code"

    .line 357
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 358
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mUploadErrorView:Landroid/widget/TextView;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    const-string v1, "413"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 359
    sget p1, Lcz/acrobits/gui/softphone/R$string;->upload_error_413:I

    goto :goto_1

    .line 360
    :cond_2
    sget p1, Lcz/acrobits/gui/softphone/R$string;->upload_error:I

    .line 358
    :goto_1
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(I)V

    .line 362
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mUploadErrorView:Landroid/widget/TextView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    :goto_2
    return-void
.end method

.method private updateContentProgress(Lcz/acrobits/softphone/message/handler/ContentProgressInfo;)V
    .locals 8

    .line 309
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-nez v0, :cond_0

    return-void

    .line 312
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->getContentProgress(J)Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    .line 316
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mCommonProgressBar:Landroid/widget/ProgressBar;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->getGeneralProgress()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/ProgressBar;->setProgress(I)V

    const/4 v0, 0x0

    .line 318
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v1

    if-ge v0, v1, :cond_4

    const/4 v1, 0x3

    if-ne v0, v1, :cond_2

    goto :goto_1

    .line 323
    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->getAttachmentsProgress()Ljava/util/Map;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v2, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;

    if-eqz v1, :cond_3

    .line 325
    iget-object v2, p0, Lcz/acrobits/softphone/message/AttachmentView;->mGraphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

    add-int/lit8 v3, v0, 0x1

    iget-wide v4, v1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;->total:J

    iget-wide v6, v1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;->progress:J

    invoke-virtual/range {v2 .. v7}, Lcz/acrobits/softphone/message/GraphicAttachment;->setProgress(IJJ)V

    :cond_3
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_4
    :goto_1
    return-void
.end method

.method private updateContentStateDisplay(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 8

    .line 229
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mUploadErrorView:Landroid/widget/TextView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    const/4 v0, 0x0

    .line 230
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/AttachmentView;->showDownloadView(Z)V

    .line 232
    :goto_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v1

    if-ge v0, v1, :cond_2

    .line 234
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v1

    .line 235
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result v2

    const/4 v3, 0x1

    packed-switch v2, :pswitch_data_0

    goto :goto_1

    .line 263
    :pswitch_0
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentLength()J

    move-result-wide v4

    const-wide/16 v6, 0x0

    cmp-long p1, v4, v6

    if-nez p1, :cond_0

    .line 264
    invoke-direct {p0, v3}, Lcz/acrobits/softphone/message/AttachmentView;->showDownloadView(Z)V

    goto :goto_2

    .line 266
    :cond_0
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/AttachmentView;->showUploadError(Lcz/acrobits/libsoftphone/event/EventAttachment;)V

    goto :goto_2

    .line 255
    :pswitch_1
    invoke-direct {p0, v3}, Lcz/acrobits/softphone/message/AttachmentView;->showDownloadView(Z)V

    goto :goto_2

    .line 259
    :pswitch_2
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/AttachmentView;->showUploadError(Lcz/acrobits/libsoftphone/event/EventAttachment;)V

    goto :goto_2

    .line 238
    :pswitch_3
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/AttachmentView;->autoDownloadContentPending(Lcz/acrobits/libsoftphone/event/EventAttachment;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 239
    invoke-direct {p0, p1, v1}, Lcz/acrobits/softphone/message/AttachmentView;->canAutoDownloadContent(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventAttachment;)Z

    move-result v1

    if-nez v1, :cond_1

    .line 241
    invoke-direct {p0, v3}, Lcz/acrobits/softphone/message/AttachmentView;->showDownloadView(Z)V

    goto :goto_2

    :cond_1
    :goto_1
    :pswitch_4
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_2
    :goto_2
    return-void

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_3
        :pswitch_4
        :pswitch_4
        :pswitch_4
        :pswitch_4
        :pswitch_4
        :pswitch_2
        :pswitch_1
        :pswitch_4
        :pswitch_0
        :pswitch_4
    .end packed-switch
.end method

.method private updateProgressVisibility(Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V
    .locals 4

    .line 333
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-nez v0, :cond_0

    return-void

    .line 336
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->hasInfo(J)Z

    move-result p1

    const/16 v0, 0x8

    const/4 v1, 0x0

    if-eqz p1, :cond_2

    .line 338
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mCommonProgressBar:Landroid/widget/ProgressBar;

    iget-object v2, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v2

    const/4 v3, 0x4

    if-le v2, v3, :cond_1

    move v0, v1

    :cond_1
    invoke-virtual {p1, v0}, Landroid/widget/ProgressBar;->setVisibility(I)V

    .line 339
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mGraphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/GraphicAttachment;->showProgress(Z)V

    goto :goto_0

    .line 343
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mCommonProgressBar:Landroid/widget/ProgressBar;

    invoke-virtual {p1, v0}, Landroid/widget/ProgressBar;->setVisibility(I)V

    .line 344
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mCommonProgressBar:Landroid/widget/ProgressBar;

    invoke-virtual {p1, v1}, Landroid/widget/ProgressBar;->setProgress(I)V

    .line 345
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mGraphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/message/GraphicAttachment;->showProgress(Z)V

    .line 346
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mGraphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/GraphicAttachment;->clearProgress()V

    :goto_0
    return-void
.end method


# virtual methods
.method public adjustDocViewDimensions(I)V
    .locals 1

    if-lez p1, :cond_0

    const/4 v0, 0x0

    .line 192
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/message/AttachmentView;->adjustDimensions(IZ)V

    .line 193
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDocumentAttachmentView:Lcz/acrobits/softphone/message/DocumentAttachmentView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->adjustDocViewDimensions(I)V

    return-void
.end method

.method public synthetic lambda$showDownloadView$0$cz-acrobits-softphone-message-AttachmentView(Landroid/view/View;)V
    .locals 0

    .line 302
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->onDownloadClicked(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method

.method protected onAttachedToWindow()V
    .locals 2

    .line 73
    invoke-super {p0}, Landroid/widget/RelativeLayout;->onAttachedToWindow()V

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getContentProgress()Landroidx/lifecycle/LiveData;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/AttachmentView;->progressObserver:Landroidx/lifecycle/Observer;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getContentLoading()Landroidx/lifecycle/LiveData;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/AttachmentView;->loadingObserver:Landroidx/lifecycle/Observer;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method protected onDetachedFromWindow()V
    .locals 2

    .line 83
    invoke-super {p0}, Landroid/widget/RelativeLayout;->onDetachedFromWindow()V

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getContentProgress()Landroidx/lifecycle/LiveData;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/AttachmentView;->progressObserver:Landroidx/lifecycle/Observer;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 85
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getContentLoading()Landroidx/lifecycle/LiveData;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/AttachmentView;->loadingObserver:Landroidx/lifecycle/Observer;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method public setOnDownloadStartListener(Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;)V
    .locals 0

    .line 372
    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mOnDownloadStartListener:Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;

    return-void
.end method

.method public showAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;I)V
    .locals 13

    .line 92
    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 94
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-ne v0, v2, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    move v0, v1

    .line 98
    :goto_0
    iget-object v3, p0, Lcz/acrobits/softphone/message/AttachmentView;->mCommonProgressBar:Landroid/widget/ProgressBar;

    invoke-virtual {v3}, Landroid/widget/ProgressBar;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v3

    check-cast v3, Landroid/widget/RelativeLayout$LayoutParams;

    const/16 v4, 0xe

    .line 99
    invoke-virtual {v3, v4}, Landroid/widget/RelativeLayout$LayoutParams;->removeRule(I)V

    .line 100
    sget v5, Lcz/acrobits/softphone/message/AttachmentView;->PROGRESS_SIZE:I

    iput v5, v3, Landroid/widget/RelativeLayout$LayoutParams;->width:I

    .line 101
    iput v5, v3, Landroid/widget/RelativeLayout$LayoutParams;->height:I

    .line 102
    iget-object v6, p0, Lcz/acrobits/softphone/message/AttachmentView;->mGraphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

    invoke-virtual {v6, v1}, Lcz/acrobits/softphone/message/GraphicAttachment;->setVisibility(I)V

    .line 103
    iget-object v6, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDocumentAttachmentView:Lcz/acrobits/softphone/message/DocumentAttachmentView;

    const/16 v7, 0x8

    invoke-virtual {v6, v7}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->setVisibility(I)V

    .line 104
    iget-object v6, p0, Lcz/acrobits/softphone/message/AttachmentView;->mUploadErrorView:Landroid/widget/TextView;

    invoke-virtual {v6, v7}, Landroid/widget/TextView;->setVisibility(I)V

    .line 106
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->canAutoDownloadContent(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v6

    if-eqz v6, :cond_1

    .line 107
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->requestAutoDownloadContent(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    .line 109
    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->updateContentStateDisplay(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    .line 111
    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v6

    .line 112
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v8

    .line 113
    invoke-virtual {v6}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v9

    if-gt v8, v2, :cond_3

    if-eqz v9, :cond_2

    .line 114
    invoke-virtual {v6}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isImage()Z

    move-result v10

    if-nez v10, :cond_3

    .line 115
    invoke-virtual {v6}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isVideo()Z

    move-result v10

    if-nez v10, :cond_3

    :cond_2
    move v10, v2

    goto :goto_1

    :cond_3
    move v10, v1

    .line 118
    :goto_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v11

    const/4 v12, 0x2

    if-ne v11, v2, :cond_4

    if-eqz v10, :cond_4

    .line 120
    iget-object v11, p0, Lcz/acrobits/softphone/message/AttachmentView;->mGraphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

    invoke-virtual {v11, v7}, Lcz/acrobits/softphone/message/GraphicAttachment;->setVisibility(I)V

    .line 121
    iget-object v7, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDocumentAttachmentView:Lcz/acrobits/softphone/message/DocumentAttachmentView;

    invoke-virtual {v7, v1}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->setVisibility(I)V

    .line 122
    iget-object v7, p0, Lcz/acrobits/softphone/message/AttachmentView;->mDocumentAttachmentView:Lcz/acrobits/softphone/message/DocumentAttachmentView;

    invoke-virtual {v7, v6, v0, p2}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->showAttachment(Lcz/acrobits/libsoftphone/event/EventAttachment;ZI)V

    .line 124
    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->attachment_doc_ext_size:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p2

    mul-int/2addr p2, v12

    .line 125
    iput p2, v3, Landroid/widget/RelativeLayout$LayoutParams;->width:I

    .line 126
    iput p2, v3, Landroid/widget/RelativeLayout$LayoutParams;->height:I

    .line 128
    invoke-virtual {v3, v4}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    move p2, v2

    goto :goto_2

    :cond_4
    move p2, v1

    .line 131
    :goto_2
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentView;->mGraphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/GraphicAttachment;->showAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    if-nez v10, :cond_a

    .line 135
    sget p1, Lcz/acrobits/softphone/message/AttachmentConstant;->ATTACHMENT_MARGIN:I

    const/4 p2, 0x3

    if-le v8, v2, :cond_5

    move v0, p2

    goto :goto_3

    :cond_5
    move v0, v12

    :goto_3
    mul-int/2addr p1, v0

    .line 136
    sget v0, Lcz/acrobits/softphone/message/AttachmentConstant;->THUMB_SIZE:I

    if-le v8, v2, :cond_6

    move v1, v12

    goto :goto_4

    :cond_6
    move v1, v2

    :goto_4
    mul-int/2addr v0, v1

    add-int/2addr v0, p1

    .line 138
    sget v1, Lcz/acrobits/softphone/message/AttachmentConstant;->THUMB_SIZE:I

    if-le v8, v12, :cond_7

    move v4, v12

    goto :goto_5

    :cond_7
    move v4, v2

    :goto_5
    mul-int/2addr v1, v4

    add-int/2addr v1, p1

    sub-int/2addr v1, v5

    div-int/lit8 p1, v1, 0x2

    sub-int v1, v0, v5

    .line 141
    div-int/2addr v1, v12

    .line 143
    sget v4, Lcz/acrobits/softphone/message/AttachmentConstant;->THUMB_SIZE:I

    if-le v8, v12, :cond_8

    move v5, v12

    goto :goto_6

    :cond_8
    move v5, v2

    :goto_6
    mul-int/2addr v4, v5

    sget v5, Lcz/acrobits/softphone/message/AttachmentConstant;->ATTACHMENT_MARGIN:I

    if-le v8, v12, :cond_9

    move v12, p2

    :cond_9
    mul-int/2addr v5, v12

    add-int/2addr v4, v5

    .line 145
    invoke-direct {p0, v0, v4, v2}, Lcz/acrobits/softphone/message/AttachmentView;->adjustDimensions(IIZ)V

    move p2, p1

    goto :goto_8

    .line 149
    :cond_a
    invoke-static {v9}, Lcz/acrobits/softphone/util/MediaUtils;->isSupportedAudioFile(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_b

    .line 150
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->attach_doc_padding:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    goto :goto_7

    .line 151
    :cond_b
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->attach_doc_margin:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    .line 152
    :goto_7
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->addTopMargin(I)V

    :goto_8
    if-lez p2, :cond_c

    .line 156
    iput p2, v3, Landroid/widget/RelativeLayout$LayoutParams;->topMargin:I

    :cond_c
    if-lez v1, :cond_d

    .line 158
    invoke-virtual {v3, v1}, Landroid/widget/RelativeLayout$LayoutParams;->setMarginStart(I)V

    .line 159
    :cond_d
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentView;->mCommonProgressBar:Landroid/widget/ProgressBar;

    invoke-virtual {p1, v3}, Landroid/widget/ProgressBar;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method
