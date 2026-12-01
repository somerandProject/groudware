.class public abstract Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;
.super Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;
.source "ChimeBaseMeetingAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Companion;,
        Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter<",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000d\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010!\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0010\u001e\n\u0002\u0008\u0003\u0008&\u0018\u0000 \'*\u0004\u0008\u0000\u0010\u00012\u0008\u0012\u0004\u0012\u00020\u00030\u0002:\u0002\'(B\u001f\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0018\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00032\u0006\u0010\u0016\u001a\u00020\u0017H&J\u0006\u0010\u0018\u001a\u00020\u0014J\u0018\u0010\u0019\u001a\u00020\u00032\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u0017H&J\u0010\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001a\u001a\u00020\u001bH\u0002J\u0008\u0010\u001f\u001a\u00020\u0017H\u0016J\u0008\u0010 \u001a\u00020!H\u0016J\u0010\u0010\"\u001a\u00020!2\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0018\u0010#\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00032\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0018\u0010$\u001a\u00020\u00032\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u0017H\u0016J\u0014\u0010%\u001a\u00020\u00142\u000c\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00028\u00000&R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u00020\u000cX\u0084\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u001a\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u0010X\u0084\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006)"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;",
        "T",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;",
        "context",
        "Landroid/content/Context;",
        "listener",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;",
        "dateFormat",
        "",
        "(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;Ljava/lang/String;)V",
        "dateTimeFormat",
        "Ljava/text/SimpleDateFormat;",
        "getDateTimeFormat",
        "()Ljava/text/SimpleDateFormat;",
        "items",
        "",
        "getItems",
        "()Ljava/util/List;",
        "bindItemViewHolder",
        "",
        "holder",
        "position",
        "",
        "clearData",
        "createItemViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "createLoadingViewHolder",
        "Lcz/acrobits/softphone/chime/adapter/ProgressViewHolder;",
        "getSize",
        "isNextPageAvailable",
        "",
        "itemViewCondition",
        "onBindViewHolder",
        "onCreateViewHolder",
        "refreshData",
        "",
        "Companion",
        "Listener",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Companion;

.field public static final VIEW_TYPE_COMMON_ITEM:I = 0x1

.field public static final VIEW_TYPE_LOADING:I


# instance fields
.field private final context:Landroid/content/Context;

.field private final dateTimeFormat:Ljava/text/SimpleDateFormat;

.field private final items:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "TT;>;"
        }
    .end annotation
.end field

.field private final listener:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->Companion:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Companion;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;Ljava/lang/String;)V
    .locals 3

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "dateFormat"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;-><init>()V

    .line 14
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->context:Landroid/content/Context;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;

    .line 25
    new-instance p2, Ljava/util/ArrayList;

    invoke-direct {p2}, Ljava/util/ArrayList;-><init>()V

    check-cast p2, Ljava/util/List;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->items:Ljava/util/List;

    .line 29
    invoke-static {p1}, Landroid/text/format/DateFormat;->is24HourFormat(Landroid/content/Context;)Z

    move-result p1

    if-eqz p1, :cond_0

    const-string p1, "kk:mm"

    goto :goto_0

    :cond_0
    const-string p1, "hh:mm a"

    .line 30
    :goto_0
    new-instance p2, Ljava/text/SimpleDateFormat;

    sget-object v0, Lkotlin/jvm/internal/StringCompanionObject;->INSTANCE:Lkotlin/jvm/internal/StringCompanionObject;

    const/4 v0, 0x1

    new-array v1, v0, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-static {v1, v0}, Ljava/util/Arrays;->copyOf([Ljava/lang/Object;I)[Ljava/lang/Object;

    move-result-object p1

    invoke-static {p3, p1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    const-string p3, "format(format, *args)"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object p3

    invoke-direct {p2, p1, p3}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->dateTimeFormat:Ljava/text/SimpleDateFormat;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_0

    const-string p3, "dd MMM - %s"

    .line 14
    :cond_0
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;Ljava/lang/String;)V

    return-void
.end method

.method private final createLoadingViewHolder(Landroid/view/ViewGroup;)Lcz/acrobits/softphone/chime/adapter/ProgressViewHolder;
    .locals 3

    .line 73
    new-instance v0, Lcz/acrobits/softphone/chime/adapter/ProgressViewHolder;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->context:Landroid/content/Context;

    invoke-static {v1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    const/4 v2, 0x0

    invoke-static {v1, p1, v2}, Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;

    move-result-object p1

    const-string v1, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/chime/adapter/ProgressViewHolder;-><init>(Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;)V

    return-object v0
.end method


# virtual methods
.method public abstract bindItemViewHolder(Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;I)V
.end method

.method public final clearData()V
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    return-void
.end method

.method public abstract createItemViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;
.end method

.method protected final getDateTimeFormat()Ljava/text/SimpleDateFormat;
    .locals 1

    .line 24
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->dateTimeFormat:Ljava/text/SimpleDateFormat;

    return-object v0
.end method

.method protected final getItems()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "TT;>;"
        }
    .end annotation

    .line 25
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->items:Ljava/util/List;

    return-object v0
.end method

.method public getSize()I
    .locals 1

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public isNextPageAvailable()Z
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;->isNextPageAvailable()Z

    move-result v0

    return v0
.end method

.method public itemViewCondition(I)Z
    .locals 1

    .line 77
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->getSize()I

    move-result v0

    if-lt p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 14
    check-cast p1, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;I)V
    .locals 1

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 48
    instance-of v0, p1, Lcz/acrobits/softphone/chime/adapter/ProgressViewHolder;

    if-nez v0, :cond_0

    .line 49
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->bindItemViewHolder(Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;I)V

    :cond_0
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 14
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;
    .locals 2

    const-string v0, "parent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    if-nez p2, :cond_0

    move v1, v0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    if-ne v1, v0, :cond_1

    .line 39
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->createLoadingViewHolder(Landroid/view/ViewGroup;)Lcz/acrobits/softphone/chime/adapter/ProgressViewHolder;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;

    goto :goto_1

    :cond_1
    if-nez v1, :cond_2

    .line 40
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->createItemViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;

    move-result-object p1

    :goto_1
    return-object p1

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
            "+TT;>;)V"
        }
    .end annotation

    const-string v0, "items"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->items:Ljava/util/List;

    .line 57
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 58
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 61
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->notifyDataSetChanged()V

    return-void
.end method
