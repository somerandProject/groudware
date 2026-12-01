.class public final Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;
.super Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;
.source "ChimeConversationAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter<",
        "Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u001e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001B+\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0014\u0010\u0005\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0006\u0012\u0006\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\u0012\u001a\u00020\u000cH\u0016J\u0008\u0010\u0013\u001a\u00020\u0014H\u0016J\u0010\u0010\u0015\u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\u000cH\u0016J\u0008\u0010\u0017\u001a\u00020\u0014H\u0016J\u0018\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u00022\u0006\u0010\u0016\u001a\u00020\u000cH\u0016J\u0018\u0010\u001b\u001a\u00020\u00022\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u000cH\u0016J\u0014\u0010\u001f\u001a\u00020\u00192\u000c\u0010 \u001a\u0008\u0012\u0004\u0012\u00020\u000f0!J\u0018\u0010\"\u001a\u00020\u00192\u0006\u0010#\u001a\u00020$2\u0006\u0010%\u001a\u00020\u0014H\u0002J\u0018\u0010\"\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020&2\u0006\u0010\'\u001a\u00020(H\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001c\u0010\u0005\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000f0\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006)"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;",
        "context",
        "Landroid/content/Context;",
        "getAttendeeName",
        "Lkotlin/Function1;",
        "",
        "listener",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;",
        "(Landroid/content/Context;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;)V",
        "iconNameInitialTextSize",
        "",
        "messages",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "previousTimestamp",
        "Lcz/acrobits/libsoftphone/event/Timestamp;",
        "getSize",
        "isNextPageAvailable",
        "",
        "itemViewCondition",
        "position",
        "loadOnScrollingDown",
        "onBindViewHolder",
        "",
        "holder",
        "onCreateViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "refreshData",
        "chatMessages",
        "",
        "updateViewsVisibility",
        "view",
        "Landroid/view/View;",
        "visible",
        "Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;",
        "status",
        "Lcz/acrobits/softphone/chime/data/MessageStatus;",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final context:Landroid/content/Context;

.field private final getAttendeeName:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final iconNameInitialTextSize:I

.field private final listener:Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;

.field private final messages:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;"
        }
    .end annotation
.end field

.field private previousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;


# direct methods
.method public constructor <init>(Landroid/content/Context;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;",
            "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;",
            ")V"
        }
    .end annotation

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "getAttendeeName"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;-><init>()V

    .line 20
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->context:Landroid/content/Context;

    .line 21
    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->getAttendeeName:Lkotlin/jvm/functions/Function1;

    .line 22
    iput-object p3, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;

    .line 26
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_chat_icon_name_initial_text_size:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->iconNameInitialTextSize:I

    .line 28
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->messages:Ljava/util/List;

    return-void
.end method

.method private final updateViewsVisibility(Landroid/view/View;Z)V
    .locals 1

    const/4 v0, 0x1

    if-ne p2, v0, :cond_0

    const/4 p2, 0x0

    .line 110
    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    :cond_0
    if-nez p2, :cond_1

    const/16 p2, 0x8

    .line 111
    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method private final updateViewsVisibility(Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;Lcz/acrobits/softphone/chime/data/MessageStatus;)V
    .locals 4

    .line 99
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->progressbar:Landroid/widget/ProgressBar;

    const-string v1, "holder.conversationItemBinding.progressbar"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    sget-object v1, Lcz/acrobits/softphone/chime/data/MessageStatus;->SENDING:Lcz/acrobits/softphone/chime/data/MessageStatus;

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-ne p2, v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    move v1, v3

    :goto_0
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->updateViewsVisibility(Landroid/view/View;Z)V

    .line 100
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->failedView:Landroidx/appcompat/widget/AppCompatImageView;

    const-string v1, "holder.conversationItemBinding.failedView"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    sget-object v1, Lcz/acrobits/softphone/chime/data/MessageStatus;->FAILED:Lcz/acrobits/softphone/chime/data/MessageStatus;

    if-ne p2, v1, :cond_1

    move v1, v2

    goto :goto_1

    :cond_1
    move v1, v3

    :goto_1
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->updateViewsVisibility(Landroid/view/View;Z)V

    .line 101
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->timeView:Landroid/widget/TextView;

    const-string v0, "holder.conversationItemBinding.timeView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    sget-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->SENDING:Lcz/acrobits/softphone/chime/data/MessageStatus;

    if-eq p2, v0, :cond_2

    sget-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->FAILED:Lcz/acrobits/softphone/chime/data/MessageStatus;

    if-eq p2, v0, :cond_2

    goto :goto_2

    :cond_2
    move v2, v3

    :goto_2
    invoke-direct {p0, p1, v2}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->updateViewsVisibility(Landroid/view/View;Z)V

    return-void
.end method


# virtual methods
.method public getSize()I
    .locals 1

    .line 31
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->messages:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public isNextPageAvailable()Z
    .locals 1

    .line 92
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;->isNextPageAvailable()Z

    move-result v0

    return v0
.end method

.method public itemViewCondition(I)Z
    .locals 1

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->isNextPageAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public loadOnScrollingDown()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 20
    check-cast p1, Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;I)V
    .locals 6

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 53
    instance-of v0, p1, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;

    if-eqz v0, :cond_7

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/text/format/DateFormat;->is24HourFormat(Landroid/content/Context;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "kk:mm"

    goto :goto_0

    :cond_0
    const-string v0, "hh:mm a"

    .line 57
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->messages:Ljava/util/List;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->isNextPageAvailable()Z

    move-result v2

    if-eqz v2, :cond_1

    add-int/lit8 v2, p2, -0x1

    goto :goto_1

    :cond_1
    move v2, p2

    :goto_1
    invoke-interface {v1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    .line 58
    iget-object v2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->getAttendeeName:Lkotlin/jvm/functions/Function1;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getSenderAccountId()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v2, v3}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    if-nez v2, :cond_2

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getDisplayName()Ljava/lang/String;

    move-result-object v2

    .line 59
    :cond_2
    check-cast p1, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object v3

    iget-object v3, v3, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->attendeeAvatar:Landroidx/appcompat/widget/AppCompatImageView;

    .line 60
    iget v4, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->iconNameInitialTextSize:I

    const/4 v5, 0x1

    .line 59
    invoke-static {v2, v2, v4, v5}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/String;IZ)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object v4

    check-cast v4, Landroid/graphics/drawable/Drawable;

    invoke-virtual {v3, v4}, Landroidx/appcompat/widget/AppCompatImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 61
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object v3

    iget-object v3, v3, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->messageView:Landroid/widget/TextView;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getContent()Ljava/lang/String;

    move-result-object v4

    check-cast v4, Ljava/lang/CharSequence;

    invoke-virtual {v3, v4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 62
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object v3

    iget-object v3, v3, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->nameView:Landroid/widget/TextView;

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v3, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 63
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->timeView:Landroid/widget/TextView;

    check-cast v0, Ljava/lang/CharSequence;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v3

    invoke-static {v0, v3}, Landroid/text/format/DateFormat;->format(Ljava/lang/CharSequence;Ljava/util/Date;)Ljava/lang/CharSequence;

    move-result-object v0

    invoke-virtual {v2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 65
    sget-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->Companion:Lcz/acrobits/softphone/chime/data/MessageStatus$Companion;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getStatus()I

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/chime/data/MessageStatus$Companion;->from(I)Lcz/acrobits/softphone/chime/data/MessageStatus;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->updateViewsVisibility(Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;Lcz/acrobits/softphone/chime/data/MessageStatus;)V

    .line 68
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->isNextPageAvailable()Z

    move-result v0

    if-le p2, v0, :cond_3

    .line 71
    iget-object v2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->messages:Ljava/util/List;

    add-int/2addr v0, v5

    sub-int/2addr p2, v0

    invoke-interface {v2, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    .line 72
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->previousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    goto :goto_2

    :cond_3
    if-ne p2, v0, :cond_4

    const/4 p2, 0x0

    .line 75
    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->previousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 77
    :cond_4
    :goto_2
    iget-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->previousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    const-string v0, "message.createdAt.toDate()"

    if-eqz p2, :cond_6

    sget-object p2, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v2

    invoke-static {v2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v3, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->previousTimestamp:Lcz/acrobits/libsoftphone/event/Timestamp;

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v3

    const-string v4, "previousTimestamp!!.toDate()"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p2, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->isSameDay(Ljava/util/Date;Ljava/util/Date;)Z

    move-result p2

    if-nez p2, :cond_5

    goto :goto_3

    .line 83
    :cond_5
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->chatDateView:Lcz/acrobits/softphone/chime/widget/ChatDateView;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/widget/ChatDateView;->setVisibility(I)V

    goto :goto_4

    .line 79
    :cond_6
    :goto_3
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->chatDateView:Lcz/acrobits/softphone/chime/widget/ChatDateView;

    const/4 v2, 0x0

    invoke-virtual {p2, v2}, Lcz/acrobits/softphone/chime/widget/ChatDateView;->setVisibility(I)V

    .line 80
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->chatDateView:Lcz/acrobits/softphone/chime/widget/ChatDateView;

    sget-object p2, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->context:Landroid/content/Context;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v1

    invoke-static {v1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p2, v2, v1}, Lcz/acrobits/util/DateTimeFormatter;->getShortenedFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/widget/ChatDateView;->setDate(Ljava/lang/String;)V

    :cond_7
    :goto_4
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 20
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;
    .locals 2

    const-string v0, "parent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-ne p2, v1, :cond_0

    move p2, v1

    goto :goto_0

    :cond_0
    move p2, v0

    :goto_0
    if-ne p2, v1, :cond_1

    .line 44
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->context:Landroid/content/Context;

    invoke-static {v1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    invoke-static {v1, p1, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;-><init>(Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;)V

    check-cast p2, Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;

    goto :goto_1

    :cond_1
    if-nez p2, :cond_2

    .line 45
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/ConversationProgressViewHolder;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->context:Landroid/content/Context;

    invoke-static {v1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    invoke-static {v1, p1, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026ext), parent, false).root"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/adapter/ConversationProgressViewHolder;-><init>(Landroid/view/View;)V

    check-cast p2, Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;

    :goto_1
    return-object p2

    :cond_2
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method

.method public final refreshData(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;)V"
        }
    .end annotation

    const-string v0, "chatMessages"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->messages:Ljava/util/List;

    .line 120
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 121
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 124
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->notifyDataSetChanged()V

    return-void
.end method
