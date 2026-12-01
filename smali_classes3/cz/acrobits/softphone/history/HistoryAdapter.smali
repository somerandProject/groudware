.class public Lcz/acrobits/softphone/history/HistoryAdapter;
.super Landroid/widget/BaseAdapter;
.source "HistoryAdapter.java"

# interfaces
.implements Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/HistoryAdapter$Listener;,
        Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mContext:Landroid/content/Context;

.field private mEditMode:Z

.field private final mEventHistoryModel:Lcz/acrobits/softphone/history/model/CallLogModel;

.field private final mListener:Lcz/acrobits/softphone/history/HistoryAdapter$Listener;

.field public mScrollState:I

.field private final mSelectedEvents:Ljava/util/HashSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashSet<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field private final mShowDetailIcon:Z

.field private final mSingleSelection:Z

.field private final mViewInflater:Landroid/view/LayoutInflater;


# direct methods
.method static bridge synthetic -$$Nest$fgetmEditMode(Lcz/acrobits/softphone/history/HistoryAdapter;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEditMode:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$monEditModeClick(Lcz/acrobits/softphone/history/HistoryAdapter;Landroid/view/View;I)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/history/HistoryAdapter;->onEditModeClick(Landroid/view/View;I)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mperformCallActionForView(Lcz/acrobits/softphone/history/HistoryAdapter;Landroid/view/View;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/history/HistoryAdapter;->performCallActionForView(Landroid/view/View;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 37
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/history/HistoryAdapter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/history/HistoryAdapter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/view/LayoutInflater;Lcz/acrobits/softphone/history/model/CallLogModel;Lcz/acrobits/softphone/history/HistoryAdapter$Listener;ZZ)V
    .locals 1

    .line 57
    invoke-direct {p0}, Landroid/widget/BaseAdapter;-><init>()V

    const/4 v0, 0x0

    .line 39
    iput-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEditMode:Z

    .line 58
    iput-object p3, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEventHistoryModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    .line 59
    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mContext:Landroid/content/Context;

    .line 60
    iput-object p2, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mViewInflater:Landroid/view/LayoutInflater;

    .line 61
    new-instance p1, Ljava/util/HashSet;

    invoke-direct {p1}, Ljava/util/HashSet;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mSelectedEvents:Ljava/util/HashSet;

    .line 62
    iput-object p4, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mListener:Lcz/acrobits/softphone/history/HistoryAdapter$Listener;

    .line 63
    iput-boolean p5, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mSingleSelection:Z

    .line 64
    iput-boolean p6, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mShowDetailIcon:Z

    return-void
.end method

.method private handleTextView(Landroid/widget/TextView;Ljava/lang/String;)V
    .locals 1

    .line 236
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/16 p2, 0x8

    .line 237
    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 240
    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 241
    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :goto_0
    return-void
.end method

.method private onEditModeClick(Landroid/view/View;I)V
    .locals 1

    .line 327
    iget-boolean p1, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEditMode:Z

    if-nez p1, :cond_0

    .line 329
    sget-object p1, Lcz/acrobits/softphone/history/HistoryAdapter;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Called onEditModeClick while not in edit mode."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void

    .line 332
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mSelectedEvents:Ljava/util/HashSet;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/util/HashSet;->remove(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    .line 335
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mSingleSelection:Z

    if-eqz v0, :cond_1

    .line 337
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mSelectedEvents:Ljava/util/HashSet;

    invoke-virtual {v0}, Ljava/util/HashSet;->clear()V

    .line 339
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mSelectedEvents:Ljava/util/HashSet;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {v0, p2}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    .line 341
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryAdapter;->notifyDataSetChanged()V

    .line 342
    iget-object p2, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mListener:Lcz/acrobits/softphone/history/HistoryAdapter$Listener;

    xor-int/lit8 p1, p1, 0x1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/history/HistoryAdapter$Listener;->onCheckedChanged(Ljava/lang/Boolean;)V

    return-void
.end method

.method private performCallActionForView(Landroid/view/View;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 2

    .line 316
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;

    if-eqz p1, :cond_1

    .line 317
    iget v0, p1, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->position:I

    if-ltz v0, :cond_1

    iget v0, p1, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->position:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryAdapter;->getCount()I

    move-result v1

    if-lt v0, v1, :cond_0

    goto :goto_0

    .line 320
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mListener:Lcz/acrobits/softphone/history/HistoryAdapter$Listener;

    iget p1, p1, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->position:I

    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/history/HistoryAdapter$Listener;->onInitiateCall(ILcz/acrobits/libsoftphone/data/DialActionSet;)V

    :cond_1
    :goto_0
    return-void
.end method

.method private setViewSelectedState(Landroid/view/View;Z)V
    .locals 0

    if-eqz p2, :cond_0

    .line 349
    sget p2, Lcz/acrobits/gui/softphone/R$color;->contact_item_divider_color:I

    goto :goto_0

    :cond_0
    sget p2, Lcz/acrobits/gui/softphone/R$color;->home_list_item_bg:I

    :goto_0
    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p2

    invoke-virtual {p1, p2}, Landroid/view/View;->setBackgroundColor(I)V

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEventHistoryModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    invoke-interface {v0}, Lcz/acrobits/softphone/history/model/CallLogModel;->getCount()I

    move-result v0

    return v0
.end method

.method public getItem(I)Ljava/lang/Object;
    .locals 1

    .line 80
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEventHistoryModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/history/model/CallLogModel;->getItem(I)Lcz/acrobits/softphone/history/data/CallLogInfo;

    move-result-object p1

    return-object p1
.end method

.method public getItemId(I)J
    .locals 2

    const-wide/16 v0, 0x0

    return-wide v0
.end method

.method public bridge synthetic getSelectedEvents()Ljava/util/Collection;
    .locals 1

    .line 31
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryAdapter;->getSelectedEvents()Ljava/util/HashSet;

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

    .line 249
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mSelectedEvents:Ljava/util/HashSet;

    return-object v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 7

    const/4 v0, 0x0

    if-nez p2, :cond_0

    .line 107
    iget-object p2, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mViewInflater:Landroid/view/LayoutInflater;

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->history_item_group:I

    invoke-virtual {p2, v1, p3, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p2

    .line 108
    new-instance p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;

    invoke-direct {p3, p2}, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;-><init>(Landroid/view/View;)V

    .line 109
    invoke-virtual {p2, p3}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 110
    new-instance v1, Lcz/acrobits/util/GestureDetector;

    new-instance v2, Lcz/acrobits/softphone/history/HistoryAdapter$1;

    invoke-direct {v2, p0, p3}, Lcz/acrobits/softphone/history/HistoryAdapter$1;-><init>(Lcz/acrobits/softphone/history/HistoryAdapter;Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;)V

    const-string v3, "History list"

    invoke-direct {v1, v3, v2}, Lcz/acrobits/util/GestureDetector;-><init>(Ljava/lang/String;Lcz/acrobits/util/GestureDetector$GestureListener;)V

    .line 143
    invoke-virtual {v1, p2}, Lcz/acrobits/util/GestureDetector;->setToView(Landroid/view/View;)V

    .line 145
    iget-object v1, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->infoButton:Landroid/view/View;

    new-instance v2, Lcz/acrobits/softphone/history/HistoryAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/history/HistoryAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/history/HistoryAdapter;)V

    invoke-virtual {v1, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_0

    .line 156
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;

    .line 158
    :goto_0
    iget-boolean v1, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mShowDetailIcon:Z

    const/16 v2, 0x8

    if-eqz v1, :cond_1

    .line 159
    iget-object v1, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->infoView:Landroid/widget/ImageView;

    invoke-virtual {v1}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v1

    sget v3, Lcz/acrobits/gui/softphone/R$color;->contact_detail_number_color:I

    invoke-static {v3}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v3

    invoke-static {v1, v3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    goto :goto_1

    .line 161
    :cond_1
    iget-object v1, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->infoView:Landroid/widget/ImageView;

    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 163
    :goto_1
    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEventHistoryModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    invoke-interface {v1, p1}, Lcz/acrobits/softphone/history/model/CallLogModel;->getItem(I)Lcz/acrobits/softphone/history/data/CallLogInfo;

    move-result-object v1

    .line 164
    iput p1, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->position:I

    .line 166
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getDirection()I

    move-result v3

    const/4 v4, 0x1

    if-eqz v3, :cond_3

    .line 168
    iget-object v3, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->directionIndicator:Landroid/widget/ImageView;

    invoke-virtual {v3, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 169
    iget-object v3, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->directionIndicator:Landroid/widget/ImageView;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getDirection()I

    move-result v5

    if-ne v5, v4, :cond_2

    .line 170
    sget v5, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_incoming:I

    goto :goto_2

    :cond_2
    sget v5, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_outgoing:I

    .line 169
    :goto_2
    invoke-virtual {v3, v5}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 171
    iget-object v3, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->directionIndicator:Landroid/widget/ImageView;

    invoke-virtual {v3}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v3

    sget v5, Lcz/acrobits/gui/softphone/R$color;->contact_text_color:I

    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v5

    invoke-static {v3, v5}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    goto :goto_3

    .line 174
    :cond_3
    iget-object v3, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->directionIndicator:Landroid/widget/ImageView;

    const/4 v5, 0x4

    invoke-virtual {v3, v5}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 176
    :goto_3
    iget-object v3, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->recordingIndicator:Landroid/widget/ImageView;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getHasRecording()Z

    move-result v5

    if-eqz v5, :cond_4

    move v5, v0

    goto :goto_4

    :cond_4
    move v5, v2

    :goto_4
    invoke-virtual {v3, v5}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 178
    iget-object v3, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->contactName:Landroid/widget/TextView;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getName()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v3, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 180
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getTransferredLabel()Ljava/lang/String;

    move-result-object v3

    .line 181
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getForwardedLabel()Ljava/lang/String;

    move-result-object v5

    const-string v6, ""

    if-nez v3, :cond_5

    move-object v3, v6

    :cond_5
    if-nez v5, :cond_6

    move-object v5, v6

    .line 189
    :cond_6
    iget-boolean v6, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mShowDetailIcon:Z

    if-eqz v6, :cond_7

    iget-boolean v6, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mSingleSelection:Z

    if-nez v6, :cond_7

    .line 191
    iget-object v6, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->contactNumber:Landroid/widget/TextView;

    invoke-virtual {v6, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 192
    iget-object v2, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->numberLabel:Landroid/widget/TextView;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getLabel()Ljava/lang/String;

    move-result-object v6

    invoke-direct {p0, v2, v6}, Lcz/acrobits/softphone/history/HistoryAdapter;->handleTextView(Landroid/widget/TextView;Ljava/lang/String;)V

    .line 194
    iget-object v2, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callType:Landroid/widget/TextView;

    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v6, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-direct {p0, v2, v3}, Lcz/acrobits/softphone/history/HistoryAdapter;->handleTextView(Landroid/widget/TextView;Ljava/lang/String;)V

    goto :goto_5

    .line 198
    :cond_7
    iget-object v3, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->numberLabel:Landroid/widget/TextView;

    invoke-virtual {v3, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 199
    iget-object v3, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callType:Landroid/widget/TextView;

    invoke-virtual {v3, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 200
    iget-object v2, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->contactNumber:Landroid/widget/TextView;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getUri()Ljava/lang/String;

    move-result-object v3

    invoke-direct {p0, v2, v3}, Lcz/acrobits/softphone/history/HistoryAdapter;->handleTextView(Landroid/widget/TextView;Ljava/lang/String;)V

    .line 203
    :goto_5
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mSelectedEvents:Ljava/util/HashSet;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/util/HashSet;->contains(Ljava/lang/Object;)Z

    move-result p1

    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/history/HistoryAdapter;->setViewSelectedState(Landroid/view/View;Z)V

    .line 205
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getTime()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object p1

    .line 207
    iget-object v2, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->date:Landroid/widget/TextView;

    iget-object v3, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mContext:Landroid/content/Context;

    invoke-static {v3, p1}, Lcz/acrobits/softphone/history/HistoryDateFormatter;->formatDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 209
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getGroupSize()I

    move-result p1

    if-ne p1, v4, :cond_8

    .line 211
    iget-object p1, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callResult:Landroid/widget/TextView;

    .line 212
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getResult()I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/event/CallEvent$Result;->toString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 213
    iget-object p1, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callResult:Landroid/widget/TextView;

    invoke-virtual {p1, v4}, Landroid/widget/TextView;->setAllCaps(Z)V

    goto :goto_6

    .line 217
    :cond_8
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getGroupSize()I

    move-result p1

    .line 218
    iget-object v2, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callResult:Landroid/widget/TextView;

    .line 219
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v5, Lcz/acrobits/gui/softphone/R$plurals;->calls_plural:I

    new-array v4, v4, [Ljava/lang/Object;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    aput-object v6, v4, v0

    invoke-virtual {v3, v5, p1, v4}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 220
    iget-object p1, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callResult:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setAllCaps(Z)V

    .line 223
    :goto_6
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/CallLogInfo;->getResult()I

    move-result p1

    and-int/lit16 v0, p1, 0xe11

    if-ne v0, p1, :cond_9

    .line 225
    iget-object p1, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callResult:Landroid/widget/TextView;

    sget p3, Lcz/acrobits/gui/softphone/R$color;->contact_text_color:I

    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p3

    invoke-virtual {p1, p3}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_7

    .line 227
    :cond_9
    iget-object p1, p3, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callResult:Landroid/widget/TextView;

    sget p3, Lcz/acrobits/gui/softphone/R$color;->call_not_succesful_text_color:I

    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p3

    invoke-virtual {p1, p3}, Landroid/widget/TextView;->setTextColor(I)V

    :goto_7
    return-object p2
.end method

.method public hasStableIds()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public isEditMode()Z
    .locals 1

    .line 297
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEditMode:Z

    return v0
.end method

.method public synthetic lambda$getView$0$cz-acrobits-softphone-history-HistoryAdapter(Landroid/view/View;)V
    .locals 1

    .line 148
    invoke-virtual {p1}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    check-cast p1, Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;

    .line 149
    iget p1, p1, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->position:I

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryAdapter;->getCount()I

    move-result v0

    if-ge p1, v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEventHistoryModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/history/model/CallLogModel;->getItem(I)Lcz/acrobits/softphone/history/data/CallLogInfo;

    move-result-object v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 152
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mListener:Lcz/acrobits/softphone/history/HistoryAdapter$Listener;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/history/HistoryAdapter$Listener;->onInfoClicked(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method public onScrollStateChanged(I)V
    .locals 0

    .line 290
    iput p1, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mScrollState:I

    return-void
.end method

.method public setEditMode(Z)V
    .locals 1

    .line 305
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEditMode:Z

    if-ne p1, v0, :cond_0

    return-void

    .line 307
    :cond_0
    iput-boolean p1, p0, Lcz/acrobits/softphone/history/HistoryAdapter;->mEditMode:Z

    if-eqz p1, :cond_1

    .line 309
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->select_items_to_delete:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_1
    return-void
.end method
