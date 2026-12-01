.class public Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "MessageDetailMvxImpl.java"

# interfaces
.implements Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;
.implements Lcz/acrobits/softphone/message/MessageTextView$OnMediaActionListener;
.implements Lcz/acrobits/softphone/message/MessageTextView$OnMessageTypeListener;
.implements Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;
.implements Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;",
        "Lcz/acrobits/softphone/message/MessageTextView$OnMediaActionListener;",
        "Lcz/acrobits/softphone/message/MessageTextView$OnMessageTypeListener;",
        "Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;",
        "Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;"
    }
.end annotation


# static fields
.field public static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mAddressViewContainer:Landroid/view/ViewGroup;

.field private final mAlertView:Landroid/widget/TextView;

.field private final mAttachmentsViewContainer:Landroid/view/ViewGroup;

.field private final mComposeMessageView:Landroid/view/View;

.field private mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

.field private final mEventListView:Landroid/widget/ListView;

.field private mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

.field private mHeaderPosition:I

.field private final mInflater:Landroid/view/LayoutInflater;

.field private mIsAudioEnabled:Z

.field private mIsImageEnabled:Z

.field private mIsVideoEnabled:Z

.field private final mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

.field mMenuPopupClickListener:Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;

.field private final mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

.field private final mMoMessagesText:Landroid/widget/TextView;

.field private final mNameView:Landroid/widget/TextView;

.field private final mNumberView:Landroid/widget/TextView;

.field private final mRecorderViewContainer:Landroid/view/ViewGroup;

.field private final mSelectAccountView:Landroid/widget/TextView;

.field private final mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field private final mSendButtonGestureDetector:Landroid/view/GestureDetector;

.field private final mSendButtonGestureListener:Landroid/view/GestureDetector$SimpleOnGestureListener;

.field private mTitle:Ljava/lang/String;

.field private final mToolbar:Landroidx/appcompat/widget/Toolbar;

.field private final mToolbarInfoView:Landroid/view/View;

.field private final mTypingStatusProgress:Lcz/acrobits/softphone/message/data/TypingProgressView;

.field private final mTypingStatusView:Landroid/view/View;


# direct methods
.method static bridge synthetic -$$Nest$fgetmConversationAdapter(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Lcz/acrobits/softphone/message/ConversationAdapter;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmMessageTextView(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Lcz/acrobits/softphone/message/MessageTextView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 50
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
    .locals 4

    .line 83
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 597
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$2;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSendButtonGestureListener:Landroid/view/GestureDetector$SimpleOnGestureListener;

    .line 634
    new-instance v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)V

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMenuPopupClickListener:Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;

    .line 84
    sget v1, Lcz/acrobits/gui/softphone/R$layout;->message_detail:I

    invoke-virtual {p1, v1, p2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->setRootView(Landroid/view/View;)V

    .line 86
    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mInflater:Landroid/view/LayoutInflater;

    .line 87
    sget v1, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroidx/appcompat/widget/Toolbar;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 89
    sget v1, Lcz/acrobits/gui/softphone/R$layout;->toolbar_info:I

    invoke-virtual {p1, v1, p2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mToolbarInfoView:Landroid/view/View;

    .line 90
    sget v2, Lcz/acrobits/gui/softphone/R$id;->contact_info_view:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    new-instance v3, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)V

    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 96
    sget v2, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    iput-object v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mNameView:Landroid/widget/TextView;

    .line 97
    sget v2, Lcz/acrobits/gui/softphone/R$id;->number_view:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    iput-object v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mNumberView:Landroid/widget/TextView;

    .line 98
    sget v2, Lcz/acrobits/gui/softphone/R$id;->selected_account_view:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSelectAccountView:Landroid/widget/TextView;

    .line 99
    new-instance v2, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)V

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 104
    sget v1, Lcz/acrobits/gui/softphone/R$id;->no_message:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMoMessagesText:Landroid/widget/TextView;

    .line 106
    sget v1, Lcz/acrobits/gui/softphone/R$layout;->typing_status_footer:I

    invoke-virtual {p1, v1, p2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mTypingStatusView:Landroid/view/View;

    .line 107
    sget p2, Lcz/acrobits/gui/softphone/R$id;->typing_status:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/message/data/TypingProgressView;

    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mTypingStatusProgress:Lcz/acrobits/softphone/message/data/TypingProgressView;

    const-string v1, "@message_typing_dots_color"

    .line 108
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {p2, v1}, Lcz/acrobits/softphone/message/data/TypingProgressView;->setDotColor(I)V

    .line 110
    sget p2, Lcz/acrobits/gui/softphone/R$id;->conversation_list:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/ListView;

    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mEventListView:Landroid/widget/ListView;

    .line 111
    invoke-virtual {p2, p1}, Landroid/widget/ListView;->addFooterView(Landroid/view/View;)V

    .line 113
    sget p1, Lcz/acrobits/gui/softphone/R$id;->message_text_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/MessageTextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    .line 114
    sget v1, Lcz/acrobits/gui/softphone/R$id;->msg_compose_container:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mComposeMessageView:Landroid/view/View;

    .line 116
    sget v1, Lcz/acrobits/gui/softphone/R$id;->message_attachments_view_container:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/view/ViewGroup;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mAttachmentsViewContainer:Landroid/view/ViewGroup;

    .line 117
    sget v1, Lcz/acrobits/gui/softphone/R$id;->recorder_view_container:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/view/ViewGroup;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mRecorderViewContainer:Landroid/view/ViewGroup;

    .line 118
    sget v1, Lcz/acrobits/gui/softphone/R$id;->address_view_container:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/view/ViewGroup;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mAddressViewContainer:Landroid/view/ViewGroup;

    .line 120
    sget v1, Lcz/acrobits/gui/softphone/R$id;->alert_view:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mAlertView:Landroid/widget/TextView;

    .line 122
    sget v1, Lcz/acrobits/gui/softphone/R$id;->process_message_preview:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/MessagePreview;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

    const/4 v1, 0x0

    .line 124
    invoke-virtual {p2, v1}, Landroid/widget/ListView;->setDividerHeight(I)V

    .line 125
    invoke-virtual {p2, v1}, Landroid/widget/ListView;->setFastScrollEnabled(Z)V

    const-string v1, "@message_text_bg"

    .line 127
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRtlMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/message/MessageTextView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 128
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/MessageTextView;->setOnMediaActionListener(Lcz/acrobits/softphone/message/MessageTextView$OnMediaActionListener;)V

    .line 129
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/MessageTextView;->setOnMessageTypeListener(Lcz/acrobits/softphone/message/MessageTextView$OnMessageTypeListener;)V

    .line 130
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->initMultiMediaSupport()V

    .line 132
    sget p1, Lcz/acrobits/gui/softphone/R$id;->send_button:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 133
    new-instance v1, Landroid/view/GestureDetector;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-direct {v1, v2, v0}, Landroid/view/GestureDetector;-><init>(Landroid/content/Context;Landroid/view/GestureDetector$OnGestureListener;)V

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSendButtonGestureDetector:Landroid/view/GestureDetector;

    .line 134
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)V

    invoke-virtual {p1, v0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 141
    new-instance p1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$1;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)V

    invoke-virtual {p2, p1}, Landroid/widget/ListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    return-void
.end method

.method static synthetic access$000(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Ljava/util/Set;
    .locals 0

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    return-object p0
.end method

.method static synthetic access$100(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Ljava/util/Set;
    .locals 0

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    return-object p0
.end method

.method static synthetic access$200(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Ljava/util/Set;
    .locals 0

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    return-object p0
.end method

.method static synthetic access$300(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Ljava/util/Set;
    .locals 0

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    return-object p0
.end method

.method private initMultiMediaSupport()V
    .locals 12

    .line 338
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "allowedAttachments"

    .line 339
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const-string v0, ""

    .line 340
    :goto_0
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_1

    const-string v0, "audio,document,image,video"

    :cond_1
    const-string v1, ","

    .line 342
    invoke-virtual {v0, v1}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v0

    .line 343
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isMediaMessagingSupported()Z

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-eqz v1, :cond_2

    array-length v1, v0

    if-lez v1, :cond_2

    move v1, v3

    goto :goto_1

    :cond_2
    move v1, v2

    .line 344
    :goto_1
    iget-object v4, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    invoke-virtual {v4, v1}, Lcz/acrobits/softphone/message/MessageTextView;->setMultimediaSupported(Z)V

    if-eqz v1, :cond_a

    .line 348
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    const-string v4, "@message_send_button_background"

    if-nez v1, :cond_9

    .line 350
    new-instance v1, Lcz/acrobits/softphone/message/GalleryMenuPopup;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$layout;->gallery_popup:I

    invoke-direct {v1, v5, v6}, Lcz/acrobits/softphone/message/GalleryMenuPopup;-><init>(Landroid/content/Context;I)V

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    .line 351
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->setFocusable(Z)V

    .line 352
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->getContentView()Landroid/view/View;

    move-result-object v1

    sget v5, Lcz/acrobits/gui/softphone/R$id;->menu_container:I

    .line 353
    invoke-virtual {v1, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object v1

    const-string v5, "@message_bottom_container_background"

    .line 354
    invoke-static {v5}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v5

    invoke-virtual {v5}, Ljava/lang/Integer;->intValue()I

    move-result v5

    .line 352
    invoke-static {v1, v5}, Lcz/acrobits/util/Util;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 355
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    invoke-static {v4}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v4

    invoke-virtual {v4}, Ljava/lang/Integer;->intValue()I

    move-result v4

    invoke-virtual {v1, v4}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->setButtonBgColor(I)V

    .line 357
    array-length v1, v0

    move v4, v2

    :goto_2
    if-ge v4, v1, :cond_8

    aget-object v5, v0, v4

    .line 359
    invoke-virtual {v5}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v6}, Ljava/lang/String;->hashCode()I

    const/4 v7, -0x1

    invoke-virtual {v6}, Ljava/lang/String;->hashCode()I

    move-result v8

    const/4 v9, 0x3

    const/4 v10, 0x2

    const-string v11, "video"

    sparse-switch v8, :sswitch_data_0

    goto :goto_3

    :sswitch_0
    const-string v8, "document"

    invoke-virtual {v6, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_3

    goto :goto_3

    :cond_3
    move v7, v9

    goto :goto_3

    :sswitch_1
    invoke-virtual {v6, v11}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_4

    goto :goto_3

    :cond_4
    move v7, v10

    goto :goto_3

    :sswitch_2
    const-string v8, "image"

    invoke-virtual {v6, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_5

    goto :goto_3

    :cond_5
    move v7, v3

    goto :goto_3

    :sswitch_3
    const-string v8, "audio"

    invoke-virtual {v6, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_6

    goto :goto_3

    :cond_6
    move v7, v2

    :goto_3
    packed-switch v7, :pswitch_data_0

    goto :goto_4

    .line 367
    :pswitch_0
    iget-object v5, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    sget v6, Lcz/acrobits/gui/softphone/R$string;->document:I

    invoke-virtual {p0, v6}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object v6

    const-string v7, "@attachment_file"

    .line 368
    invoke-static {v7}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v7

    .line 367
    invoke-virtual {v5, v3, v6, v7}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    goto :goto_4

    .line 371
    :pswitch_1
    iput-boolean v3, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mIsImageEnabled:Z

    .line 374
    :pswitch_2
    iget-boolean v6, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mIsVideoEnabled:Z

    if-nez v6, :cond_7

    .line 375
    invoke-virtual {v5}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v5, v11}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    iput-boolean v5, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mIsVideoEnabled:Z

    .line 376
    :cond_7
    iget-object v5, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    sget v6, Lcz/acrobits/gui/softphone/R$string;->lbl_camera:I

    invoke-virtual {p0, v6}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object v6

    const-string v7, "@attachment_camera"

    .line 377
    invoke-static {v7}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v7

    .line 376
    invoke-virtual {v5, v10, v6, v7}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    .line 378
    iget-object v5, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    sget v6, Lcz/acrobits/gui/softphone/R$string;->gallery:I

    invoke-virtual {p0, v6}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object v6

    const-string v7, "@attachment_gallery"

    .line 379
    invoke-static {v7}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v7

    .line 378
    invoke-virtual {v5, v9, v6, v7}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    goto :goto_4

    .line 362
    :pswitch_3
    iput-boolean v3, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mIsAudioEnabled:Z

    .line 363
    iget-object v5, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    sget v6, Lcz/acrobits/gui/softphone/R$string;->lbl_voice:I

    invoke-virtual {p0, v6}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object v6

    const-string v7, "@attachment_voice"

    .line 364
    invoke-static {v7}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v7

    .line 363
    invoke-virtual {v5, v2, v6, v7}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    :goto_4
    add-int/lit8 v4, v4, 0x1

    goto/16 :goto_2

    .line 384
    :cond_8
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMenuPopupClickListener:Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->setOnMenuItemClickListener(Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;)V

    goto :goto_5

    .line 388
    :cond_9
    invoke-static {v4}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->setButtonBgColor(I)V

    .line 389
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->updateMenuBgColor()V

    :cond_a
    :goto_5
    return-void

    :sswitch_data_0
    .sparse-switch
        0x58d9bd6 -> :sswitch_3
        0x5faa95b -> :sswitch_2
        0x6b0147b -> :sswitch_1
        0x335cd11b -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_3
        :pswitch_1
        :pswitch_2
        :pswitch_0
    .end packed-switch
.end method


# virtual methods
.method public clearComposeView()V
    .locals 1

    .line 475
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageTextView;->clearText()V

    return-void
.end method

.method public dismissActionMenu()V
    .locals 2

    .line 301
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    if-eqz v0, :cond_0

    const/4 v1, 0x0

    .line 302
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/ConversationAdapter;->showMessagesSelectionMode(Z)V

    :cond_0
    return-void
.end method

.method public enableSendButton(Z)V
    .locals 1

    .line 171
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {v0, p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setEnabled(Z)V

    return-void
.end method

.method public getAddressViewContainer()Landroid/view/ViewGroup;
    .locals 1

    .line 195
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mAddressViewContainer:Landroid/view/ViewGroup;

    return-object v0
.end method

.method public getAttachmentsViewContainer()Landroid/view/ViewGroup;
    .locals 1

    .line 187
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mAttachmentsViewContainer:Landroid/view/ViewGroup;

    return-object v0
.end method

.method public getEventListView()Landroid/view/View;
    .locals 1

    .line 281
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mEventListView:Landroid/widget/ListView;

    return-object v0
.end method

.method public getMessageText()Ljava/lang/String;
    .locals 1

    .line 409
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageTextView;->getText()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getRecorderViewContainer()Landroid/view/ViewGroup;
    .locals 1

    .line 203
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mRecorderViewContainer:Landroid/view/ViewGroup;

    return-object v0
.end method

.method public getToolbar()Landroidx/appcompat/widget/Toolbar;
    .locals 1

    .line 179
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    return-object v0
.end method

.method public getToolbarInfoView()Landroid/view/View;
    .locals 1

    .line 211
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mToolbarInfoView:Landroid/view/View;

    return-object v0
.end method

.method public hideMediaInProgress()V
    .locals 2

    .line 445
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessagePreview;->getVisibility()I

    move-result v0

    if-nez v0, :cond_0

    .line 447
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/MessagePreview;->showProgress(Z)V

    .line 448
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/MessagePreview;->setVisibility(I)V

    .line 449
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessagePreview;->clearPreview()V

    :cond_0
    return-void
.end method

.method public initView(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;)V
    .locals 8

    .line 310
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/Toolbar;->setVisibility(I)V

    .line 312
    new-instance v5, Lcz/acrobits/softphone/message/MessagesSelectionMode;

    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)V

    invoke-direct {v5, p2, v0}, Lcz/acrobits/softphone/message/MessagesSelectionMode;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;Lkotlin/jvm/functions/Function0;)V

    .line 322
    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    if-nez p2, :cond_0

    .line 324
    new-instance p2, Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v3

    iget-object v6, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mInflater:Landroid/view/LayoutInflater;

    move-object v2, p2

    move-object v4, p1

    move-object v7, p0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/softphone/message/ConversationAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;Lcz/acrobits/softphone/message/MessagesSelectionMode;Landroid/view/LayoutInflater;Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;)V

    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    .line 325
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mEventListView:Landroid/widget/ListView;

    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 326
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/ConversationAdapter;->setOnDownloadStartListener(Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;)V

    goto :goto_0

    .line 329
    :cond_0
    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->updateModel(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;)V

    .line 331
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->refreshMessagesList()V

    return-void
.end method

.method public isComposeViewDisabled()Z
    .locals 1

    .line 467
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageTextView;->isDisabled()Z

    move-result v0

    return v0
.end method

.method public synthetic lambda$initView$3$cz-acrobits-softphone-message-mvxview-MessageDetailMvxImpl()Lkotlin/Unit;
    .locals 2

    .line 314
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    if-eqz v0, :cond_0

    .line 316
    sget-object v0, Lcz/acrobits/softphone/message/SelectionModeTransition;->Companion:Lcz/acrobits/softphone/message/SelectionModeTransition$Companion;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mEventListView:Landroid/widget/ListView;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/SelectionModeTransition$Companion;->runTransition(Landroid/view/ViewGroup;)V

    .line 317
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->refreshMessagesList()V

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-message-mvxview-MessageDetailMvxImpl(Landroid/view/View;)V
    .locals 1

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 93
    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->onContactInfoClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-message-mvxview-MessageDetailMvxImpl(Landroid/view/View;)V
    .locals 1

    .line 101
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 102
    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->onSelectAccountClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$2$cz-acrobits-softphone-message-mvxview-MessageDetailMvxImpl(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    .line 136
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1, p2}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->onTouchEvent(Landroid/view/MotionEvent;)Z

    .line 137
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSendButtonGestureDetector:Landroid/view/GestureDetector;

    invoke-virtual {p1, p2}, Landroid/view/GestureDetector;->onTouchEvent(Landroid/view/MotionEvent;)Z

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$new$5$cz-acrobits-softphone-message-mvxview-MessageDetailMvxImpl(I)V
    .locals 5

    .line 636
    sget v0, Lcz/acrobits/gui/softphone/R$string;->send_to:I

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mTitle:Ljava/lang/String;

    const/4 v4, 0x0

    aput-object v3, v2, v4

    invoke-virtual {p0, v0, v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    if-nez p1, :cond_0

    .line 639
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 640
    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->openVoiceRecording()V

    goto :goto_0

    :cond_0
    if-ne p1, v1, :cond_1

    .line 642
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 643
    iget-boolean v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mIsAudioEnabled:Z

    invoke-interface {v1, v0, v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->openDocument(Ljava/lang/String;Z)V

    goto :goto_1

    :cond_1
    const/4 v1, 0x2

    if-ne p1, v1, :cond_2

    .line 645
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 646
    iget-boolean v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mIsImageEnabled:Z

    iget-boolean v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mIsVideoEnabled:Z

    invoke-interface {v0, v1, v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->openCamera(ZZ)V

    goto :goto_2

    :cond_2
    const/4 v1, 0x3

    if-ne p1, v1, :cond_3

    .line 648
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_3
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 649
    iget-boolean v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mIsImageEnabled:Z

    iget-boolean v3, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mIsVideoEnabled:Z

    invoke-interface {v1, v0, v2, v3}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->openGallery(Ljava/lang/String;ZZ)V

    goto :goto_3

    .line 651
    :cond_3
    sget-object v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unknown type of menu click item: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->bug(Ljava/lang/Object;)V

    :cond_4
    return-void
.end method

.method public synthetic lambda$scrollListToEnd$4$cz-acrobits-softphone-message-mvxview-MessageDetailMvxImpl()V
    .locals 2

    .line 512
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/ConversationAdapter;->getUnreadMessageCount()I

    move-result v0

    if-lez v0, :cond_0

    .line 514
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mEventListView:Landroid/widget/ListView;

    invoke-virtual {v0}, Landroid/widget/ListView;->getCount()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/ConversationAdapter;->getUnreadMessageCount()I

    move-result v1

    sub-int/2addr v0, v1

    iput v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mHeaderPosition:I

    .line 515
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mEventListView:Landroid/widget/ListView;

    invoke-virtual {v1, v0}, Landroid/widget/ListView;->setSelection(I)V

    goto :goto_0

    .line 518
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mEventListView:Landroid/widget/ListView;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/ConversationAdapter;->getCount()I

    move-result v1

    add-int/lit8 v1, v1, -0x1

    invoke-virtual {v0, v1}, Landroid/widget/ListView;->setSelection(I)V

    :goto_0
    return-void
.end method

.method public onAddMediaClicked(Landroid/view/View;)V
    .locals 1

    .line 576
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mGalleryMenuPopup:Lcz/acrobits/softphone/message/GalleryMenuPopup;

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->show(Landroid/view/View;)V

    return-void
.end method

.method public onAttachmentClick(I)V
    .locals 2

    .line 553
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/ConversationAdapter;->isInSelectionMode()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 554
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->selectItem(I)V

    goto :goto_1

    .line 556
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 557
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->onMessageAttachmentClicked(I)V

    goto :goto_0

    :cond_1
    :goto_1
    return-void
.end method

.method public onDownloadRequested(JLjava/util/List;Z)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/util/List<",
            "Ljava/lang/Long;",
            ">;Z)V"
        }
    .end annotation

    .line 584
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 585
    invoke-interface {v1, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->onDownloadRequested(JLjava/util/List;Z)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onItemClick(I)V
    .locals 1

    .line 533
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/ConversationAdapter;->isInSelectionMode()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 534
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->selectItem(I)V

    goto :goto_0

    .line 536
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->toggleTime()V

    :goto_0
    return-void
.end method

.method public onItemLongClick(I)V
    .locals 2

    .line 544
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/ConversationAdapter;->showMessagesSelectionMode(Z)V

    .line 545
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->selectItem(I)V

    return-void
.end method

.method public onScrollReachedEndOfList(I)V
    .locals 2

    .line 565
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 566
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->onScrollFinished(I)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public refreshMessagesList()V
    .locals 2

    .line 289
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    if-eqz v0, :cond_1

    .line 291
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/ConversationAdapter;->notifyDataSetChanged()V

    .line 292
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMoMessagesText:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/ConversationAdapter;->getCount()I

    move-result v1

    if-lez v1, :cond_0

    const/16 v1, 0x8

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    :cond_1
    return-void
.end method

.method public scrollListToEnd(Z)V
    .locals 1

    .line 507
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mConversationAdapter:Lcz/acrobits/softphone/message/ConversationAdapter;

    if-nez v0, :cond_0

    return-void

    .line 510
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)V

    if-eqz p1, :cond_1

    .line 521
    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    goto :goto_0

    .line 523
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mEventListView:Landroid/widget/ListView;

    invoke-virtual {p1, v0}, Landroid/widget/ListView;->post(Ljava/lang/Runnable;)Z

    :goto_0
    return-void
.end method

.method public sendComposingMessage(Z)V
    .locals 2

    .line 593
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 594
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->sendComposingMessage(Z)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public setComposeViewDisabled(Z)V
    .locals 1

    .line 458
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessageTextView;->setDisabled(Z)V

    .line 459
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mComposeMessageView:Landroid/view/View;

    if-eqz p1, :cond_0

    const/high16 p1, 0x3f000000    # 0.5f

    goto :goto_0

    :cond_0
    const/high16 p1, 0x3f800000    # 1.0f

    :goto_0
    invoke-virtual {v0, p1}, Landroid/view/View;->setAlpha(F)V

    return-void
.end method

.method public setComposeViewMode(Z)V
    .locals 1

    .line 483
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessageTextView;->setMultilineMode(Z)V

    return-void
.end method

.method public setContactNameText(Ljava/lang/String;)V
    .locals 1

    .line 234
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mNameView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setContactNumberText(Ljava/lang/String;)V
    .locals 1

    .line 242
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mNumberView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setMessageText(Ljava/lang/String;I)V
    .locals 1

    .line 417
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessageTextView;->setText(Ljava/lang/String;)V

    if-lez p2, :cond_0

    .line 419
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMessageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/MessageTextView;->setSelection(I)V

    :cond_0
    return-void
.end method

.method public setSendingAccount(Ljava/lang/String;)V
    .locals 2

    if-eqz p1, :cond_0

    .line 221
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSelectAccountView:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 222
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSelectAccountView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 225
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mSelectAccountView:Landroid/widget/TextView;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method public setTitleText(Ljava/lang/String;)V
    .locals 0

    .line 499
    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mTitle:Ljava/lang/String;

    return-void
.end method

.method public setupContactInfo(Ljava/lang/String;Z)V
    .locals 1

    .line 250
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mNameView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    if-eqz p2, :cond_0

    .line 253
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mNameView:Landroid/widget/TextView;

    .line 254
    invoke-virtual {p1}, Landroid/widget/TextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    check-cast p1, Landroid/widget/RelativeLayout$LayoutParams;

    const/16 p2, 0xf

    .line 255
    invoke-virtual {p1, p2}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 256
    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mNameView:Landroid/widget/TextView;

    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 257
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mNumberView:Landroid/widget/TextView;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setVisibility(I)V

    :cond_0
    return-void
.end method

.method public setupMediaInProgress(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;)V"
        }
    .end annotation

    .line 427
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessagePreview;->setUpPreview(Ljava/util/Collection;)V

    return-void
.end method

.method public showComposeMessageView(Z)V
    .locals 1

    .line 266
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mComposeMessageView:Landroid/view/View;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public showMediaInProgress(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 1

    .line 435
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessagePreview;->showPreview(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    .line 436
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/MessagePreview;->showProgress(Z)V

    .line 437
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mMediaProgressView:Lcz/acrobits/softphone/message/MessagePreview;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/MessagePreview;->setVisibility(I)V

    return-void
.end method

.method public showNotFoundAlert()V
    .locals 2

    .line 399
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mComposeMessageView:Landroid/view/View;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 400
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mAlertView:Landroid/widget/TextView;

    const-string v1, "@toolbar_background_color"

    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setBackgroundColor(I)V

    .line 401
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mAlertView:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method

.method public showToolbar(Z)V
    .locals 1

    .line 491
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroidx/appcompat/widget/Toolbar;->setVisibility(I)V

    return-void
.end method

.method public showTypingStatus(Z)V
    .locals 1

    .line 273
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->mTypingStatusProgress:Lcz/acrobits/softphone/message/data/TypingProgressView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/4 p1, 0x4

    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/data/TypingProgressView;->setVisibility(I)V

    return-void
.end method
