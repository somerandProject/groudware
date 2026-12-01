.class public Lcz/acrobits/softphone/message/ProgressTextView;
.super Landroid/widget/RelativeLayout;
.source "ProgressTextView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;,
        Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;
    }
.end annotation


# static fields
.field private static final LABEL_OPEN:Ljava/lang/String;

.field public static final MENU_COPY:I = 0x1

.field public static final MENU_OPEN:I = 0x0

.field public static final MENU_SHARE:I = 0x2

.field public static final MIN_DIGIT_LIMIT:I = 0x8

.field private static final PHONE_NUMBER_PATTERN:Ljava/util/regex/Pattern;


# instance fields
.field private final mAttachmentView:Lcz/acrobits/softphone/message/AttachmentView;

.field private final mForwardTextView:Landroid/widget/TextView;

.field private final mForwardView:Landroid/view/View;

.field private mLinkMenuPopup:Lcz/acrobits/softphone/message/LinkMenuPopup;

.field mMenuPopupClickListener:Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;

.field private final mMessageContainer:Landroid/view/ViewGroup;

.field private final mMessageStatus:Landroid/widget/ImageView;

.field public mPhoneNumberMatchFilter:Landroid/text/util/Linkify$MatchFilter;

.field private final mPopupTopMargin:I

.field private final mProgress:Landroid/view/ViewGroup;

.field private final mProgressText:Landroid/widget/TextView;

.field private final mProtectedView:Landroid/widget/ImageView;

.field private final mRemoteUserNameContainer:Landroid/view/View;

.field private final mRemoteUserNameView:Landroid/widget/TextView;

.field private final mStringMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final mTextContainer:Landroid/widget/LinearLayout;

.field private mTextView:Landroid/widget/TextView;

.field private mURLSpan:Landroid/text/style/URLSpan;

.field private mYOffset:I


# direct methods
.method public static synthetic $r8$lambda$JjrZT-iDg0a0uwzngMK4zJmsDBM(Lcz/acrobits/softphone/message/ProgressTextView;Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/ProgressTextView;->onItemTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;)Lcz/acrobits/softphone/message/LinkMenuPopup;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mLinkMenuPopup:Lcz/acrobits/softphone/message/LinkMenuPopup;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmPopupTopMargin(Lcz/acrobits/softphone/message/ProgressTextView;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mPopupTopMargin:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmStringMap(Lcz/acrobits/softphone/message/ProgressTextView;)Ljava/util/Map;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mStringMap:Ljava/util/Map;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmTextView(Lcz/acrobits/softphone/message/ProgressTextView;)Landroid/widget/TextView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmURLSpan(Lcz/acrobits/softphone/message/ProgressTextView;)Landroid/text/style/URLSpan;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mURLSpan:Landroid/text/style/URLSpan;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmYOffset(Lcz/acrobits/softphone/message/ProgressTextView;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mYOffset:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fputmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;Lcz/acrobits/softphone/message/LinkMenuPopup;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mLinkMenuPopup:Lcz/acrobits/softphone/message/LinkMenuPopup;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmURLSpan(Lcz/acrobits/softphone/message/ProgressTextView;Landroid/text/style/URLSpan;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mURLSpan:Landroid/text/style/URLSpan;

    return-void
.end method

.method static bridge synthetic -$$Nest$mcopyLink(Lcz/acrobits/softphone/message/ProgressTextView;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/message/ProgressTextView;->copyLink()V

    return-void
.end method

.method static bridge synthetic -$$Nest$sfgetLABEL_OPEN()Ljava/lang/String;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/message/ProgressTextView;->LABEL_OPEN:Ljava/lang/String;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    const-string v0, "[\\+]?[0-9.-]+"

    .line 53
    invoke-static {v0}, Ljava/util/regex/Pattern;->compile(Ljava/lang/String;)Ljava/util/regex/Pattern;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/message/ProgressTextView;->PHONE_NUMBER_PATTERN:Ljava/util/regex/Pattern;

    .line 67
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->open:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/message/ProgressTextView;->LABEL_OPEN:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 68
    new-instance p2, Lcz/acrobits/softphone/message/ProgressTextView$1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/message/ProgressTextView$1;-><init>(Lcz/acrobits/softphone/message/ProgressTextView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mStringMap:Ljava/util/Map;

    .line 190
    sget-object p2, Lcz/acrobits/softphone/message/ProgressTextView$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/message/ProgressTextView$$ExternalSyntheticLambda0;

    iput-object p2, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mPhoneNumberMatchFilter:Landroid/text/util/Linkify$MatchFilter;

    .line 329
    new-instance p2, Lcz/acrobits/softphone/message/ProgressTextView$$ExternalSyntheticLambda2;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/message/ProgressTextView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/ProgressTextView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mMenuPopupClickListener:Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;

    .line 93
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->progress_text_view:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 95
    sget p1, Lcz/acrobits/gui/softphone/R$id;->msg_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mMessageContainer:Landroid/view/ViewGroup;

    .line 96
    sget p1, Lcz/acrobits/gui/softphone/R$id;->chat_text:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    .line 97
    sget p1, Lcz/acrobits/gui/softphone/R$id;->attachment_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/AttachmentView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mAttachmentView:Lcz/acrobits/softphone/message/AttachmentView;

    .line 98
    sget p1, Lcz/acrobits/gui/softphone/R$id;->text_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/LinearLayout;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextContainer:Landroid/widget/LinearLayout;

    .line 99
    sget p1, Lcz/acrobits/gui/softphone/R$id;->remote_user_name:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mRemoteUserNameView:Landroid/widget/TextView;

    .line 100
    sget p1, Lcz/acrobits/gui/softphone/R$id;->remote_user_name_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mRemoteUserNameContainer:Landroid/view/View;

    .line 101
    sget p1, Lcz/acrobits/gui/softphone/R$id;->forward_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mForwardView:Landroid/view/View;

    .line 102
    sget p1, Lcz/acrobits/gui/softphone/R$id;->forward_text:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mForwardTextView:Landroid/widget/TextView;

    .line 103
    sget p1, Lcz/acrobits/gui/softphone/R$id;->protected_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mProtectedView:Landroid/widget/ImageView;

    .line 105
    sget p1, Lcz/acrobits/gui/softphone/R$id;->message_status:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mMessageStatus:Landroid/widget/ImageView;

    .line 107
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    new-instance p2, Lcz/acrobits/softphone/message/ProgressTextView$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/message/ProgressTextView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/ProgressTextView;)V

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    const/high16 p1, 0x41400000    # 12.0f

    .line 108
    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mPopupTopMargin:I

    .line 110
    sget p1, Lcz/acrobits/gui/softphone/R$id;->progress_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mProgress:Landroid/view/ViewGroup;

    .line 111
    sget p1, Lcz/acrobits/gui/softphone/R$id;->progress_view_text:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mProgressText:Landroid/widget/TextView;

    return-void
.end method

.method private copyLink()V
    .locals 3

    .line 323
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mURLSpan:Landroid/text/style/URLSpan;

    invoke-virtual {v0}, Landroid/text/style/URLSpan;->getURL()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/ProgressTextView;->getTextFromUrl(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 325
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v2, "clipboard"

    invoke-virtual {v1, v2}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/content/ClipboardManager;

    .line 326
    invoke-static {v0, v0}, Landroid/content/ClipData;->newPlainText(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Landroid/content/ClipData;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroid/content/ClipboardManager;->setPrimaryClip(Landroid/content/ClipData;)V

    return-void
.end method

.method private getTextFromUrl(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    const-string v0, "tel:"

    .line 314
    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "mailto:"

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    return-object p1

    :cond_1
    :goto_0
    const-string v0, ":"

    .line 315
    invoke-virtual {p1, v0}, Ljava/lang/String;->indexOf(Ljava/lang/String;)I

    move-result v0

    add-int/lit8 v0, v0, 0x1

    invoke-virtual {p1, v0}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method static synthetic lambda$new$0(Ljava/lang/CharSequence;II)Z
    .locals 3

    const/4 v0, 0x0

    move v1, v0

    :goto_0
    if-ge p1, p2, :cond_1

    .line 195
    invoke-interface {p0, p1}, Ljava/lang/CharSequence;->charAt(I)C

    move-result v2

    invoke-static {v2}, Ljava/lang/Character;->isDigit(C)Z

    move-result v2

    if-eqz v2, :cond_0

    add-int/lit8 v1, v1, 0x1

    const/16 v2, 0x8

    if-lt v1, v2, :cond_0

    const/4 p0, 0x1

    return p0

    :cond_0
    add-int/lit8 p1, p1, 0x1

    goto :goto_0

    :cond_1
    return v0
.end method

.method private onItemTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 1

    .line 357
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result v0

    if-nez v0, :cond_0

    .line 358
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getY()F

    move-result v0

    float-to-int v0, v0

    iput v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mYOffset:I

    .line 360
    :cond_0
    invoke-virtual {p1, p2}, Landroid/view/View;->onTouchEvent(Landroid/view/MotionEvent;)Z

    move-result p1

    return p1
.end method


# virtual methods
.method public adjustDocViewDimensions(I)V
    .locals 1

    .line 292
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mAttachmentView:Lcz/acrobits/softphone/message/AttachmentView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->adjustDocViewDimensions(I)V

    .line 293
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->adjustTextViewDimensions(I)V

    return-void
.end method

.method public adjustTextViewDimensions(I)V
    .locals 1

    .line 283
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout$LayoutParams;

    .line 284
    iput p1, v0, Landroid/widget/LinearLayout$LayoutParams;->width:I

    .line 285
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public checkIfForwarded(Ljava/lang/String;)V
    .locals 1

    .line 164
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mForwardView:Landroid/view/View;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/16 p1, 0x8

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-virtual {v0, p1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public getAttachmentView()Lcz/acrobits/softphone/message/AttachmentView;
    .locals 1

    .line 300
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mAttachmentView:Lcz/acrobits/softphone/message/AttachmentView;

    return-object v0
.end method

.method public hideInProgress()V
    .locals 2

    .line 149
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mProgress:Landroid/view/ViewGroup;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/view/ViewGroup;->setVisibility(I)V

    .line 150
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mMessageContainer:Landroid/view/ViewGroup;

    const/high16 v1, 0x3f800000    # 1.0f

    invoke-virtual {v0, v1}, Landroid/view/ViewGroup;->setAlpha(F)V

    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-message-ProgressTextView(I)V
    .locals 3

    if-eqz p1, :cond_2

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    goto :goto_0

    .line 340
    :cond_0
    new-instance p1, Landroid/content/Intent;

    const-string v0, "android.intent.action.SEND"

    invoke-direct {p1, v0}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const-string v0, "text/plain"

    .line 341
    invoke-virtual {p1, v0}, Landroid/content/Intent;->setType(Ljava/lang/String;)Landroid/content/Intent;

    .line 342
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mURLSpan:Landroid/text/style/URLSpan;

    invoke-virtual {v0}, Landroid/text/style/URLSpan;->getURL()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/ProgressTextView;->getTextFromUrl(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "android.intent.extra.TEXT"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 343
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 344
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.intent.action.CHOOSER"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const-string v2, "android.intent.extra.INTENT"

    .line 345
    invoke-virtual {v1, v2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 346
    sget p1, Lcz/acrobits/gui/softphone/R$string;->share_with:I

    .line 347
    invoke-virtual {v0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v2, "android.intent.extra.TITLE"

    .line 346
    invoke-virtual {v1, v2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 348
    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 337
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/message/ProgressTextView;->copyLink()V

    goto :goto_0

    .line 334
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mURLSpan:Landroid/text/style/URLSpan;

    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Landroid/text/style/URLSpan;->onClick(Landroid/view/View;)V

    :goto_0
    return-void
.end method

.method public setLinkColor(I)V
    .locals 1

    .line 252
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setLinkTextColor(I)V

    return-void
.end method

.method public setMessageClickListener(Landroid/view/View$OnClickListener;)V
    .locals 1

    .line 237
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mMessageStatus:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public setMessageStatus(III)V
    .locals 1

    .line 222
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mMessageStatus:Landroid/widget/ImageView;

    invoke-static {v0, p1, p2, p3}, Lcz/acrobits/softphone/message/MessageUtil;->setMessageStatusIcon(Landroid/widget/ImageView;III)V

    const/4 p1, 0x0

    .line 223
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->setMessageStatusVisibility(I)V

    return-void
.end method

.method public setMessageStatusVisibility(I)V
    .locals 1

    .line 230
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mMessageStatus:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public setMinHeight(I)V
    .locals 1

    .line 266
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setMinHeight(I)V

    return-void
.end method

.method public setOnDownloadStartListener(Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;)V
    .locals 1

    .line 157
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mAttachmentView:Lcz/acrobits/softphone/message/AttachmentView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->setOnDownloadStartListener(Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;)V

    return-void
.end method

.method public setRemoteUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/String;Z)V
    .locals 2

    .line 209
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mRemoteUserNameView:Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 211
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mRemoteUserNameView:Landroid/widget/TextView;

    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 212
    invoke-static {p2}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result p1

    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(I)I

    move-result p1

    goto :goto_0

    .line 213
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(Lcz/acrobits/libsoftphone/event/StreamParty;)I

    move-result p1

    .line 211
    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 215
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mRemoteUserNameContainer:Landroid/view/View;

    if-nez p3, :cond_1

    const/4 p2, 0x0

    goto :goto_1

    :cond_1
    const/16 p2, 0x8

    :goto_1
    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public setText(Ljava/lang/String;)V
    .locals 8

    .line 171
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 172
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    const/16 v0, 0xf

    invoke-static {p1, v0}, Landroid/text/util/Linkify;->addLinks(Landroid/widget/TextView;I)Z

    .line 173
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    sget-object v0, Lcz/acrobits/softphone/message/ProgressTextView;->PHONE_NUMBER_PATTERN:Ljava/util/regex/Pattern;

    iget-object v1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mPhoneNumberMatchFilter:Landroid/text/util/Linkify$MatchFilter;

    sget-object v2, Landroid/text/util/Linkify;->sPhoneNumberTransformFilter:Landroid/text/util/Linkify$TransformFilter;

    const-string v3, "tel:"

    invoke-static {p1, v0, v3, v1, v2}, Landroid/text/util/Linkify;->addLinks(Landroid/widget/TextView;Ljava/util/regex/Pattern;Ljava/lang/String;Landroid/text/util/Linkify$MatchFilter;Landroid/text/util/Linkify$TransformFilter;)V

    .line 175
    new-instance p1, Landroid/text/SpannableStringBuilder;

    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-direct {p1, v0}, Landroid/text/SpannableStringBuilder;-><init>(Ljava/lang/CharSequence;)V

    .line 176
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const-class v1, Landroid/text/style/URLSpan;

    const/4 v2, 0x0

    invoke-virtual {p1, v2, v0, v1}, Landroid/text/SpannableStringBuilder;->getSpans(IILjava/lang/Class;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Landroid/text/style/URLSpan;

    .line 177
    array-length v1, v0

    :goto_0
    if-ge v2, v1, :cond_0

    aget-object v3, v0, v2

    .line 179
    invoke-virtual {p1, v3}, Landroid/text/SpannableStringBuilder;->getSpanStart(Ljava/lang/Object;)I

    move-result v4

    .line 180
    invoke-virtual {p1, v3}, Landroid/text/SpannableStringBuilder;->getSpanEnd(Ljava/lang/Object;)I

    move-result v5

    .line 181
    invoke-virtual {p1, v3}, Landroid/text/SpannableStringBuilder;->getSpanFlags(Ljava/lang/Object;)I

    move-result v6

    .line 182
    new-instance v7, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;

    invoke-direct {v7, p0, v3}, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;-><init>(Lcz/acrobits/softphone/message/ProgressTextView;Landroid/text/style/URLSpan;)V

    .line 183
    invoke-virtual {p1, v7, v4, v5, v6}, Landroid/text/SpannableStringBuilder;->setSpan(Ljava/lang/Object;III)V

    .line 184
    invoke-virtual {p1, v3}, Landroid/text/SpannableStringBuilder;->removeSpan(Ljava/lang/Object;)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 186
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 187
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setLinksClickable(Z)V

    return-void
.end method

.method public setTextColor(I)V
    .locals 1

    .line 244
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 245
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mForwardTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTextColor(I)V

    return-void
.end method

.method public setTextGravity(I)V
    .locals 1

    .line 259
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setGravity(I)V

    return-void
.end method

.method public showAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;I)V
    .locals 4

    .line 118
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v0

    const/16 v1, 0x8

    const/4 v2, 0x0

    if-lez v0, :cond_2

    .line 121
    iget-object v3, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mAttachmentView:Lcz/acrobits/softphone/message/AttachmentView;

    invoke-virtual {v3, v2}, Lcz/acrobits/softphone/message/AttachmentView;->setVisibility(I)V

    .line 122
    iget-object v3, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mAttachmentView:Lcz/acrobits/softphone/message/AttachmentView;

    invoke-virtual {v3, p1, p2}, Lcz/acrobits/softphone/message/AttachmentView;->showAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;I)V

    .line 123
    sget p2, Lcz/acrobits/softphone/message/AttachmentConstant;->THUMB_SIZE:I

    const/4 v3, 0x1

    if-le v0, v3, :cond_0

    const/4 v3, 0x2

    :cond_0
    mul-int/2addr p2, v3

    sget v0, Lcz/acrobits/softphone/message/AttachmentConstant;->ATTACHMENT_MARGIN:I

    add-int/2addr p2, v0

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/ProgressTextView;->adjustTextViewDimensions(I)V

    .line 125
    iget-object p2, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextContainer:Landroid/widget/LinearLayout;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_1

    goto :goto_0

    :cond_1
    move v1, v2

    :goto_0
    invoke-virtual {p2, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    goto :goto_1

    .line 129
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mAttachmentView:Lcz/acrobits/softphone/message/AttachmentView;

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/message/AttachmentView;->setVisibility(I)V

    .line 130
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mTextContainer:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v2}, Landroid/widget/LinearLayout;->setVisibility(I)V

    :goto_1
    return-void
.end method

.method public showInProgress(Ljava/lang/String;)V
    .locals 1

    .line 138
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 139
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mProgressText:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 141
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mProgress:Landroid/view/ViewGroup;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->setVisibility(I)V

    .line 142
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mMessageContainer:Landroid/view/ViewGroup;

    const v0, 0x3e99999a    # 0.3f

    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->setAlpha(F)V

    return-void
.end method

.method public updateProtectedView(ZI)V
    .locals 1

    .line 273
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mProtectedView:Landroid/widget/ImageView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setVisibility(I)V

    const-string p1, "@ic_protected_lock"

    .line 274
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 275
    invoke-static {p1, p2}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 276
    iget-object p2, p0, Lcz/acrobits/softphone/message/ProgressTextView;->mProtectedView:Landroid/widget/ImageView;

    invoke-virtual {p2, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method
