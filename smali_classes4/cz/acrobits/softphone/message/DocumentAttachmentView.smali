.class public Lcz/acrobits/softphone/message/DocumentAttachmentView;
.super Landroid/widget/LinearLayout;
.source "DocumentAttachmentView.java"


# instance fields
.field private final mDocNameView:Landroid/widget/TextView;

.field private final mExtContainer:Landroid/view/View;

.field private final mExtView:Landroid/widget/TextView;

.field private final mMargin:I

.field private final mPadding:I

.field private final mPlaybackControlsView:Lcz/acrobits/softphone/widget/PlaybackControlsView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 36
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->document_attachment:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 38
    sget p1, Lcz/acrobits/gui/softphone/R$id;->ext_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mExtContainer:Landroid/view/View;

    .line 39
    sget p1, Lcz/acrobits/gui/softphone/R$id;->ext_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mExtView:Landroid/widget/TextView;

    .line 40
    sget p1, Lcz/acrobits/gui/softphone/R$id;->doc_name:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mDocNameView:Landroid/widget/TextView;

    .line 41
    sget p1, Lcz/acrobits/gui/softphone/R$id;->recording_playback_controls:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/PlaybackControlsView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mPlaybackControlsView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    .line 43
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->attach_doc_padding:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mPadding:I

    .line 44
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->attach_doc_margin:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mMargin:I

    return-void
.end method

.method private adjustDocContainer(II)V
    .locals 0

    .line 99
    invoke-virtual {p0, p1, p1, p1, p1}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->setPadding(IIII)V

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    check-cast p1, Landroid/widget/FrameLayout$LayoutParams;

    .line 101
    invoke-virtual {p1, p2, p2, p2, p2}, Landroid/widget/FrameLayout$LayoutParams;->setMargins(IIII)V

    return-void
.end method

.method private adjustVisibility(Z)V
    .locals 4

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mDocNameView:Landroid/widget/TextView;

    const/16 v1, 0x8

    const/4 v2, 0x0

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 91
    iget-object v0, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mExtContainer:Landroid/view/View;

    if-eqz p1, :cond_1

    move v3, v1

    goto :goto_1

    :cond_1
    move v3, v2

    :goto_1
    invoke-virtual {v0, v3}, Landroid/view/View;->setVisibility(I)V

    .line 92
    iget-object v0, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mPlaybackControlsView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    if-eqz p1, :cond_2

    move v1, v2

    :cond_2
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public adjustDocViewDimensions(I)V
    .locals 2

    .line 108
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroid/widget/FrameLayout$LayoutParams;

    .line 109
    iget v1, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mMargin:I

    mul-int/lit8 v1, v1, 0x2

    sub-int/2addr p1, v1

    iput p1, v0, Landroid/widget/FrameLayout$LayoutParams;->width:I

    .line 110
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public showAttachment(Lcz/acrobits/libsoftphone/event/EventAttachment;ZI)V
    .locals 3

    .line 52
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_5

    .line 54
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/util/MediaUtils;->isSupportedAudioFile(Ljava/lang/String;)Z

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_2

    if-eqz p2, :cond_0

    .line 56
    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->isDownloaded(Lcz/acrobits/libsoftphone/event/EventAttachment;)Z

    move-result p2

    if-eqz p2, :cond_1

    :cond_0
    move v1, v2

    .line 57
    :cond_1
    invoke-direct {p0, v2}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->adjustVisibility(Z)V

    .line 58
    iget-object p2, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mPlaybackControlsView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    invoke-virtual {p2, p1, v1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setRecording(Ljava/io/File;Z)V

    .line 59
    iget-object p1, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mPlaybackControlsView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setPlayerProgress()V

    .line 60
    iget-object p1, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mPlaybackControlsView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p1, p3}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setViewColor(I)V

    goto :goto_1

    .line 64
    :cond_2
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->adjustVisibility(Z)V

    .line 65
    iget p2, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mPadding:I

    iget p3, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mMargin:I

    invoke-direct {p0, p2, p3}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->adjustDocContainer(II)V

    .line 66
    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->attachment_file:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    .line 67
    sget p3, Lcz/acrobits/gui/softphone/R$color;->insert_file_color:I

    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p3

    invoke-static {p2, p3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 68
    iget-object p3, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mExtContainer:Landroid/view/View;

    invoke-virtual {p3, p2}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 69
    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->document_item_bg:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/DocumentAttachmentView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 71
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getOriginalFilename()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_4

    .line 74
    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->getFileExtension(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    .line 75
    iget-object p3, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mExtView:Landroid/widget/TextView;

    invoke-virtual {p2}, Ljava/lang/String;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_3

    invoke-virtual {p2, v2}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object p2

    :cond_3
    invoke-static {p2}, Lcz/acrobits/softphone/util/Utils;->toUpperCase(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p3, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 79
    :cond_4
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->document:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 81
    :goto_0
    iget-object p2, p0, Lcz/acrobits/softphone/message/DocumentAttachmentView;->mDocNameView:Landroid/widget/TextView;

    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :cond_5
    :goto_1
    return-void
.end method
