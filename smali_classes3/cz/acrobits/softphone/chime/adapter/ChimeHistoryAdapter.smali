.class public final Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;
.super Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;
.source "ChimeHistoryAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter<",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0018\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\u000c\u001a\u00020\rH\u0016J\u0018\u0010\u000e\u001a\u00020\u000b2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\rH\u0016R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        "context",
        "Landroid/content/Context;",
        "listener",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;",
        "(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;)V",
        "bindItemViewHolder",
        "",
        "holder",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;",
        "position",
        "",
        "createItemViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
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

.field private final listener:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;


# direct methods
.method public static synthetic $r8$lambda$F-_fyjP6iugDg9v9YCzdNCrzc9Q(Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;->bindItemViewHolder$lambda$0(Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v4, 0x0

    const/4 v5, 0x4

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    move-object v3, p2

    .line 12
    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 10
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;->context:Landroid/content/Context;

    .line 11
    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;

    return-void
.end method

.method private static final bindItemViewHolder$lambda$0(Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$chimeMeetingAttempt"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->getMeetingId()J

    move-result-wide p1

    invoke-interface {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;->onJoinMeetingClicked(J)V

    return-void
.end method


# virtual methods
.method public bindItemViewHolder(Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;I)V
    .locals 3

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;->getItems()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;

    .line 27
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->getMeetingName()Ljava/lang/String;

    move-result-object v0

    .line 28
    move-object v1, v0

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    if-eqz v1, :cond_1

    .line 29
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->getMeetingId()J

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v0

    .line 31
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;->getViewBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    const-string v1, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.ChimeMeetingItemBinding"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;

    .line 32
    iget-object v1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->mainTextView:Landroid/widget/TextView;

    check-cast v0, Ljava/lang/CharSequence;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 33
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->secondaryTextView:Landroid/widget/TextView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;->getDateTimeFormat()Ljava/text/SimpleDateFormat;

    move-result-object v1

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/text/SimpleDateFormat;->format(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 34
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->joinMeetingView:Landroid/widget/ImageView;

    new-instance v0, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public createItemViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 19
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;-><init>(Landroidx/viewbinding/ViewBinding;)V

    return-object p2
.end method
