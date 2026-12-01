.class public Lcz/acrobits/softphone/history/HistoryDetailAdapter;
.super Lcz/acrobits/softphone/app/DetailActivityAdapter;
.source "HistoryDetailAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/DetailActivityAdapter<",
        "Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;",
        ">;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mContext:Landroid/content/Context;

.field private mDefaultInfoBg:Landroid/graphics/drawable/Drawable;

.field private mEditMode:Z

.field private final mHeaderColor:I

.field private final mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

.field private final mSelectedItems:Ljava/util/HashSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashSet<",
            "Ljava/lang/Long;",
            ">;"
        }
    .end annotation
.end field

.field private final mShowAccountTitle:Z

.field private final mTimeFormat:Ljava/lang/String;


# direct methods
.method public static synthetic $r8$lambda$L3iQJKiQYXq-dgESPCs7iDkNpig(Lcz/acrobits/softphone/history/HistoryDetailAdapter;I)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->handleItemClick(I)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 43
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/history/HistoryGroup;I)V
    .locals 1

    .line 59
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/DetailActivityAdapter;-><init>(Landroid/content/Context;)V

    .line 53
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    .line 60
    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mContext:Landroid/content/Context;

    .line 61
    iput-object p2, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    .line 62
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object p1

    invoke-static {p1}, Landroid/text/format/DateFormat;->is24HourFormat(Landroid/content/Context;)Z

    move-result p1

    if-eqz p1, :cond_0

    const-string p1, "kk:mm"

    goto :goto_0

    :cond_0
    const-string p1, "hh:mm a"

    :goto_0
    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mTimeFormat:Ljava/lang/String;

    .line 63
    iput p3, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHeaderColor:I

    .line 64
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callBackUsingSameAccount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mShowAccountTitle:Z

    return-void
.end method

.method private handleHolderSelected(Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;Z)V
    .locals 0

    .line 274
    iget-object p1, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->infoView:Landroid/view/View;

    if-eqz p2, :cond_0

    const p2, -0x333334

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    :goto_0
    invoke-virtual {p1, p2}, Landroid/view/View;->setBackgroundColor(I)V

    return-void
.end method

.method private handleItemClick(I)V
    .locals 4

    .line 259
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mEditMode:Z

    if-nez v0, :cond_0

    return-void

    .line 262
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    .line 264
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/util/HashSet;->remove(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_1

    .line 265
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    .line 267
    :cond_1
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->notifyEntryItemChanged(I)V

    return-void
.end method

.method private loadDefaultInfoBgDrawable()Landroid/graphics/drawable/Drawable;
    .locals 4

    .line 297
    new-instance v0, Landroid/util/TypedValue;

    invoke-direct {v0}, Landroid/util/TypedValue;-><init>()V

    .line 298
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getTheme()Landroid/content/res/Resources$Theme;

    move-result-object v1

    const v2, 0x101030e

    const/4 v3, 0x1

    invoke-virtual {v1, v2, v0, v3}, Landroid/content/res/Resources$Theme;->resolveAttribute(ILandroid/util/TypedValue;Z)Z

    .line 300
    iget v1, v0, Landroid/util/TypedValue;->resourceId:I

    if-nez v1, :cond_0

    .line 302
    sget-object v0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Failed to find selectableItemBackground resource"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 303
    new-instance v0, Landroid/graphics/drawable/ColorDrawable;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    return-object v0

    .line 306
    :cond_0
    iget v0, v0, Landroid/util/TypedValue;->resourceId:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    return-object v0
.end method

.method private restoreHolderInfoBg(Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;)V
    .locals 1

    .line 281
    iget-object p1, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->infoView:Landroid/view/View;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->getDefaultInfoBg()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method


# virtual methods
.method public deleteSelectedItems()V
    .locals 7

    .line 185
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    invoke-virtual {v0}, Ljava/util/HashSet;->size()I

    move-result v0

    new-array v0, v0, [J

    .line 187
    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    invoke-virtual {v1}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object v1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/Long;

    invoke-virtual {v4}, Ljava/lang/Long;->longValue()J

    move-result-wide v4

    add-int/lit8 v6, v3, 0x1

    .line 188
    aput-wide v4, v0, v3

    move v3, v6

    goto :goto_0

    .line 191
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->remove([J)V

    .line 192
    new-instance v0, Ljava/util/ArrayDeque;

    invoke-direct {v0}, Ljava/util/ArrayDeque;-><init>()V

    .line 193
    :goto_1
    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result v1

    if-ge v2, v1, :cond_2

    .line 195
    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v3

    .line 196
    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-virtual {v1, v3}, Ljava/util/HashSet;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 197
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/ArrayDeque;->add(Ljava/lang/Object;)Z

    :cond_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_1

    .line 200
    :cond_2
    :goto_2
    invoke-virtual {v0}, Ljava/util/ArrayDeque;->pollLast()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    if-eqz v1, :cond_3

    .line 201
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->remove(I)Ljava/lang/Object;

    goto :goto_2

    .line 203
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryGroup;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_4

    .line 205
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    .line 206
    instance-of v1, v0, Lcz/acrobits/softphone/history/HistoryDetailActivity;

    if-eqz v1, :cond_4

    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->isFinishing()Z

    move-result v1

    if-nez v1, :cond_4

    .line 207
    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->finish()V

    .line 209
    :cond_4
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->endEditMode()V

    return-void
.end method

.method public deleteUnprotectedSelectedItems()V
    .locals 7

    .line 216
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    .line 217
    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    const/4 v2, 0x0

    new-array v3, v2, [Ljava/lang/Long;

    invoke-virtual {v1, v3}, Ljava/util/HashSet;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v1

    check-cast v1, [Ljava/lang/Long;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->eventIds:[Ljava/lang/Long;

    const/4 v1, 0x1

    .line 218
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecordingProtected:Ljava/lang/Boolean;

    .line 219
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    .line 221
    array-length v1, v0

    :goto_0
    if-ge v2, v1, :cond_0

    aget-object v3, v0, v2

    .line 222
    iget-object v4, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v5

    invoke-static {v5, v6}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-virtual {v4, v3}, Ljava/util/HashSet;->remove(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 224
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->deleteSelectedItems()V

    return-void
.end method

.method public endEditMode()V
    .locals 1

    const/4 v0, 0x0

    .line 243
    iput-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mEditMode:Z

    .line 244
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    invoke-virtual {v0}, Ljava/util/HashSet;->clear()V

    .line 245
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public getDefaultInfoBg()Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 288
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mDefaultInfoBg:Landroid/graphics/drawable/Drawable;

    if-nez v0, :cond_0

    .line 289
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->loadDefaultInfoBgDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mDefaultInfoBg:Landroid/graphics/drawable/Drawable;

    .line 290
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mDefaultInfoBg:Landroid/graphics/drawable/Drawable;

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->getConstantState()Landroid/graphics/drawable/Drawable$ConstantState;

    move-result-object v0

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable$ConstantState;->newDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    return-object v0
.end method

.method protected getEntriesCount()I
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result v0

    return v0
.end method

.method public getSelectedItems()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;"
        }
    .end annotation

    .line 252
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    return-object v0
.end method

.method public bridge synthetic onBindEntryViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 40
    check-cast p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->onBindEntryViewHolder(Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;I)V

    return-void
.end method

.method public onBindEntryViewHolder(Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;I)V
    .locals 8

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 91
    iput p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->position:I

    .line 93
    iget-boolean v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mEditMode:Z

    if-eqz v1, :cond_0

    .line 94
    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/util/HashSet;->contains(Ljava/lang/Object;)Z

    move-result v1

    invoke-direct {p0, p1, v1}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->handleHolderSelected(Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;Z)V

    goto :goto_0

    .line 96
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->restoreHolderInfoBg(Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;)V

    .line 98
    :goto_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDate()Ljava/util/Date;

    move-result-object v1

    const/4 v2, 0x0

    if-nez p2, :cond_1

    move-object p2, v2

    goto :goto_1

    .line 99
    :cond_1
    iget-object v3, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    add-int/lit8 p2, p2, -0x1

    invoke-virtual {v3, p2}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDate()Ljava/util/Date;

    move-result-object p2

    :goto_1
    const/16 v3, 0x8

    const/4 v4, 0x0

    if-eqz p2, :cond_3

    .line 101
    sget-object v5, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v5, v1, p2}, Lcz/acrobits/util/DateTimeFormatter;->isSameDay(Ljava/util/Date;Ljava/util/Date;)Z

    move-result p2

    if-nez p2, :cond_2

    goto :goto_2

    .line 112
    :cond_2
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->dateView:Landroid/widget/TextView;

    invoke-virtual {p2, v3}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_3

    .line 103
    :cond_3
    :goto_2
    invoke-virtual {v1}, Ljava/util/Date;->getTime()J

    move-result-wide v5

    .line 104
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->dateView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    const/16 v7, 0x16

    invoke-static {v1, v5, v6, v7}, Landroid/text/format/DateUtils;->formatDateTime(Landroid/content/Context;JI)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 109
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->dateView:Landroid/widget/TextView;

    invoke-virtual {p2, v4}, Landroid/widget/TextView;->setVisibility(I)V

    .line 114
    :goto_3
    iget-object p2, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mTimeFormat:Ljava/lang/String;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDate()Ljava/util/Date;

    move-result-object v1

    invoke-static {p2, v1}, Landroid/text/format/DateFormat;->format(Ljava/lang/CharSequence;Ljava/util/Date;)Ljava/lang/CharSequence;

    move-result-object p2

    .line 115
    iget-object v1, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->timeView:Landroid/widget/TextView;

    invoke-virtual {v1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 116
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->duration:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mContext:Landroid/content/Context;

    .line 117
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDuration()D

    move-result-wide v5

    double-to-long v5, v5

    sget-object v7, Lcz/acrobits/util/DateTimeFormatter$FormatType;->Number:Lcz/acrobits/util/DateTimeFormatter$FormatType;

    invoke-static {v1, v5, v6, v7}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;JLcz/acrobits/util/DateTimeFormatter$FormatType;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 118
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->resultView:Landroid/widget/TextView;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getResult()I

    move-result v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/event/CallEvent$Result;->toString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const-string p2, "Diversion"

    .line 119
    invoke-virtual {v0, p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    .line 120
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_4

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/AccountUtil;->isAccountLevelDiversionHeaderEnabled(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_4

    .line 122
    iget-object v1, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->calledLabelView:Landroid/widget/TextView;

    invoke-virtual {v1, v4}, Landroid/widget/TextView;->setVisibility(I)V

    .line 123
    iget-object v1, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->calledLabelView:Landroid/widget/TextView;

    invoke-virtual {v1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_4

    .line 126
    :cond_4
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->calledLabelView:Landroid/widget/TextView;

    invoke-virtual {p2, v3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 128
    :goto_4
    iget-boolean p2, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mShowAccountTitle:Z

    if-eqz p2, :cond_5

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountName()Ljava/lang/String;

    move-result-object v2

    .line 129
    :cond_5
    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-nez p2, :cond_6

    .line 131
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->accountView:Landroid/widget/TextView;

    invoke-virtual {p2, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 132
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->accountView:Landroid/widget/TextView;

    invoke-virtual {p2, v4}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_5

    .line 135
    :cond_6
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->accountView:Landroid/widget/TextView;

    invoke-virtual {p2, v3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 137
    :goto_5
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecording()Z

    move-result p2

    if-eqz p2, :cond_7

    .line 139
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingPlayBackControls:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRecording()Ljava/io/File;

    move-result-object v1

    invoke-virtual {p2, v1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setRecording(Ljava/io/File;)V

    .line 140
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingPlayBackControls:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setPlayerProgress()V

    .line 141
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingPlayBackControls:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p2, v4}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setVisibility(I)V

    .line 142
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingPlayBackControls:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    iget v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mHeaderColor:I

    invoke-virtual {p2, v1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setControlsColor(I)V

    .line 143
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingPlayBackControls:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    new-instance v1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$1;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter$1;-><init>(Lcz/acrobits/softphone/history/HistoryDetailAdapter;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    invoke-virtual {p2, v1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setOnMenuListener(Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;)V

    goto :goto_6

    .line 172
    :cond_7
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingPlayBackControls:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p2, v3}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setVisibility(I)V

    .line 173
    :goto_6
    iget-object p2, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingPlayBackControls:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    iget-boolean v1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mEditMode:Z

    xor-int/lit8 v1, v1, 0x1

    invoke-virtual {p2, v1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setEnabled(Z)V

    .line 175
    iget-object p1, p1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingProtected:Landroid/widget/ImageView;

    .line 176
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecording()Z

    move-result p2

    if-eqz p2, :cond_8

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecordingProtected()Z

    move-result p2

    if-eqz p2, :cond_8

    move v3, v4

    .line 175
    :cond_8
    invoke-virtual {p1, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public bridge synthetic onCreateEntryViewHolder(Landroid/view/ViewGroup;)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 40
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->onCreateEntryViewHolder(Landroid/view/ViewGroup;)Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateEntryViewHolder(Landroid/view/ViewGroup;)Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;
    .locals 3

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->history_detail_child:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, p1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 73
    new-instance v0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;

    new-instance v1, Lcz/acrobits/softphone/history/HistoryDetailAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/history/HistoryDetailAdapter;)V

    invoke-direct {v0, p1, v1}, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;-><init>(Landroid/view/View;Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder$OnItemClickListener;)V

    return-object v0
.end method

.method public startEditMode()V
    .locals 2

    .line 231
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mEditMode:Z

    if-eqz v0, :cond_0

    return-void

    .line 233
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->select_items_to_delete:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 234
    iput-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mEditMode:Z

    .line 235
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->mSelectedItems:Ljava/util/HashSet;

    invoke-virtual {v0}, Ljava/util/HashSet;->clear()V

    .line 236
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->notifyDataSetChanged()V

    return-void
.end method
