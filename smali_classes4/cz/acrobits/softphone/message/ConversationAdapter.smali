.class public Lcz/acrobits/softphone/message/ConversationAdapter;
.super Landroid/widget/ArrayAdapter;
.source "ConversationAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;,
        Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroid/widget/ArrayAdapter<",
        "Lcz/acrobits/libsoftphone/event/MessageEvent;",
        ">;"
    }
.end annotation


# static fields
.field public static final BUBBLE_TYPE_FIRST:I = 0x0

.field public static final BUBBLE_TYPE_LAST:I = 0x2

.field public static final BUBBLE_TYPE_MIDDLE:I = 0x1

.field public static final BUBBLE_TYPE_SINGLE:I = 0x3

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MESSAGE_BUBBLE_PREFIX_FIRST:Ljava/lang/String; = "@message_bubble_first"

.field public static final MESSAGE_BUBBLE_PREFIX_LAST:Ljava/lang/String; = "@message_bubble_last"

.field public static final MESSAGE_BUBBLE_PREFIX_MIDDLE:Ljava/lang/String; = "@message_bubble_middle"

.field public static final MESSAGE_BUBBLE_PREFIX_SINGLE:Ljava/lang/String; = "@message_bubble_single"

.field public static final MESSAGE_BUBBLE_SUFFIX_INCOMING:Ljava/lang/String; = "_incoming"

.field public static final MESSAGE_BUBBLE_SUFFIX_OUTGOING:Ljava/lang/String; = "_outgoing"


# instance fields
.field private displayTime:Z

.field private final mAdapterListener:Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;

.field private final mContext:Landroid/content/Context;

.field private final mExtraWidthForRecording:I

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mInflater:Landroid/view/LayoutInflater;

.field private mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

.field private mOnDownloadStartListener:Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;

.field private mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

.field private final mRadius:I

.field private final mRequiredWidthForMyChat:I

.field private final mRequiredWidthForUserChat:I

.field private final mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

.field private final mTextSize:I

.field private mTimeFormat:Ljava/lang/String;

.field private mUnreadMessageHeader:Z


# direct methods
.method static bridge synthetic -$$Nest$fgetmAdapterListener(Lcz/acrobits/softphone/message/ConversationAdapter;)Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mAdapterListener:Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 50
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/ConversationAdapter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;Lcz/acrobits/softphone/message/MessagesSelectionMode;Landroid/view/LayoutInflater;Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;)V
    .locals 2

    .line 89
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->conversation_item:I

    invoke-direct {p0, p1, v0}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;I)V

    const/4 v0, 0x0

    .line 75
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->displayTime:Z

    .line 77
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mUnreadMessageHeader:Z

    .line 90
    iput-object p2, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    .line 91
    iput-object p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    .line 92
    iput-object p4, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mInflater:Landroid/view/LayoutInflater;

    .line 93
    iput-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mContext:Landroid/content/Context;

    .line 94
    invoke-static {p1}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 96
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget p3, Lcz/acrobits/gui/softphone/R$dimen;->message_bg_radius:I

    invoke-virtual {p2, p3}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mRadius:I

    .line 98
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    .line 99
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result p3

    int-to-double p3, p3

    const-wide v0, 0x3fbeb851eb851eb8L    # 0.12

    mul-double/2addr p3, v0

    double-to-int p3, p3

    iput p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mExtraWidthForRecording:I

    .line 100
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result p3

    int-to-double p3, p3

    const-wide v0, 0x3fe28f5c28f5c28fL    # 0.58

    mul-double/2addr p3, v0

    double-to-int p3, p3

    iput p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mRequiredWidthForUserChat:I

    .line 101
    sget p4, Lcz/acrobits/gui/softphone/R$dimen;->message_item_icon_dim:I

    .line 102
    invoke-virtual {p2, p4}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result p4

    add-int/2addr p3, p4

    sget p4, Lcz/acrobits/gui/softphone/R$dimen;->conversation_item_padding:I

    .line 103
    invoke-virtual {p2, p4}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result p2

    add-int/2addr p3, p2

    iput p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mRequiredWidthForMyChat:I

    .line 105
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->message_text_size:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mTextSize:I

    .line 106
    iput-object p5, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mAdapterListener:Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;

    return-void
.end method

.method private getBubbleBackground(IIZZ)Landroid/graphics/drawable/Drawable;
    .locals 3

    const/4 v0, 0x2

    if-eqz p1, :cond_3

    const/4 v1, 0x1

    if-eq p1, v1, :cond_2

    if-eq p1, v0, :cond_1

    const/4 v2, 0x3

    if-eq p1, v2, :cond_0

    .line 680
    sget-object p2, Lcz/acrobits/softphone/message/ConversationAdapter;->LOG:Lcz/acrobits/ali/Log;

    new-array p3, v1, [Ljava/lang/Object;

    const/4 p4, 0x0

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, p3, p4

    const-string p1, "Unknown bubble type %d"

    invoke-virtual {p2, p1, p3}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1

    :cond_0
    const-string p1, "@message_bubble_single"

    goto :goto_0

    :cond_1
    const-string p1, "@message_bubble_last"

    goto :goto_0

    :cond_2
    const-string p1, "@message_bubble_middle"

    goto :goto_0

    :cond_3
    const-string p1, "@message_bubble_first"

    :goto_0
    const-string v1, "@received_call_icon_color"

    if-ne p2, v0, :cond_6

    .line 686
    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "_outgoing"

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    if-eqz p4, :cond_4

    goto :goto_1

    :cond_4
    if-eqz p3, :cond_5

    const-string v1, "@message_sent_smart_background"

    goto :goto_1

    :cond_5
    const-string v1, "@message_sent_background"

    .line 689
    :goto_1
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    goto :goto_3

    .line 693
    :cond_6
    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "_incoming"

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    if-eqz p4, :cond_7

    goto :goto_2

    :cond_7
    const-string v1, "@message_received_background"

    .line 695
    :goto_2
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    .line 697
    :goto_3
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-static {p1}, Landroidx/core/graphics/drawable/DrawableCompat;->wrap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 698
    invoke-static {p1, p2}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 699
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRtlMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1
.end method

.method private getBubbleTypeForPosition(I)I
    .locals 7

    .line 618
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v0

    .line 620
    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v1

    const/4 v2, 0x1

    if-eqz v1, :cond_0

    return v2

    :cond_0
    const/4 v1, 0x0

    if-nez p1, :cond_1

    add-int/lit8 v3, p1, 0x1

    .line 623
    iget-object v4, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v4}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getCount()I

    move-result v4

    if-ge v3, v4, :cond_1

    iget-object v4, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    .line 624
    invoke-interface {v4, v3}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v3

    invoke-direct {p0, v0, v3}, Lcz/acrobits/softphone/message/ConversationAdapter;->sameDaySameMessageType(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v3

    if-eqz v3, :cond_1

    move v3, v1

    goto :goto_0

    :cond_1
    const/4 v3, 0x3

    :goto_0
    if-lez p1, :cond_4

    .line 631
    iget-object v4, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    add-int/lit8 v5, p1, -0x1

    invoke-interface {v4, v5}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v4

    .line 632
    invoke-direct {p0, v0, v4}, Lcz/acrobits/softphone/message/ConversationAdapter;->sameDaySameMessageType(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v5

    const/4 v6, 0x2

    if-eqz v5, :cond_2

    invoke-static {v4}, Lcz/acrobits/softphone/message/MessageUtil;->isSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v4

    if-nez v4, :cond_2

    move v3, v6

    :cond_2
    add-int/2addr p1, v2

    .line 637
    iget-object v4, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v4}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getCount()I

    move-result v4

    if-ge p1, v4, :cond_4

    .line 639
    iget-object v4, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v4, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->sameDaySameMessageType(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p1

    if-eqz p1, :cond_4

    if-ne v3, v6, :cond_3

    return v2

    :cond_3
    return v1

    :cond_4
    return v3
.end method

.method private handleSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/ProgressTextView;)V
    .locals 8

    .line 409
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    .line 410
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->messageProtectionEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-eqz v1, :cond_0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->messageAutoDeleteEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 411
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "messageProtected"

    .line 412
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 413
    :goto_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/ProgressTextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v1

    check-cast v1, Landroid/widget/RelativeLayout$LayoutParams;

    const-string v2, "@message_sent_text2"

    .line 414
    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    invoke-virtual {p2, v3}, Lcz/acrobits/softphone/message/ProgressTextView;->setTextColor(I)V

    .line 415
    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->isSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v3

    const/16 v4, 0x15

    const/4 v5, 0x2

    const/16 v6, 0xe

    const/16 v7, 0x11

    if-eqz v3, :cond_2

    .line 417
    invoke-virtual {v1, v6}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 418
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result p1

    if-ne p1, v5, :cond_1

    .line 420
    invoke-virtual {v1, v4}, Landroid/widget/RelativeLayout$LayoutParams;->removeRule(I)V

    const/16 p1, 0x8

    .line 421
    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->setMessageStatusVisibility(I)V

    goto :goto_1

    .line 424
    :cond_1
    invoke-virtual {v1, v7}, Landroid/widget/RelativeLayout$LayoutParams;->removeRule(I)V

    .line 426
    :goto_1
    invoke-virtual {p2, v7}, Lcz/acrobits/softphone/message/ProgressTextView;->setTextGravity(I)V

    goto :goto_2

    :cond_2
    const/16 v3, 0x10

    .line 430
    invoke-virtual {p2, v3}, Lcz/acrobits/softphone/message/ProgressTextView;->setTextGravity(I)V

    .line 431
    invoke-virtual {v1, v6}, Landroid/widget/RelativeLayout$LayoutParams;->removeRule(I)V

    .line 432
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result v3

    if-ne v3, v5, :cond_3

    .line 434
    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->getMessageStatus(Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    move-result p1

    const-string v3, "@message_status_unread"

    .line 435
    invoke-static {v3}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    const-string v5, "@message_status_read"

    .line 436
    invoke-static {v5}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v5

    invoke-virtual {v5}, Ljava/lang/Integer;->intValue()I

    move-result v5

    .line 434
    invoke-virtual {p2, p1, v3, v5}, Lcz/acrobits/softphone/message/ProgressTextView;->setMessageStatus(III)V

    .line 437
    invoke-virtual {v1, v4}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 438
    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {p2, v0, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->updateProtectedView(ZI)V

    goto :goto_2

    :cond_3
    const-string p1, "@message_received_text2"

    .line 442
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    invoke-virtual {p2, v0, v2}, Lcz/acrobits/softphone/message/ProgressTextView;->updateProtectedView(ZI)V

    .line 443
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/ProgressTextView;->setTextColor(I)V

    .line 444
    sget p1, Lcz/acrobits/gui/softphone/R$id;->user_photo:I

    invoke-virtual {v1, v7, p1}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    :goto_2
    return-void
.end method

.method private isEndOfList(I)Z
    .locals 2

    .line 212
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ConversationAdapter;->getCount()I

    move-result v0

    const/4 v1, 0x1

    sub-int/2addr v0, v1

    if-ne p1, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method private isIncomingDirection(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 1

    .line 492
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result p1

    const/4 v0, 0x1

    if-ne p1, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private isOutgoingDirection(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 1

    .line 499
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result p1

    const/4 v0, 0x2

    if-ne p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method static synthetic lambda$setIncomingMessageData$0(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/graphics/Bitmap;)V
    .locals 0

    .line 364
    iget-object p0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserPhoto:Landroid/widget/ImageView;

    .line 365
    invoke-static {p1, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->applyAvatarFunctions(Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/graphics/Bitmap;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 364
    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method static synthetic lambda$setOutGoingMessageData$1(Lcz/acrobits/libsoftphone/event/MessageEvent;Landroid/view/View;)V
    .locals 0

    .line 393
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Events;->repost(Lcz/acrobits/libsoftphone/event/Event;)Z

    return-void
.end method

.method private sameDaySameMessageType(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 3

    .line 483
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDate()Ljava/util/Date;

    move-result-object v1

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDate()Ljava/util/Date;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/util/DateTimeFormatter;->isSameDay(Ljava/util/Date;Ljava/util/Date;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 484
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/ConversationAdapter;->isIncomingDirection(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->isIncomingDirection(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 485
    :cond_0
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/ConversationAdapter;->isOutgoingDirection(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p2

    if-eqz p2, :cond_2

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->isOutgoingDirection(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p1

    if-eqz p1, :cond_2

    :cond_1
    const/4 p1, 0x1

    goto :goto_0

    :cond_2
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private setChatViewDims(Lcz/acrobits/softphone/message/ProgressTextView;Ljava/lang/String;II)V
    .locals 0

    .line 470
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p2

    iput p4, p2, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 472
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p2

    check-cast p2, Landroid/widget/RelativeLayout$LayoutParams;

    .line 473
    iput p3, p2, Landroid/widget/RelativeLayout$LayoutParams;->topMargin:I

    .line 475
    iget p2, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mRadius:I

    mul-int/lit8 p2, p2, 0x2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/ProgressTextView;->setMinHeight(I)V

    return-void
.end method

.method private setHeader(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;I)V
    .locals 6

    .line 219
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ConversationAdapter;->getUnreadMessageCount()I

    move-result p2

    if-lez p2, :cond_0

    .line 222
    iget-object v0, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUnreadMessageView:Landroid/widget/TextView;

    .line 223
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$plurals;->unread_messages_count:I

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    const/4 v5, 0x0

    aput-object v4, v3, v5

    invoke-virtual {v1, v2, p2, v3}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    .line 222
    invoke-virtual {v0, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 224
    iget-object p1, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mHeaderLayout:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v5}, Landroid/widget/LinearLayout;->setVisibility(I)V

    goto :goto_0

    .line 228
    :cond_0
    iget-object p1, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mHeaderLayout:Landroid/widget/LinearLayout;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/widget/LinearLayout;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private setIncomingMessageData(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/CharSequence;I)V
    .locals 6

    .line 336
    iget-object v0, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-direct {p0, p2, v0}, Lcz/acrobits/softphone/message/ConversationAdapter;->handleSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/ProgressTextView;)V

    const/4 v0, 0x0

    .line 337
    invoke-virtual {p2, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v1

    .line 338
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v2

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v2

    if-nez v2, :cond_0

    .line 340
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v2

    .line 343
    :cond_0
    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->isSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v3

    if-nez v3, :cond_3

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/softphone/message/MessageUtil;->isGroup(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v3

    if-nez v3, :cond_1

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/softphone/message/MessageUtil;->isMultiUser(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v3

    if-eqz v3, :cond_3

    :cond_1
    const-string v3, "colorIndex"

    .line 345
    invoke-virtual {v2, v3}, Lcz/acrobits/libsoftphone/event/StreamParty;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    if-eqz p3, :cond_2

    .line 346
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v5

    invoke-static {v4, v5}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_2

    const/4 v4, 0x1

    goto :goto_0

    :cond_2
    move v4, v0

    .line 348
    :goto_0
    iget-object v5, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {v5, v1, v3, v4}, Lcz/acrobits/softphone/message/ProgressTextView;->setRemoteUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/String;Z)V

    .line 351
    :cond_3
    iget-object v3, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatEvent:Landroid/widget/RelativeLayout;

    const/16 v4, 0x8

    invoke-virtual {v3, v4}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 352
    iget-object v3, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatEvent:Landroid/widget/RelativeLayout;

    invoke-virtual {v3, v0}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 353
    iget-object v3, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->getMessageText(Lcz/acrobits/libsoftphone/event/MessageEvent;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v3, v5}, Lcz/acrobits/softphone/message/ProgressTextView;->setText(Ljava/lang/String;)V

    .line 354
    iget-object v3, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    const-string v5, "forwardLevel"

    invoke-virtual {p2, v5}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v3, v5}, Lcz/acrobits/softphone/message/ProgressTextView;->checkIfForwarded(Ljava/lang/String;)V

    .line 355
    iget-object v3, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    const-string v5, "@message_received_link"

    invoke-static {v5}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v5

    invoke-virtual {v5}, Ljava/lang/Integer;->intValue()I

    move-result v5

    invoke-virtual {v3, v5}, Lcz/acrobits/softphone/message/ProgressTextView;->setLinkColor(I)V

    .line 356
    iget-object v3, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserTimeView:Landroid/widget/TextView;

    iget-boolean v5, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->displayTime:Z

    if-eqz v5, :cond_4

    move v4, v0

    :cond_4
    invoke-virtual {v3, v4}, Landroid/widget/TextView;->setVisibility(I)V

    .line 357
    iget-object v3, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserTimeView:Landroid/widget/TextView;

    invoke-virtual {v3, p4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 358
    iget-object p4, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserTimeView:Landroid/widget/TextView;

    const-string v3, "@message_header"

    invoke-static {v3}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    invoke-virtual {p4, v3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 359
    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->isSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p4

    if-nez p4, :cond_6

    if-eqz p5, :cond_5

    const/4 p4, 0x3

    if-eq p5, p4, :cond_5

    if-eqz p3, :cond_6

    .line 361
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object p3

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object p4

    invoke-static {p3, p4}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p3

    if-nez p3, :cond_6

    .line 364
    :cond_5
    iget-object p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance p4, Lcz/acrobits/softphone/message/ConversationAdapter$$ExternalSyntheticLambda1;

    invoke-direct {p4, p1, v2}, Lcz/acrobits/softphone/message/ConversationAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Lcz/acrobits/libsoftphone/event/StreamParty;)V

    invoke-interface {p3, v2, v0, p4}, Lcz/acrobits/imageloader/ImageLoader;->loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    goto :goto_1

    .line 368
    :cond_6
    iget-object p3, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserPhoto:Landroid/widget/ImageView;

    const/4 p4, 0x0

    invoke-virtual {p3, p4}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 370
    :goto_1
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result p3

    .line 371
    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->isSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p4

    .line 370
    invoke-direct {p0, p5, p3, v0, p4}, Lcz/acrobits/softphone/message/ConversationAdapter;->getBubbleBackground(IIZZ)Landroid/graphics/drawable/Drawable;

    move-result-object p3

    .line 372
    iget-object p4, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {p4, p3}, Lcz/acrobits/softphone/message/ProgressTextView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 373
    iget-object p1, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    const-string p3, "@message_received_text2"

    invoke-static {p3}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p3

    invoke-virtual {p3}, Ljava/lang/Integer;->intValue()I

    move-result p3

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/message/ConversationAdapter;->showAttachment(Lcz/acrobits/softphone/message/ProgressTextView;Lcz/acrobits/libsoftphone/event/MessageEvent;I)V

    return-void
.end method

.method private setMessage(ILcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Landroid/view/ViewGroup;)V
    .locals 12

    .line 236
    iget-object p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mContext:Landroid/content/Context;

    invoke-static {p3}, Landroid/text/format/DateFormat;->is24HourFormat(Landroid/content/Context;)Z

    move-result p3

    if-eqz p3, :cond_0

    const-string p3, "kk:mm"

    goto :goto_0

    :cond_0
    const-string p3, "hh:mm a"

    :goto_0
    iput-object p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mTimeFormat:Ljava/lang/String;

    .line 238
    iget-object p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {p3, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p3

    const/4 v0, 0x0

    const/4 v6, 0x1

    const/4 v7, 0x0

    if-lez p1, :cond_2

    .line 243
    iget-object v1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    add-int/lit8 v2, p1, -0x1

    invoke-interface {v1, v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v1

    .line 244
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result v2

    if-ne v2, v6, :cond_1

    .line 245
    invoke-virtual {v1, v7}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v2

    goto :goto_1

    :cond_1
    move-object v2, v0

    .line 246
    :goto_1
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    move-object v3, v2

    goto :goto_2

    :cond_2
    if-nez p1, :cond_3

    .line 250
    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    :cond_3
    move-object v3, v0

    .line 252
    :goto_2
    iget-object v1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mTimeFormat:Ljava/lang/String;

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDate()Ljava/util/Date;

    move-result-object v2

    invoke-static {v1, v2}, Landroid/text/format/DateFormat;->format(Ljava/lang/CharSequence;Ljava/util/Date;)Ljava/lang/CharSequence;

    move-result-object v4

    .line 254
    iget-object v1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    const/16 v2, 0x8

    if-eqz v1, :cond_5

    sget-object v1, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    .line 255
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDate()Ljava/util/Date;

    move-result-object v5

    iget-object v8, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v8

    .line 254
    invoke-virtual {v1, v5, v8}, Lcz/acrobits/util/DateTimeFormatter;->isSameDay(Ljava/util/Date;Ljava/util/Date;)Z

    move-result v1

    if-nez v1, :cond_4

    goto :goto_3

    .line 262
    :cond_4
    iget-object v1, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mDateView:Lcz/acrobits/softphone/widget/DateView;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/DateView;->setVisibility(I)V

    goto :goto_4

    .line 257
    :cond_5
    :goto_3
    iget-object v1, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mDateView:Lcz/acrobits/softphone/widget/DateView;

    invoke-virtual {v1, v7}, Lcz/acrobits/softphone/widget/DateView;->setVisibility(I)V

    .line 258
    iget-object v1, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mDateView:Lcz/acrobits/softphone/widget/DateView;

    sget-object v5, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    iget-object v8, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mContext:Landroid/content/Context;

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDate()Ljava/util/Date;

    move-result-object v9

    invoke-virtual {v5, v8, v9}, Lcz/acrobits/util/DateTimeFormatter;->getShortenedFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v1, v5}, Lcz/acrobits/softphone/widget/DateView;->setEventDate(Ljava/lang/String;)V

    .line 266
    :goto_4
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v1

    if-lez v1, :cond_6

    move v8, v6

    goto :goto_5

    :cond_6
    move v8, v7

    .line 268
    :goto_5
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->getBubbleTypeForPosition(I)I

    move-result v5

    if-eqz v8, :cond_9

    .line 270
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v1

    if-ne v1, v6, :cond_9

    .line 272
    invoke-virtual {p3, v7}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v1

    .line 273
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_8

    const-string v9, "image/"

    .line 274
    invoke-virtual {v1, v9}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v9

    if-nez v9, :cond_7

    const-string v9, "video/"

    .line 275
    invoke-virtual {v1, v9}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v9

    if-nez v9, :cond_7

    goto :goto_6

    :cond_7
    move v9, v7

    goto :goto_7

    :cond_8
    :goto_6
    move v9, v6

    .line 276
    :goto_7
    invoke-static {v1}, Lcz/acrobits/softphone/util/MediaUtils;->isSupportedAudioFile(Ljava/lang/String;)Z

    move-result v1

    move v10, v9

    move v9, v1

    goto :goto_8

    :cond_9
    move v9, v7

    move v10, v9

    .line 278
    :goto_8
    invoke-direct {p0, p3}, Lcz/acrobits/softphone/message/ConversationAdapter;->isOutgoingDirection(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v1

    const/4 v11, -0x2

    if-eqz v1, :cond_d

    .line 280
    invoke-direct {p0, p2, v4, p3, v5}, Lcz/acrobits/softphone/message/ConversationAdapter;->setOutGoingMessageData(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Ljava/lang/CharSequence;Lcz/acrobits/libsoftphone/event/MessageEvent;I)V

    if-eqz v8, :cond_c

    if-nez v10, :cond_a

    .line 285
    iget-object p1, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    .line 286
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object v1

    .line 285
    invoke-direct {p0, p1, v1, v7, v11}, Lcz/acrobits/softphone/message/ConversationAdapter;->setChatViewDims(Lcz/acrobits/softphone/message/ProgressTextView;Ljava/lang/String;II)V

    goto :goto_a

    .line 288
    :cond_a
    iget-object p1, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    iget v1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mRequiredWidthForUserChat:I

    if-eqz v9, :cond_b

    .line 289
    iget v2, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mExtraWidthForRecording:I

    goto :goto_9

    :cond_b
    move v2, v7

    :goto_9
    add-int/2addr v1, v2

    .line 288
    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/message/ProgressTextView;->adjustDocViewDimensions(I)V

    goto :goto_a

    .line 293
    :cond_c
    iget-object p1, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    iget v1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mRequiredWidthForUserChat:I

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/message/ProgressTextView;->adjustTextViewDimensions(I)V

    .line 296
    :goto_a
    iget-object p1, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-direct {p0, p1, v0, v7, v11}, Lcz/acrobits/softphone/message/ConversationAdapter;->setChatViewDims(Lcz/acrobits/softphone/message/ProgressTextView;Ljava/lang/String;II)V

    goto :goto_e

    .line 302
    :cond_d
    invoke-static {p3}, Lcz/acrobits/softphone/message/MessageUtil;->isMessageUnread(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v0

    if-eqz v0, :cond_e

    iget-boolean v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mUnreadMessageHeader:Z

    if-nez v0, :cond_e

    .line 304
    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->setHeader(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;I)V

    .line 305
    iput-boolean v6, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mUnreadMessageHeader:Z

    goto :goto_b

    .line 308
    :cond_e
    iget-object p1, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mHeaderLayout:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v2}, Landroid/widget/LinearLayout;->setVisibility(I)V

    :goto_b
    move-object v0, p0

    move-object v1, p2

    move-object v2, p3

    .line 310
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/message/ConversationAdapter;->setIncomingMessageData(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/CharSequence;I)V

    .line 312
    iget-object p1, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {p1, v11}, Lcz/acrobits/softphone/message/ProgressTextView;->adjustTextViewDimensions(I)V

    .line 313
    iget p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mRequiredWidthForUserChat:I

    if-eqz v9, :cond_f

    iget v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mExtraWidthForRecording:I

    goto :goto_c

    :cond_f
    move v0, v7

    :goto_c
    add-int/2addr p1, v0

    .line 314
    iget-object v0, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    .line 315
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object v1

    if-eqz v8, :cond_10

    if-nez v10, :cond_10

    move v2, v11

    goto :goto_d

    :cond_10
    move v2, p1

    .line 314
    :goto_d
    invoke-direct {p0, v0, v1, v7, v2}, Lcz/acrobits/softphone/message/ConversationAdapter;->setChatViewDims(Lcz/acrobits/softphone/message/ProgressTextView;Ljava/lang/String;II)V

    .line 318
    iget-object v0, p2, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    if-eqz v10, :cond_11

    move v11, p1

    :cond_11
    invoke-virtual {v0, v11}, Lcz/acrobits/softphone/message/ProgressTextView;->adjustDocViewDimensions(I)V

    .line 322
    :goto_e
    invoke-static {p3}, Lcz/acrobits/softphone/message/MessageUtil;->remoteDeleteStarted(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p1

    if-nez p1, :cond_13

    .line 323
    invoke-static {p3}, Lcz/acrobits/softphone/message/MessageUtil;->remoteAttachmentDeleteStarted(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p1

    if-eqz p1, :cond_12

    goto :goto_f

    :cond_12
    move v6, v7

    .line 321
    :cond_13
    :goto_f
    invoke-static {p2, v6}, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->-$$Nest$mshowInProgress(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Z)V

    .line 325
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    .line 326
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->isShown()Z

    move-result p1

    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    .line 327
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->getSelectedMessages()Ljava/util/Map;

    move-result-object v0

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p3

    invoke-interface {v0, p3}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result p3

    .line 325
    invoke-static {p2, p1, p3}, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->-$$Nest$mshowSelected(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;ZZ)V

    return-void
.end method

.method private setOutGoingMessageData(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Ljava/lang/CharSequence;Lcz/acrobits/libsoftphone/event/MessageEvent;I)V
    .locals 4

    .line 380
    iget-object v0, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-direct {p0, p3, v0}, Lcz/acrobits/softphone/message/ConversationAdapter;->handleSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/ProgressTextView;)V

    .line 381
    iget-object v0, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatEvent:Landroid/widget/RelativeLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 382
    iget-object v0, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatEvent:Landroid/widget/RelativeLayout;

    const/16 v2, 0x8

    invoke-virtual {v0, v2}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 383
    iget-object v0, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {p3}, Lcz/acrobits/softphone/message/MessageUtil;->getMessageText(Lcz/acrobits/libsoftphone/event/MessageEvent;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/message/ProgressTextView;->setText(Ljava/lang/String;)V

    .line 384
    iget-object v0, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    const-string v3, "forwardLevel"

    invoke-virtual {p3, v3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/message/ProgressTextView;->checkIfForwarded(Ljava/lang/String;)V

    .line 385
    iget-object v0, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    const-string v3, "@message_sent_link"

    invoke-static {v3}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/message/ProgressTextView;->setLinkColor(I)V

    .line 387
    iget-object v0, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyTimeView:Landroid/widget/TextView;

    invoke-virtual {v0, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 388
    iget-object p2, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyTimeView:Landroid/widget/TextView;

    const-string v0, "@message_header"

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setTextColor(I)V

    .line 389
    iget-object p2, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyTimeView:Landroid/widget/TextView;

    iget-boolean v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->displayTime:Z

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 390
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result p2

    const/4 v0, 0x4

    if-ne p2, v0, :cond_1

    .line 393
    iget-object p2, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    new-instance v0, Lcz/acrobits/softphone/message/ConversationAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/message/ConversationAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/message/ProgressTextView;->setMessageClickListener(Landroid/view/View$OnClickListener;)V

    .line 397
    :cond_1
    iget-object p2, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    const-string v0, "@message_sent_text2"

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-direct {p0, p2, p3, v0}, Lcz/acrobits/softphone/message/ConversationAdapter;->showAttachment(Lcz/acrobits/softphone/message/ProgressTextView;Lcz/acrobits/libsoftphone/event/MessageEvent;I)V

    .line 398
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result p2

    .line 399
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/util/Utils;->isSmartContact(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v0

    invoke-static {p3}, Lcz/acrobits/softphone/message/MessageUtil;->isSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p3

    .line 398
    invoke-direct {p0, p4, p2, v0, p3}, Lcz/acrobits/softphone/message/ConversationAdapter;->getBubbleBackground(IIZZ)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    .line 400
    iget-object p1, p1, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/ProgressTextView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method private showAttachment(Lcz/acrobits/softphone/message/ProgressTextView;Lcz/acrobits/libsoftphone/event/MessageEvent;I)V
    .locals 0

    .line 454
    invoke-virtual {p1, p2, p3}, Lcz/acrobits/softphone/message/ProgressTextView;->showAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;I)V

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 610
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getCount()I

    move-result v0

    return v0
.end method

.method public getUnreadMessageCount()I
    .locals 1

    .line 122
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getUnreadCount()I

    move-result v0

    return v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 3

    if-nez p2, :cond_0

    .line 162
    iget-object p2, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->conversation_item:I

    const/4 v1, 0x0

    invoke-virtual {p2, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p2

    .line 163
    new-instance v0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;

    invoke-direct {v0, p2}, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;-><init>(Landroid/view/View;)V

    .line 164
    invoke-virtual {p2, v0}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 165
    iget-object v1, v0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    iget-object v2, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mOnDownloadStartListener:Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/message/ProgressTextView;->setOnDownloadStartListener(Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;)V

    .line 166
    iget-object v1, v0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    iget-object v2, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mOnDownloadStartListener:Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/message/ProgressTextView;->setOnDownloadStartListener(Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;)V

    goto :goto_0

    .line 170
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;

    .line 173
    :goto_0
    new-instance v1, Lcz/acrobits/softphone/message/ConversationAdapter$1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter$1;-><init>(Lcz/acrobits/softphone/message/ConversationAdapter;I)V

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->setOnClickListener(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder$ViewHolderClickListener;)V

    .line 201
    invoke-direct {p0, p1, v0, p3}, Lcz/acrobits/softphone/message/ConversationAdapter;->setMessage(ILcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Landroid/view/ViewGroup;)V

    .line 202
    iget-object p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mAdapterListener:Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;

    if-eqz p3, :cond_1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->isEndOfList(I)Z

    move-result p3

    if-eqz p3, :cond_1

    .line 203
    iget-object p3, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mAdapterListener:Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;

    invoke-interface {p3, p1}, Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;->onScrollReachedEndOfList(I)V

    :cond_1
    return-object p2
.end method

.method public isEnabled(I)Z
    .locals 1

    .line 507
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p1

    .line 508
    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->remoteDeleteStarted(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v0

    if-nez v0, :cond_0

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->remoteAttachmentDeleteStarted(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public isInSelectionMode()Z
    .locals 1

    .line 139
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->isShown()Z

    move-result v0

    return v0
.end method

.method public selectItem(I)V
    .locals 2

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->isShown()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 148
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    iget-object v1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v1, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    .line 149
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->getSelectedMessages()Ljava/util/Map;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Map;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 150
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->dismiss()Lkotlin/Unit;

    :cond_0
    return-void
.end method

.method public setOnDownloadStartListener(Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;)V
    .locals 0

    .line 655
    iput-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mOnDownloadStartListener:Lcz/acrobits/softphone/message/ProgressTextView$OnDownloadStartListener;

    return-void
.end method

.method public showMessagesSelectionMode(Z)V
    .locals 0

    if-eqz p1, :cond_0

    .line 130
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->show()V

    goto :goto_0

    .line 132
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->dismiss()Lkotlin/Unit;

    :goto_0
    return-void
.end method

.method public toggleTime()V
    .locals 1

    .line 461
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->displayTime:Z

    xor-int/lit8 v0, v0, 0x1

    iput-boolean v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->displayTime:Z

    .line 462
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ConversationAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public updateModel(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;)V
    .locals 0

    .line 113
    iput-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mModel:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ConversationAdapter;->notifyDataSetChanged()V

    .line 115
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter;->mSelectionMode:Lcz/acrobits/softphone/message/MessagesSelectionMode;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->dismiss()Lkotlin/Unit;

    return-void
.end method
