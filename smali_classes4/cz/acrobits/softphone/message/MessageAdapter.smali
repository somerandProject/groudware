.class public Lcz/acrobits/softphone/message/MessageAdapter;
.super Landroid/widget/ArrayAdapter;
.source "MessageAdapter.java"

# interfaces
.implements Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroid/widget/ArrayAdapter<",
        "Lcz/acrobits/softphone/message/data/MessageItem;",
        ">;",
        "Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;"
    }
.end annotation


# static fields
.field private static final GROUP_DIM:I


# instance fields
.field private final mContext:Landroid/content/Context;

.field private mEditMode:Z

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mInflater:Landroid/view/LayoutInflater;

.field private final mMessageItems:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/MessageItem;",
            ">;"
        }
    .end annotation
.end field

.field mOnCheckedChanged:Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;

.field private mOnPhotoLongClickListener:Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;

.field private mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

.field private final mSelectedEvents:Ljava/util/HashSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashSet<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field private mTimeFormat:Ljava/lang/String;

.field private mTypingStatusInfo:Lcz/acrobits/softphone/message/handler/TypingStatusInfo;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 61
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->group_photo_dim:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/message/MessageAdapter;->GROUP_DIM:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Ljava/util/List;Landroid/view/LayoutInflater;Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/MessageItem;",
            ">;",
            "Landroid/view/LayoutInflater;",
            "Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;",
            ")V"
        }
    .end annotation

    .line 69
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->message_item:I

    invoke-direct {p0, p1, v0, p2}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;ILjava/util/List;)V

    .line 56
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mSelectedEvents:Ljava/util/HashSet;

    .line 70
    iput-object p2, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mMessageItems:Ljava/util/List;

    .line 71
    iput-object p3, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mInflater:Landroid/view/LayoutInflater;

    .line 72
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mContext:Landroid/content/Context;

    .line 73
    iput-object p4, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mOnCheckedChanged:Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;

    .line 74
    invoke-static {p1}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-void
.end method

.method private changeGradientDrawableColor(Landroid/graphics/drawable/GradientDrawable;I)V
    .locals 1

    const/high16 v0, 0x3f800000    # 1.0f

    .line 362
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    invoke-virtual {p1, v0, p2}, Landroid/graphics/drawable/GradientDrawable;->setStroke(II)V

    return-void
.end method

.method private isActiveConversation(Lcz/acrobits/libsoftphone/event/EventStream;)Z
    .locals 3

    .line 260
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mTypingStatusInfo:Lcz/acrobits/softphone/message/handler/TypingStatusInfo;

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    iget-object v2, p1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;->isActive(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 263
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mTypingStatusInfo:Lcz/acrobits/softphone/message/handler/TypingStatusInfo;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;->getTyping(Ljava/lang/String;)Ljava/lang/Boolean;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 264
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_1

    const/4 v1, 0x1

    :cond_1
    :goto_0
    return v1
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 328
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mMessageItems:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public bridge synthetic getSelectedEvents()Ljava/util/Collection;
    .locals 1

    .line 44
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageAdapter;->getSelectedEvents()Ljava/util/HashSet;

    move-result-object v0

    return-object v0
.end method

.method public getSelectedEvents()Ljava/util/HashSet;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/HashSet<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 271
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mSelectedEvents:Ljava/util/HashSet;

    return-object v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 18

    move-object/from16 v0, p0

    move/from16 v1, p1

    const/4 v2, 0x0

    if-nez p2, :cond_0

    .line 85
    iget-object v3, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v4, Lcz/acrobits/gui/softphone/R$layout;->message_item:I

    invoke-virtual {v3, v4, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v3

    .line 86
    new-instance v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;

    invoke-direct {v4, v3}, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;-><init>(Landroid/view/View;)V

    .line 87
    invoke-virtual {v3, v4}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_0

    .line 90
    :cond_0
    invoke-virtual/range {p2 .. p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v3

    move-object v4, v3

    check-cast v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;

    move-object/from16 v3, p2

    .line 93
    :goto_0
    iput v1, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mPosition:I

    .line 95
    iget-object v5, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mContext:Landroid/content/Context;

    invoke-static {v5}, Landroid/text/format/DateFormat;->is24HourFormat(Landroid/content/Context;)Z

    move-result v5

    if-eqz v5, :cond_1

    const-string v5, "kk:mm"

    goto :goto_1

    :cond_1
    const-string v5, "hh:mm a"

    :goto_1
    iput-object v5, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mTimeFormat:Ljava/lang/String;

    .line 97
    iget-object v5, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mMessageItems:Ljava/util/List;

    invoke-interface {v5, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/softphone/message/data/MessageItem;

    if-lez v1, :cond_2

    .line 101
    iget-object v2, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mMessageItems:Ljava/util/List;

    add-int/lit8 v6, v1, -0x1

    invoke-interface {v2, v6}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MessageItem;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v2

    iput-object v2, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    goto :goto_2

    :cond_2
    if-nez v1, :cond_3

    .line 103
    iput-object v2, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 105
    :cond_3
    :goto_2
    iget-object v2, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    const/16 v6, 0x8

    const/4 v7, 0x0

    if-eqz v2, :cond_5

    sget-object v2, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v5}, Lcz/acrobits/softphone/message/data/MessageItem;->getDate()Ljava/util/Date;

    move-result-object v8

    iget-object v9, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mPreviousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    invoke-virtual {v9}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v9

    invoke-virtual {v2, v8, v9}, Lcz/acrobits/util/DateTimeFormatter;->isSameDay(Ljava/util/Date;Ljava/util/Date;)Z

    move-result v2

    if-nez v2, :cond_4

    goto :goto_3

    .line 112
    :cond_4
    iget-object v2, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mDateView:Landroid/widget/TextView;

    invoke-virtual {v2, v6}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_4

    .line 107
    :cond_5
    :goto_3
    iget-object v2, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mDateView:Landroid/widget/TextView;

    invoke-virtual {v2, v7}, Landroid/widget/TextView;->setVisibility(I)V

    .line 108
    iget-object v2, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mDateView:Landroid/widget/TextView;

    sget-object v8, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    iget-object v9, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mContext:Landroid/content/Context;

    invoke-virtual {v5}, Lcz/acrobits/softphone/message/data/MessageItem;->getDate()Ljava/util/Date;

    move-result-object v10

    invoke-virtual {v8, v9, v10}, Lcz/acrobits/util/DateTimeFormatter;->getShortenedFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v2, v8}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 115
    :goto_4
    invoke-virtual {v5}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/softphone/message/MessageUtil;->matchStream(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v2

    .line 116
    invoke-static {v2}, Lcz/acrobits/softphone/message/MessageUtil;->getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object v8

    .line 117
    invoke-static {v2}, Lcz/acrobits/softphone/util/Utils;->isSmartContact(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v9

    .line 119
    iget-object v10, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMediaIcon:Landroid/widget/ImageView;

    invoke-virtual {v10, v6}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 120
    iget-object v10, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMessageText:Landroid/widget/TextView;

    .line 121
    invoke-virtual {v10}, Landroid/widget/TextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v10

    check-cast v10, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;

    .line 123
    invoke-virtual {v5}, Lcz/acrobits/softphone/message/data/MessageItem;->getText()Ljava/lang/String;

    move-result-object v11

    .line 124
    invoke-virtual {v5}, Lcz/acrobits/softphone/message/data/MessageItem;->getAttachmentCount()I

    move-result v12

    if-lez v12, :cond_f

    .line 126
    invoke-virtual {v5}, Lcz/acrobits/softphone/message/data/MessageItem;->getContentType()Ljava/lang/String;

    move-result-object v12

    .line 127
    sget v13, Lcz/acrobits/gui/softphone/R$color;->recent_widgets_color:I

    invoke-static {v13}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v13

    const-string v14, "audio"

    const-string v15, "video"

    const-string v6, "image"

    if-nez v12, :cond_6

    .line 129
    sget v16, Lcz/acrobits/gui/softphone/R$drawable;->attachment_file:I

    goto :goto_5

    .line 130
    :cond_6
    invoke-virtual {v12, v6}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v16

    if-eqz v16, :cond_7

    .line 131
    sget v16, Lcz/acrobits/gui/softphone/R$drawable;->attachment_camera:I

    goto :goto_5

    .line 132
    :cond_7
    invoke-virtual {v12, v15}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v16

    if-eqz v16, :cond_8

    .line 133
    sget v16, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_24dp:I

    goto :goto_5

    .line 134
    :cond_8
    invoke-virtual {v12, v14}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v16

    if-eqz v16, :cond_9

    .line 135
    sget v16, Lcz/acrobits/gui/softphone/R$drawable;->attachment_voice:I

    goto :goto_5

    .line 136
    :cond_9
    sget v16, Lcz/acrobits/gui/softphone/R$drawable;->attachment_file:I

    .line 138
    :goto_5
    invoke-static {v11}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v17

    if-eqz v17, :cond_e

    if-nez v12, :cond_a

    .line 140
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v11, Lcz/acrobits/gui/softphone/R$string;->lbl_message_document:I

    invoke-virtual {v6, v11}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    goto :goto_6

    .line 141
    :cond_a
    invoke-virtual {v12, v6}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v6

    if-eqz v6, :cond_b

    .line 142
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v11, Lcz/acrobits/gui/softphone/R$string;->lbl_message_image:I

    invoke-virtual {v6, v11}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    goto :goto_6

    .line 143
    :cond_b
    invoke-virtual {v12, v15}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v6

    if-eqz v6, :cond_c

    .line 144
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v11, Lcz/acrobits/gui/softphone/R$string;->lbl_message_video:I

    invoke-virtual {v6, v11}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    goto :goto_6

    .line 145
    :cond_c
    invoke-virtual {v12, v14}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v6

    if-eqz v6, :cond_d

    .line 146
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v11, Lcz/acrobits/gui/softphone/R$string;->lbl_message_voice:I

    invoke-virtual {v6, v11}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    goto :goto_6

    .line 147
    :cond_d
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v11, Lcz/acrobits/gui/softphone/R$string;->lbl_message_document:I

    invoke-virtual {v6, v11}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    :goto_6
    move-object v11, v6

    .line 149
    :cond_e
    invoke-static/range {v16 .. v16}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v6

    .line 150
    invoke-static {v6, v13}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 151
    iget-object v12, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMediaIcon:Landroid/widget/ImageView;

    invoke-virtual {v12, v6}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 152
    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMediaIcon:Landroid/widget/ImageView;

    invoke-virtual {v6, v7}, Landroid/widget/ImageView;->setVisibility(I)V

    const/high16 v6, 0x40800000    # 4.0f

    .line 153
    invoke-static {v6}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v6

    goto :goto_7

    .line 156
    :cond_f
    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMediaIcon:Landroid/widget/ImageView;

    const/16 v12, 0x8

    invoke-virtual {v6, v12}, Landroid/widget/ImageView;->setVisibility(I)V

    move v6, v7

    .line 158
    :goto_7
    invoke-virtual {v10, v6}, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;->setMarginStart(I)V

    .line 159
    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMessageText:Landroid/widget/TextView;

    invoke-virtual {v6, v10}, Landroid/widget/TextView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 161
    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUsername:Landroid/widget/TextView;

    invoke-virtual {v6, v8}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 164
    invoke-direct {v0, v2}, Lcz/acrobits/softphone/message/MessageAdapter;->isActiveConversation(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v6

    if-eqz v6, :cond_10

    .line 165
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v10, Lcz/acrobits/gui/softphone/R$string;->message_typing:I

    invoke-virtual {v6, v10}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v11

    .line 166
    :cond_10
    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMessageText:Landroid/widget/TextView;

    invoke-virtual {v6, v11}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 167
    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMessageTime:Landroid/widget/TextView;

    invoke-virtual {v5}, Lcz/acrobits/softphone/message/data/MessageItem;->isDraft()Z

    move-result v10

    if-eqz v10, :cond_11

    .line 168
    iget-object v5, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mContext:Landroid/content/Context;

    sget v10, Lcz/acrobits/gui/softphone/R$string;->draft:I

    invoke-virtual {v5, v10}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v5

    goto :goto_8

    .line 169
    :cond_11
    iget-object v10, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mTimeFormat:Ljava/lang/String;

    invoke-virtual {v5}, Lcz/acrobits/softphone/message/data/MessageItem;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v5

    .line 170
    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v5

    .line 169
    invoke-static {v10, v5}, Landroid/text/format/DateFormat;->format(Ljava/lang/CharSequence;Ljava/util/Date;)Ljava/lang/CharSequence;

    move-result-object v5

    .line 167
    :goto_8
    invoke-virtual {v6, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 172
    invoke-static {v2}, Lcz/acrobits/softphone/message/MessageUtil;->isGroup(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v5

    if-eqz v5, :cond_12

    .line 174
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getAvatarPath()Ljava/lang/String;

    move-result-object v5

    .line 175
    invoke-static {v5}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v6

    if-nez v6, :cond_13

    .line 177
    iget-object v6, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-interface {v6, v5}, Lcz/acrobits/imageloader/ImageLoader;->load(Ljava/lang/String;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object v6

    .line 178
    invoke-static {v8, v8}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultGroupImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object v8

    invoke-virtual {v6, v8}, Lcom/bumptech/glide/RequestBuilder;->placeholder(Landroid/graphics/drawable/Drawable;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v6

    check-cast v6, Lcom/bumptech/glide/RequestBuilder;

    new-instance v8, Lcom/bumptech/glide/signature/ObjectKey;

    new-instance v10, Ljava/io/File;

    invoke-direct {v10, v5}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 179
    invoke-virtual {v10}, Ljava/io/File;->lastModified()J

    move-result-wide v10

    invoke-static {v10, v11}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v5

    invoke-direct {v8, v5}, Lcom/bumptech/glide/signature/ObjectKey;-><init>(Ljava/lang/Object;)V

    invoke-virtual {v6, v8}, Lcom/bumptech/glide/RequestBuilder;->signature(Lcom/bumptech/glide/load/Key;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v5

    check-cast v5, Lcom/bumptech/glide/RequestBuilder;

    sget-object v6, Lcom/bumptech/glide/load/engine/DiskCacheStrategy;->AUTOMATIC:Lcom/bumptech/glide/load/engine/DiskCacheStrategy;

    .line 180
    invoke-virtual {v5, v6}, Lcom/bumptech/glide/RequestBuilder;->diskCacheStrategy(Lcom/bumptech/glide/load/engine/DiskCacheStrategy;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v5

    check-cast v5, Lcom/bumptech/glide/RequestBuilder;

    .line 181
    invoke-virtual {v5}, Lcom/bumptech/glide/RequestBuilder;->centerCrop()Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v5

    check-cast v5, Lcom/bumptech/glide/RequestBuilder;

    .line 182
    invoke-virtual {v5}, Lcom/bumptech/glide/RequestBuilder;->circleCrop()Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v5

    check-cast v5, Lcom/bumptech/glide/RequestBuilder;

    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhoto:Lcz/acrobits/softphone/widget/MultiImageView;

    .line 183
    invoke-virtual {v5, v6}, Lcom/bumptech/glide/RequestBuilder;->into(Landroid/widget/ImageView;)Lcom/bumptech/glide/request/target/ViewTarget;

    goto :goto_9

    .line 189
    :cond_12
    iget-object v5, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhoto:Lcz/acrobits/softphone/widget/MultiImageView;

    invoke-interface {v5, v2, v6}, Lcz/acrobits/imageloader/ImageLoader;->loadEventStreamDrawables(Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;)V

    :cond_13
    :goto_9
    if-eqz v9, :cond_14

    .line 193
    iget-object v5, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUsername:Landroid/widget/TextView;

    const-string v6, "@contact_smart"

    invoke-static {v6}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v6

    invoke-virtual {v5, v6}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_a

    .line 195
    :cond_14
    iget-object v5, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUsername:Landroid/widget/TextView;

    sget v6, Lcz/acrobits/gui/softphone/R$color;->recent_name_color:I

    invoke-static {v6}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v6

    invoke-virtual {v5, v6}, Landroid/widget/TextView;->setTextColor(I)V

    .line 197
    :goto_a
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getUnreadCount()I

    move-result v5

    if-lez v5, :cond_15

    .line 201
    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mNewCount:Landroid/widget/TextView;

    invoke-virtual {v6, v7}, Landroid/widget/TextView;->setVisibility(I)V

    .line 202
    iget-object v6, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mNewCount:Landroid/widget/TextView;

    invoke-static {v5}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v6, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 203
    iget-object v5, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mNewCount:Landroid/widget/TextView;

    .line 204
    invoke-virtual {v5}, Landroid/widget/TextView;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object v5

    check-cast v5, Landroid/graphics/drawable/GradientDrawable;

    const-string v6, "@message_received_count_color"

    .line 205
    invoke-static {v6}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v6

    invoke-virtual {v6}, Ljava/lang/Integer;->intValue()I

    move-result v6

    invoke-direct {v0, v5, v6}, Lcz/acrobits/softphone/message/MessageAdapter;->changeGradientDrawableColor(Landroid/graphics/drawable/GradientDrawable;I)V

    goto :goto_b

    .line 208
    :cond_15
    iget-object v5, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mNewCount:Landroid/widget/TextView;

    const/16 v6, 0x8

    invoke-virtual {v5, v6}, Landroid/widget/TextView;->setVisibility(I)V

    .line 210
    :goto_b
    iget-object v5, v0, Lcz/acrobits/softphone/message/MessageAdapter;->mSelectedEvents:Ljava/util/HashSet;

    invoke-static/range {p1 .. p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    invoke-virtual {v5, v6}, Ljava/util/HashSet;->contains(Ljava/lang/Object;)Z

    move-result v5

    const/4 v6, 0x4

    if-eqz v5, :cond_16

    .line 212
    iget-object v5, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mCheckIcon:Landroid/widget/ImageView;

    invoke-virtual {v5, v7}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 213
    iget-object v5, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhoto:Lcz/acrobits/softphone/widget/MultiImageView;

    invoke-virtual {v5, v6}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    goto :goto_c

    .line 217
    :cond_16
    iget-object v5, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mCheckIcon:Landroid/widget/ImageView;

    invoke-virtual {v5, v6}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 218
    iget-object v5, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhoto:Lcz/acrobits/softphone/widget/MultiImageView;

    invoke-virtual {v5, v7}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    .line 221
    :goto_c
    iget-object v5, v4, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhotoContainer:Landroid/view/View;

    .line 222
    new-instance v6, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda0;

    move-object/from16 v7, p3

    invoke-direct {v6, v0, v1, v7, v5}, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessageAdapter;ILandroid/view/ViewGroup;Landroid/view/View;)V

    invoke-virtual {v5, v6}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 228
    new-instance v6, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda1;

    invoke-direct {v6, v0, v1, v3}, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/MessageAdapter;ILandroid/view/View;)V

    invoke-virtual {v5, v6}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 235
    invoke-static {v2}, Lcz/acrobits/softphone/message/MessageUtil;->remoteDeleteStarted(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v1

    invoke-static {v4, v1}, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->-$$Nest$mshowInProgress(Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;Z)V

    return-object v3
.end method

.method public handleCheckStateChanged(Landroid/view/View;)V
    .locals 0

    .line 335
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageAdapter;->handleCheckStateChanged(Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;)V

    return-void
.end method

.method public handleCheckStateChanged(Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;)V
    .locals 3

    .line 342
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mSelectedEvents:Ljava/util/HashSet;

    iget v1, p1, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mPosition:I

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/HashSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 344
    iget-object v0, p1, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mCheckIcon:Landroid/widget/ImageView;

    const/16 v2, 0x8

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 345
    iget-object v0, p1, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhoto:Lcz/acrobits/softphone/widget/MultiImageView;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    .line 346
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mSelectedEvents:Ljava/util/HashSet;

    iget p1, p1, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mPosition:I

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->remove(Ljava/lang/Object;)Z

    .line 347
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mOnCheckedChanged:Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;

    invoke-interface {p1, v1}, Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;->onGroupCheckedChanged(Z)V

    goto :goto_0

    .line 351
    :cond_0
    iget-object v0, p1, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mCheckIcon:Landroid/widget/ImageView;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 352
    iget-object v0, p1, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhoto:Lcz/acrobits/softphone/widget/MultiImageView;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    .line 353
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mSelectedEvents:Ljava/util/HashSet;

    iget p1, p1, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mPosition:I

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    .line 354
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mOnCheckedChanged:Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;

    const/4 v0, 0x1

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;->onGroupCheckedChanged(Z)V

    :goto_0
    return-void
.end method

.method public isEnabled(I)Z
    .locals 1

    .line 245
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mMessageItems:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->remoteDeleteStarted(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    return p1
.end method

.method public synthetic lambda$getView$0$cz-acrobits-softphone-message-MessageAdapter(ILandroid/view/ViewGroup;Landroid/view/View;Landroid/view/View;)V
    .locals 2

    .line 223
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageAdapter;->isEnabled(I)Z

    move-result p4

    if-eqz p4, :cond_0

    .line 224
    check-cast p2, Landroid/widget/ListView;

    const-wide/16 v0, 0x0

    invoke-virtual {p2, p3, p1, v0, v1}, Landroid/widget/ListView;->performItemClick(Landroid/view/View;IJ)Z

    :cond_0
    return-void
.end method

.method public synthetic lambda$getView$1$cz-acrobits-softphone-message-MessageAdapter(ILandroid/view/View;Landroid/view/View;)Z
    .locals 0

    .line 230
    iget-object p3, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mOnPhotoLongClickListener:Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;

    if-eqz p3, :cond_0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageAdapter;->isEnabled(I)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 231
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mOnPhotoLongClickListener:Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;->onPhotoLongClicked(Landroid/view/View;)V

    :cond_0
    const/4 p1, 0x1

    return p1
.end method

.method public setEditMode(Z)V
    .locals 1

    .line 370
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mEditMode:Z

    if-ne p1, v0, :cond_0

    return-void

    .line 372
    :cond_0
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mEditMode:Z

    if-eqz p1, :cond_1

    .line 373
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mSelectedEvents:Ljava/util/HashSet;

    invoke-virtual {p1}, Ljava/util/HashSet;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 374
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->select_items_to_delete:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_1
    return-void
.end method

.method public setOnPhotoLongClickListener(Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;)V
    .locals 0

    .line 278
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mOnPhotoLongClickListener:Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;

    return-void
.end method

.method public updateTypingStatus(Lcz/acrobits/softphone/message/handler/TypingStatusInfo;)V
    .locals 0

    .line 252
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter;->mTypingStatusInfo:Lcz/acrobits/softphone/message/handler/TypingStatusInfo;

    .line 253
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageAdapter;->notifyDataSetChanged()V

    return-void
.end method
