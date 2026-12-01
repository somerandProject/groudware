.class public Lcz/acrobits/softphone/message/PreviewActivity;
.super Lcz/acrobits/softphone/app/SoftphoneActivity;
.source "PreviewActivity.java"


# static fields
.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final SELECTED_CONTACT_LIST:Ljava/lang/String; = "SELECTED_CONTACT_LIST"

.field public static final SELECTED_STREAM_LIST:Ljava/lang/String; = "SELECTED_STREAM_LIST"


# instance fields
.field private mAccountId:Ljava/lang/String;

.field private mContactNumbers:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mContentUri:Landroid/net/Uri;

.field mEventStreams:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ">;"
        }
    .end annotation
.end field

.field private mIsVideo:Z

.field private mMediaController:Landroid/widget/MediaController;

.field private mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

.field private mMessageStreams:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mMessageView:Landroid/widget/EditText;

.field private mPreviewImageView:Landroid/widget/ImageView;

.field private mPreviewVideoView:Landroid/widget/VideoView;

.field private mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field private messageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;


# direct methods
.method public static synthetic $r8$lambda$Gxr9SLz7FfDCvLuDC_edINpHuh8(Lcz/acrobits/softphone/message/PreviewActivity;Landroid/media/MediaPlayer;II)V
    .locals 0

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/message/PreviewActivity;->onVideoSizeChanged(Landroid/media/MediaPlayer;II)V

    return-void
.end method

.method public static synthetic $r8$lambda$MQ60bePKoeCZpZL2mHn7UGlbDOU(Lcz/acrobits/softphone/message/PreviewActivity;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/PreviewActivity;->onMediaContentUpdate(Ljava/util/List;)V

    return-void
.end method

.method public static synthetic $r8$lambda$OBxlOsWX-cdiz_-A3eQ0eYJYwfE(Lcz/acrobits/softphone/message/PreviewActivity;Landroid/media/MediaPlayer;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/PreviewActivity;->onPrepared(Landroid/media/MediaPlayer;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 41
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/PreviewActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/PreviewActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 36
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;-><init>()V

    .line 49
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getDefaultMessagingAccountId()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mAccountId:Ljava/lang/String;

    const/4 v0, 0x0

    .line 50
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mIsVideo:Z

    .line 53
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mEventStreams:Ljava/util/ArrayList;

    .line 54
    sget-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-void
.end method

.method private doShareContent(Ljava/lang/String;Lcz/acrobits/softphone/message/data/GalleryItem;)V
    .locals 10

    .line 296
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mEventStreams:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/EventStream;

    if-nez v1, :cond_0

    return-void

    .line 301
    :cond_0
    const-class v2, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v2}, Lcz/acrobits/softphone/message/PreviewActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v5, v1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iget-object v6, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mAccountId:Ljava/lang/String;

    const/4 v7, 0x0

    if-eqz p2, :cond_1

    .line 306
    invoke-static {p2}, Ljava/util/Collections;->singletonList(Ljava/lang/Object;)Ljava/util/List;

    move-result-object v1

    goto :goto_1

    :cond_1
    const/4 v1, 0x0

    :goto_1
    move-object v8, v1

    const/4 v9, 0x0

    move-object v4, p1

    .line 301
    invoke-virtual/range {v3 .. v9}, Lcz/acrobits/softphone/message/handler/MessageHandler;->sendMessage(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;)V

    goto :goto_0

    :cond_2
    return-void
.end method

.method private finishActivity()V
    .locals 2

    .line 241
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    const/4 v1, -0x1

    .line 242
    invoke-virtual {p0, v1, v0}, Lcz/acrobits/softphone/message/PreviewActivity;->setResult(ILandroid/content/Intent;)V

    .line 243
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->finish()V

    return-void
.end method

.method private getMessage()Ljava/lang/String;
    .locals 1

    .line 212
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMessageView:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, ""

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMessageView:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    :goto_0
    return-object v0
.end method

.method private initControls()V
    .locals 4

    .line 73
    sget v0, Lcz/acrobits/gui/softphone/R$id;->image_view:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/PreviewActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewImageView:Landroid/widget/ImageView;

    .line 74
    sget v0, Lcz/acrobits/gui/softphone/R$id;->video_view:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/PreviewActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/VideoView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    .line 75
    sget v0, Lcz/acrobits/gui/softphone/R$id;->send_button:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/PreviewActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 76
    sget v0, Lcz/acrobits/gui/softphone/R$id;->edit_message_view:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/PreviewActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/EditText;

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMessageView:Landroid/widget/EditText;

    .line 77
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    new-instance v1, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/PreviewActivity;)V

    invoke-virtual {v0, v1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 79
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->loadIntentMedia()V

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "SELECTED_CONTACT_LIST"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringArrayListExtra(Ljava/lang/String;)Ljava/util/ArrayList;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mContactNumbers:Ljava/util/ArrayList;

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "SELECTED_STREAM_LIST"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringArrayListExtra(Ljava/lang/String;)Ljava/util/ArrayList;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMessageStreams:Ljava/util/ArrayList;

    .line 83
    iget-object v1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mEventStreams:Ljava/util/ArrayList;

    iget-object v2, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mContactNumbers:Ljava/util/ArrayList;

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v3

    invoke-static {v1, v2, v0, v3}, Lcz/acrobits/softphone/util/Utils;->setupEventStreams(Ljava/util/ArrayList;Ljava/util/List;Ljava/util/List;Ljava/lang/String;)V

    return-void
.end method

.method private isMultiMediaType()Z
    .locals 2

    .line 315
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-eq v0, v1, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-eq v0, v1, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method private loadIntentMedia()V
    .locals 6

    .line 90
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    if-nez v0, :cond_0

    .line 93
    sget-object v0, Lcz/acrobits/softphone/message/PreviewActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Null intent obtained."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 94
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->finishActivity()V

    return-void

    .line 97
    :cond_0
    invoke-virtual {v0}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object v1

    if-nez v1, :cond_1

    .line 100
    sget-object v0, Lcz/acrobits/softphone/message/PreviewActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Intent does not contain extras!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 101
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->finishActivity()V

    return-void

    .line 105
    :cond_1
    invoke-virtual {v0}, Landroid/content/Intent;->getType()Ljava/lang/String;

    move-result-object v2

    .line 106
    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v3, :cond_2

    .line 109
    sget-object v0, Lcz/acrobits/softphone/message/PreviewActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Intent does not contain type!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 110
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->finishActivity()V

    return-void

    :cond_2
    const-string v3, "android.intent.extra.STREAM"

    .line 114
    invoke-virtual {v1, v3}, Landroid/os/Bundle;->get(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Landroid/net/Uri;

    const/4 v4, 0x0

    const-string v5, "android.intent.extra.TEXT"

    .line 115
    invoke-virtual {v1, v5, v4}, Landroid/os/Bundle;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 116
    invoke-static {v2}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 117
    iput-object v3, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mContentUri:Landroid/net/Uri;

    .line 119
    sget-object v2, Lcz/acrobits/softphone/message/PreviewActivity$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    iget-object v3, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v3

    aget v2, v2, v3

    const/4 v3, 0x1

    if-eq v2, v3, :cond_5

    const/4 v3, 0x2

    if-eq v2, v3, :cond_4

    const/4 v3, 0x3

    if-eq v2, v3, :cond_3

    .line 133
    sget-object v1, Lcz/acrobits/softphone/message/PreviewActivity;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Invalid type of media passed: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Landroid/content/Intent;->getType()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    goto :goto_0

    .line 128
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    const/16 v2, 0x8

    invoke-virtual {v0, v2}, Landroid/widget/VideoView;->setVisibility(I)V

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewImageView:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 130
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMessageView:Landroid/widget/EditText;

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 125
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->showVideo()V

    goto :goto_0

    .line 122
    :cond_5
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->showImage()V

    :goto_0
    return-void
.end method

.method private onMediaContentUpdate(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)V"
        }
    .end annotation

    .line 268
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 271
    :cond_0
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    invoke-virtual {p1}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 273
    sget-object v0, Lcz/acrobits/softphone/message/PreviewActivity$1;->$SwitchMap$cz$acrobits$softphone$message$mvxview$MessageMediaPresenter$ProcessState:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getProcessState()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_3

    const/4 p1, 0x2

    if-eq v0, p1, :cond_2

    const/4 p1, 0x3

    if-eq v0, p1, :cond_1

    const/4 p1, 0x4

    if-eq v0, p1, :cond_1

    goto :goto_0

    .line 287
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setClickable(Z)V

    goto :goto_0

    .line 281
    :cond_2
    sget p1, Lcz/acrobits/gui/softphone/R$string;->message_attachment_compress_error:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 282
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->finishActivity()V

    goto :goto_0

    .line 276
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->getMessage()Ljava/lang/String;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getUri()Landroid/net/Uri;

    move-result-object p1

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/data/GalleryItem;-><init>(Landroid/net/Uri;)V

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/PreviewActivity;->doShareContent(Ljava/lang/String;Lcz/acrobits/softphone/message/data/GalleryItem;)V

    .line 277
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->finishActivity()V

    :goto_0
    return-void
.end method

.method private onPrepared(Landroid/media/MediaPlayer;)V
    .locals 2

    .line 196
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->seekTo(I)V

    .line 197
    new-instance v0, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/PreviewActivity;)V

    invoke-virtual {p1, v0}, Landroid/media/MediaPlayer;->setOnVideoSizeChangedListener(Landroid/media/MediaPlayer$OnVideoSizeChangedListener;)V

    return-void
.end method

.method private onVideoSizeChanged(Landroid/media/MediaPlayer;II)V
    .locals 0

    .line 204
    iget-object p1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    iget-object p2, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {p1, p2}, Landroid/widget/VideoView;->setMediaController(Landroid/widget/MediaController;)V

    .line 205
    iget-object p1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaController:Landroid/widget/MediaController;

    iget-object p2, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    invoke-virtual {p1, p2}, Landroid/widget/MediaController;->setAnchorView(Landroid/view/View;)V

    return-void
.end method

.method private sendMessage()V
    .locals 3

    .line 219
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mEventStreams:Ljava/util/ArrayList;

    if-eqz v0, :cond_5

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_5

    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v0, v1, :cond_0

    goto :goto_0

    .line 222
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->isMultiMediaType()Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mContentUri:Landroid/net/Uri;

    if-eqz v0, :cond_2

    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->TEXT:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v0, v1, :cond_3

    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_3

    :cond_2
    return-void

    .line 225
    :cond_3
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getAccountIdsReadyForMessaging()[Ljava/lang/String;

    move-result-object v0

    array-length v0, v0

    const/4 v1, 0x1

    if-le v0, v1, :cond_4

    .line 226
    new-instance v0, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/message/PreviewActivity;)V

    .line 232
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    const/4 v2, 0x0

    .line 226
    invoke-static {v0, p0, v1, v2}, Lcz/acrobits/softphone/message/MessageUtil;->getMessagingAccountSelectionDialog(Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;Landroid/content/Context;Landroid/view/LayoutInflater;Ljava/lang/String;)Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 232
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto :goto_0

    .line 234
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mAccountId:Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/PreviewActivity;->shareContent(Ljava/lang/String;)V

    :cond_5
    :goto_0
    return-void
.end method

.method private shareContent(Ljava/lang/String;)V
    .locals 3

    .line 250
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mContentUri:Landroid/net/Uri;

    if-eqz v0, :cond_0

    .line 253
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->messageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateAccount(Ljava/lang/String;)V

    .line 254
    iget-object p1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->messageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    new-instance v0, Lcz/acrobits/softphone/message/data/GalleryItem;

    iget-object v1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mContentUri:Landroid/net/Uri;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/message/data/GalleryItem;-><init>(Landroid/net/Uri;Ljava/lang/String;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->addMedia(Lcz/acrobits/softphone/message/data/GalleryItem;)V

    goto :goto_0

    .line 259
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->getMessage()Ljava/lang/String;

    move-result-object p1

    const/4 v0, 0x0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/message/PreviewActivity;->doShareContent(Ljava/lang/String;Lcz/acrobits/softphone/message/data/GalleryItem;)V

    .line 260
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->finishActivity()V

    :goto_0
    return-void
.end method

.method private showImage()V
    .locals 3

    .line 174
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mContentUri:Landroid/net/Uri;

    if-eqz v0, :cond_1

    .line 176
    invoke-static {v0}, Lcz/acrobits/softphone/util/MediaUtils;->getBitmap(Landroid/net/Uri;)Landroid/graphics/Bitmap;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 179
    iget-object v2, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewImageView:Landroid/widget/ImageView;

    invoke-virtual {v2, v0}, Landroid/widget/ImageView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    .line 180
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    const/4 v2, 0x1

    invoke-virtual {v0, v2}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setEnabled(Z)V

    .line 181
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewImageView:Landroid/widget/ImageView;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 182
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    const/16 v2, 0x8

    invoke-virtual {v0, v2}, Landroid/widget/VideoView;->setVisibility(I)V

    .line 183
    iput-boolean v1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mIsVideo:Z

    goto :goto_0

    .line 187
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {v0, v1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setEnabled(Z)V

    :cond_1
    :goto_0
    return-void
.end method

.method private showVideo()V
    .locals 3

    .line 154
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mContentUri:Landroid/net/Uri;

    if-eqz v0, :cond_0

    .line 156
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->setVisibility(I)V

    .line 157
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewImageView:Landroid/widget/ImageView;

    const/16 v2, 0x8

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 158
    new-instance v0, Landroid/widget/MediaController;

    invoke-direct {v0, p0}, Landroid/widget/MediaController;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaController:Landroid/widget/MediaController;

    .line 159
    iget-object v2, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0, v2}, Landroid/widget/MediaController;->setAnchorView(Landroid/view/View;)V

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    iget-object v2, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mContentUri:Landroid/net/Uri;

    invoke-virtual {v0, v2}, Landroid/widget/VideoView;->setVideoURI(Landroid/net/Uri;)V

    .line 161
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0}, Landroid/widget/VideoView;->requestFocus()Z

    .line 162
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    iget-object v2, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {v0, v2}, Landroid/widget/VideoView;->setMediaController(Landroid/widget/MediaController;)V

    .line 163
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {v0, v1}, Landroid/widget/MediaController;->setVisibility(I)V

    .line 164
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->setZOrderOnTop(Z)V

    .line 165
    iput-boolean v1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mIsVideo:Z

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    new-instance v1, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/PreviewActivity;)V

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->setOnPreparedListener(Landroid/media/MediaPlayer$OnPreparedListener;)V

    :cond_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$initControls$0$cz-acrobits-softphone-message-PreviewActivity(Landroid/view/View;)V
    .locals 0

    .line 77
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->sendMessage()V

    return-void
.end method

.method public synthetic lambda$sendMessage$1$cz-acrobits-softphone-message-PreviewActivity(Ljava/lang/String;)V
    .locals 0

    .line 229
    iput-object p1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mAccountId:Ljava/lang/String;

    .line 230
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/PreviewActivity;->shareContent(Ljava/lang/String;)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 61
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreate(Landroid/os/Bundle;)V

    .line 62
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->preview_layout:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/PreviewActivity;->setContentView(I)V

    .line 64
    new-instance p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getDefaultMessagingAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, p0, v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/PreviewActivity;->messageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    .line 65
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getMediaItemsInfoLiveData()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/PreviewActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/message/PreviewActivity;)V

    invoke-virtual {p1, p0, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 66
    invoke-direct {p0}, Lcz/acrobits/softphone/message/PreviewActivity;->initControls()V

    return-void
.end method

.method protected onDestroy()V
    .locals 1

    .line 143
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onDestroy()V

    .line 144
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mIsVideo:Z

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/widget/VideoView;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/message/PreviewActivity;->mPreviewVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0}, Landroid/widget/VideoView;->stopPlayback()V

    :cond_0
    return-void
.end method
