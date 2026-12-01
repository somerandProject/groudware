.class public Lcz/acrobits/softphone/message/MessageInfoActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "MessageInfoActivity.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;,
        Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;
    }
.end annotation


# static fields
.field public static final EXTRA_EVENT_ID:Ljava/lang/String; = "extra_event_id"

.field public static final EXTRA_STREAM_KEY:Ljava/lang/String; = "extra_stream_key"

.field public static final MESSAGE_BUBBLE_SINGLE:Ljava/lang/String; = "@message_bubble_single_outgoing"

.field public static final MESSAGE_BUBBLE_TINT_COLOR:Ljava/lang/String; = "@message_sent_background"


# instance fields
.field private mDeliveredView:Lcz/acrobits/softphone/message/MessageInfoItemView;

.field private mEventId:J

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

.field private mMessageInfoView:Landroidx/cardview/widget/CardView;

.field private mMessageView:Lcz/acrobits/softphone/message/ProgressTextView;

.field private mParentView:Landroid/view/View;

.field private mReadColor:I

.field private mReadView:Lcz/acrobits/softphone/message/MessageInfoItemView;

.field private mSentTimeView:Landroid/widget/TextView;

.field private mStatusAdapter:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;

.field private mStatusIcon:Landroid/widget/ImageView;

.field private mStatusInfoList:Landroidx/recyclerview/widget/RecyclerView;

.field private mStatusItems:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;",
            ">;"
        }
    .end annotation
.end field

.field private mStreamKey:Ljava/lang/String;

.field private mTimeFormat:Ljava/lang/String;

.field private mUnreadColor:I

.field private mVideoOverlayBitmap:Landroid/graphics/Bitmap;


# direct methods
.method static bridge synthetic -$$Nest$fgetmImageLoader(Lcz/acrobits/softphone/message/MessageInfoActivity;)Lcz/acrobits/imageloader/ImageLoader;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmReadColor(Lcz/acrobits/softphone/message/MessageInfoActivity;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mReadColor:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmStatusItems(Lcz/acrobits/softphone/message/MessageInfoActivity;)Ljava/util/List;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusItems:Ljava/util/List;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mgetFormattedDateTime(Lcz/acrobits/softphone/message/MessageInfoActivity;Lcz/acrobits/libsoftphone/event/Timestamp;)Ljava/lang/String;
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getFormattedDateTime(Lcz/acrobits/libsoftphone/event/Timestamp;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public constructor <init>()V
    .locals 0

    .line 48
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method

.method private getDateTime(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    aput-object p1, v0, v1

    const/4 p1, 0x1

    aput-object p2, v0, p1

    const-string p1, "%1$s, %2$s"

    .line 259
    invoke-static {p1, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private getFormattedDateTime(Lcz/acrobits/libsoftphone/event/Timestamp;)Ljava/lang/String;
    .locals 2

    if-nez p1, :cond_0

    const-string p1, "--"

    return-object p1

    .line 276
    :cond_0
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v1

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/util/DateTimeFormatter;->getShortenedFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;

    move-result-object v0

    .line 277
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getTime(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

    .line 278
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getDateTime(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private getTime(Ljava/util/Date;)Ljava/lang/String;
    .locals 1

    .line 266
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mTimeFormat:Ljava/lang/String;

    invoke-static {v0, p1}, Landroid/text/format/DateFormat;->format(Ljava/lang/CharSequence;Ljava/util/Date;)Ljava/lang/CharSequence;

    move-result-object p1

    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private loadMessageEvent()V
    .locals 4

    .line 285
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStreamKey:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 287
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->finish()V

    return-void

    .line 291
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 292
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStreamKey:Ljava/lang/String;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->streamKey:Ljava/lang/String;

    .line 293
    const-class v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Long;

    .line 294
    iget-wide v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mEventId:J

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventIds:[Ljava/lang/Long;

    .line 295
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    .line 296
    iget v1, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    if-lez v1, :cond_1

    .line 297
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    aget-object v0, v0, v3

    check-cast v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    :cond_1
    return-void
.end method

.method private setChatViewDims(Lcz/acrobits/softphone/message/ProgressTextView;I)V
    .locals 1

    .line 247
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    iput p2, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 249
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroid/widget/RelativeLayout$LayoutParams;

    .line 250
    iput p2, v0, Landroid/widget/RelativeLayout$LayoutParams;->width:I

    .line 252
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/ProgressTextView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 12

    .line 82
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 83
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->message_info:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->setContentView(I)V

    .line 85
    sget p1, Lcz/acrobits/gui/softphone/R$id;->message_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/ProgressTextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageView:Lcz/acrobits/softphone/message/ProgressTextView;

    .line 86
    sget p1, Lcz/acrobits/gui/softphone/R$id;->sent_time_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mSentTimeView:Landroid/widget/TextView;

    .line 87
    sget p1, Lcz/acrobits/gui/softphone/R$id;->text_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mParentView:Landroid/view/View;

    .line 88
    sget p1, Lcz/acrobits/gui/softphone/R$id;->read_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/MessageInfoItemView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mReadView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    .line 89
    sget p1, Lcz/acrobits/gui/softphone/R$id;->delivered_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/MessageInfoItemView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mDeliveredView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    .line 90
    sget p1, Lcz/acrobits/gui/softphone/R$id;->msg_info_contanier:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/cardview/widget/CardView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageInfoView:Landroidx/cardview/widget/CardView;

    .line 91
    sget p1, Lcz/acrobits/gui/softphone/R$id;->status_info_list:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusInfoList:Landroidx/recyclerview/widget/RecyclerView;

    .line 92
    sget p1, Lcz/acrobits/gui/softphone/R$id;->status_icon:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusIcon:Landroid/widget/ImageView;

    .line 93
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 95
    sget p1, Lcz/acrobits/gui/softphone/R$id;->message_info_layout:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/LinearLayout;

    const-string v0, "@message_conversation_background"

    .line 96
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->setBackgroundColor(I)V

    .line 98
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    .line 99
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v0

    int-to-double v0, v0

    const-wide v2, 0x3fbeb851eb851eb8L    # 0.12

    mul-double/2addr v0, v2

    double-to-int v0, v0

    .line 100
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v1

    int-to-double v1, v1

    const-wide v3, 0x3fe28f5c28f5c28fL    # 0.58

    mul-double/2addr v1, v3

    double-to-int v1, v1

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->message_item_icon_dim:I

    .line 101
    invoke-virtual {p1, v2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v2

    add-int/2addr v1, v2

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->conversation_item_padding:I

    .line 102
    invoke-virtual {p1, v2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result p1

    add-int/2addr v1, p1

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v2, "extra_stream_key"

    invoke-virtual {p1, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStreamKey:Ljava/lang/String;

    .line 105
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v2, "extra_event_id"

    const-wide/16 v3, -0x1

    invoke-virtual {p1, v2, v3, v4}, Landroid/content/Intent;->getLongExtra(Ljava/lang/String;J)J

    move-result-wide v2

    iput-wide v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mEventId:J

    .line 106
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->loadMessageEvent()V

    .line 108
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz p1, :cond_e

    .line 109
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    if-eqz p1, :cond_e

    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 110
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result p1

    if-gtz p1, :cond_0

    goto/16 :goto_b

    .line 116
    :cond_0
    invoke-static {p0}, Landroid/text/format/DateFormat;->is24HourFormat(Landroid/content/Context;)Z

    move-result p1

    if-eqz p1, :cond_1

    const-string p1, "kk:mm"

    goto :goto_0

    :cond_1
    const-string p1, "hh:mm a"

    :goto_0
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mTimeFormat:Ljava/lang/String;

    .line 117
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getTime(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

    const-string v2, "@message_status_read"

    .line 119
    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    iput v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mReadColor:I

    const-string v2, "@message_status_unread"

    .line 120
    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    iput v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mUnreadColor:I

    .line 121
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageView:Lcz/acrobits/softphone/message/ProgressTextView;

    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/message/ProgressTextView;->setText(Ljava/lang/String;)V

    .line 122
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusIcon:Landroid/widget/ImageView;

    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {v3}, Lcz/acrobits/softphone/message/MessageUtil;->getMessageStatus(Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    move-result v3

    iget v4, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mUnreadColor:I

    iget v5, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mReadColor:I

    invoke-static {v2, v3, v4, v5}, Lcz/acrobits/softphone/message/MessageUtil;->setMessageStatusIcon(Landroid/widget/ImageView;III)V

    .line 123
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageView:Lcz/acrobits/softphone/message/ProgressTextView;

    const-string v3, "@message_sent_text2"

    invoke-static {v3}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/message/ProgressTextView;->setTextColor(I)V

    .line 124
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageView:Lcz/acrobits/softphone/message/ProgressTextView;

    const-string v3, "@message_sent_link"

    invoke-static {v3}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/message/ProgressTextView;->setLinkColor(I)V

    .line 125
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mSentTimeView:Landroid/widget/TextView;

    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const-string p1, "@message_sent_background"

    .line 127
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    const-string v2, "@message_bubble_single_outgoing"

    .line 128
    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    invoke-static {v2}, Landroidx/core/graphics/drawable/DrawableCompat;->wrap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    .line 129
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v3

    invoke-static {v2, v3}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 130
    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mParentView:Landroid/view/View;

    invoke-static {v2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRtlMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    invoke-virtual {v3, v2}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 132
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v2

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-lez v2, :cond_2

    move v2, v3

    goto :goto_1

    :cond_2
    move v2, v4

    :goto_1
    if-eqz v2, :cond_5

    .line 135
    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v5

    if-ne v5, v3, :cond_5

    .line 137
    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v5, v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v5

    .line 138
    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v5

    if-eqz v5, :cond_4

    const-string v6, "image/"

    .line 139
    invoke-virtual {v5, v6}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v6

    if-nez v6, :cond_3

    const-string v6, "video/"

    .line 140
    invoke-virtual {v5, v6}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v6

    if-nez v6, :cond_3

    goto :goto_2

    :cond_3
    move v6, v4

    goto :goto_3

    :cond_4
    :goto_2
    move v6, v3

    .line 141
    :goto_3
    invoke-static {v5}, Lcz/acrobits/softphone/util/MediaUtils;->isSupportedAudioFile(Ljava/lang/String;)Z

    move-result v5

    goto :goto_4

    :cond_5
    move v5, v4

    move v6, v5

    :goto_4
    if-eqz v2, :cond_8

    if-nez v6, :cond_6

    .line 147
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageView:Lcz/acrobits/softphone/message/ProgressTextView;

    const/4 v1, -0x2

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->setChatViewDims(Lcz/acrobits/softphone/message/ProgressTextView;I)V

    goto :goto_6

    .line 149
    :cond_6
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageView:Lcz/acrobits/softphone/message/ProgressTextView;

    if-eqz v5, :cond_7

    goto :goto_5

    :cond_7
    move v0, v4

    :goto_5
    add-int/2addr v1, v0

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/message/ProgressTextView;->adjustDocViewDimensions(I)V

    .line 152
    :goto_6
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageView:Lcz/acrobits/softphone/message/ProgressTextView;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iget v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mReadColor:I

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/message/ProgressTextView;->showAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;I)V

    goto :goto_7

    .line 156
    :cond_8
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageView:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/ProgressTextView;->adjustTextViewDimensions(I)V

    .line 159
    :goto_7
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUserCount()I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v3, :cond_9

    .line 162
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v0, v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    .line 164
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mReadView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    sget v5, Lcz/acrobits/gui/softphone/R$string;->read:I

    invoke-virtual {p0, v5}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getString(I)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v2, v5}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setInfo(Ljava/lang/String;)V

    .line 165
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mReadView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTimeRead()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v5

    invoke-direct {p0, v5}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getFormattedDateTime(Lcz/acrobits/libsoftphone/event/Timestamp;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v2, v5}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setDate(Ljava/lang/String;)V

    .line 166
    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_all_black_18px:I

    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    .line 167
    iget v5, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mReadColor:I

    invoke-static {v2, v5}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 168
    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mReadView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    invoke-virtual {v5, v2}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setInfoDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 170
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mDeliveredView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    sget v5, Lcz/acrobits/gui/softphone/R$string;->delivery_message_delivered:I

    invoke-virtual {p0, v5}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getString(I)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v2, v5}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setInfo(Ljava/lang/String;)V

    .line 171
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mDeliveredView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTimeDelivered()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getFormattedDateTime(Lcz/acrobits/libsoftphone/event/Timestamp;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setDate(Ljava/lang/String;)V

    .line 173
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_all_black_external:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 174
    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_all_black_internal:I

    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    .line 175
    invoke-static {v2}, Landroidx/core/graphics/drawable/DrawableCompat;->wrap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object v5

    iget v6, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mUnreadColor:I

    invoke-static {v5, v6}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 176
    new-instance v5, Landroid/graphics/drawable/LayerDrawable;

    new-array v1, v1, [Landroid/graphics/drawable/Drawable;

    aput-object v0, v1, v4

    aput-object v2, v1, v3

    invoke-direct {v5, v1}, Landroid/graphics/drawable/LayerDrawable;-><init>([Landroid/graphics/drawable/Drawable;)V

    .line 177
    invoke-virtual {v5}, Landroid/graphics/drawable/LayerDrawable;->mutate()Landroid/graphics/drawable/Drawable;

    .line 178
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mDeliveredView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    invoke-virtual {v0, v5}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setInfoDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 180
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageInfoView:Landroidx/cardview/widget/CardView;

    invoke-virtual {v0, v4}, Landroidx/cardview/widget/CardView;->setVisibility(I)V

    .line 181
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageInfoView:Landroidx/cardview/widget/CardView;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {v0, p1}, Landroidx/cardview/widget/CardView;->setCardBackgroundColor(I)V

    goto/16 :goto_a

    .line 185
    :cond_9
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageInfoView:Landroidx/cardview/widget/CardView;

    const/16 v2, 0x8

    invoke-virtual {p1, v2}, Landroidx/cardview/widget/CardView;->setVisibility(I)V

    .line 186
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusItems:Ljava/util/List;

    .line 187
    new-instance v2, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;

    sget v5, Lcz/acrobits/gui/softphone/R$string;->read_by:I

    invoke-virtual {p0, v5}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getString(I)Ljava/lang/String;

    move-result-object v5

    const/4 v6, 0x0

    invoke-direct {v2, v6, v5, v4}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;-><init>(Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/String;I)V

    invoke-interface {p1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    move p1, v4

    move v2, p1

    move v5, v2

    :goto_8
    if-ge p1, v0, :cond_c

    .line 192
    iget-object v7, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v7, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v7

    .line 193
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDeliveryStatus()I

    move-result v8

    const/4 v9, 0x4

    const/4 v10, 0x3

    if-eq v8, v10, :cond_b

    if-eq v8, v9, :cond_a

    goto :goto_9

    :cond_a
    add-int/lit8 v2, v2, 0x1

    .line 197
    iget-object v8, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusItems:Ljava/util/List;

    new-instance v11, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;

    invoke-direct {v11, v7, v6, v10}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;-><init>(Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/String;I)V

    invoke-interface {v8, v3, v11}, Ljava/util/List;->add(ILjava/lang/Object;)V

    .line 200
    :cond_b
    iget-object v8, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusItems:Ljava/util/List;

    new-instance v10, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;

    invoke-direct {v10, v7, v6, v9}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;-><init>(Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/String;I)V

    invoke-interface {v8, v10}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v5, v5, 0x1

    :goto_9
    add-int/lit8 p1, p1, 0x1

    goto :goto_8

    .line 208
    :cond_c
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusItems:Ljava/util/List;

    add-int/lit8 v7, v2, 0x1

    new-instance v8, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;

    sget v9, Lcz/acrobits/gui/softphone/R$string;->delivered_to:I

    invoke-virtual {p0, v9}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getString(I)Ljava/lang/String;

    move-result-object v9

    invoke-direct {v8, v6, v9, v3}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;-><init>(Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/String;I)V

    invoke-interface {p1, v7, v8}, Ljava/util/List;->add(ILjava/lang/Object;)V

    if-ge v2, v0, :cond_d

    .line 211
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusItems:Ljava/util/List;

    new-instance v8, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;

    sget v9, Lcz/acrobits/gui/softphone/R$string;->status_remaining:I

    new-array v10, v3, [Ljava/lang/Object;

    sub-int v2, v0, v2

    .line 212
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    aput-object v2, v10, v4

    invoke-virtual {p0, v9, v10}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    invoke-direct {v8, v6, v2, v1}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;-><init>(Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/String;I)V

    .line 211
    invoke-interface {p1, v7, v8}, Ljava/util/List;->add(ILjava/lang/Object;)V

    sub-int/2addr v0, v5

    if-lez v0, :cond_d

    .line 217
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusItems:Ljava/util/List;

    new-instance v2, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;

    sget v5, Lcz/acrobits/gui/softphone/R$string;->status_remaining:I

    new-array v3, v3, [Ljava/lang/Object;

    .line 218
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v3, v4

    invoke-virtual {p0, v5, v3}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v2, v6, v0, v1}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;-><init>(Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/String;I)V

    .line 217
    invoke-interface {p1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 223
    :cond_d
    new-instance p1, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;-><init>(Lcz/acrobits/softphone/message/MessageInfoActivity;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusAdapter:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;

    .line 224
    new-instance p1, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-direct {p1, v0}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusInfoList:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0, p1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 226
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusInfoList:Landroidx/recyclerview/widget/RecyclerView;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity;->mStatusAdapter:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    :goto_a
    return-void

    .line 112
    :cond_e
    :goto_b
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->finish()V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 235
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 237
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 239
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
