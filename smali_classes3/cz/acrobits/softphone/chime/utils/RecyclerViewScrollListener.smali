.class public final Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;
.super Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;
.source "RecyclerViewScrollListener.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B\u0013\u0012\u000c\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u00a2\u0006\u0002\u0010\u0005J\u0010\u0010\u0008\u001a\u00020\u00072\u0006\u0010\t\u001a\u00020\nH\u0002J\u0010\u0010\u000b\u001a\u00020\u00072\u0006\u0010\t\u001a\u00020\nH\u0002J\u0006\u0010\u000c\u001a\u00020\u0004J \u0010\r\u001a\u00020\u00042\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0011H\u0016R\u0014\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;",
        "Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;",
        "loadNextPage",
        "Lkotlin/Function0;",
        "",
        "(Lkotlin/jvm/functions/Function0;)V",
        "loading",
        "",
        "conditionScrollingDown",
        "layoutManager",
        "Landroidx/recyclerview/widget/LinearLayoutManager;",
        "conditionScrollingUp",
        "loadingComplete",
        "onScrolled",
        "recyclerView",
        "Landroidx/recyclerview/widget/RecyclerView;",
        "dx",
        "",
        "dy",
        "Companion",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener$Companion;

.field private static final VISIBLE_DATA_ITEM_THRESHOLD:I = 0x2


# instance fields
.field private final loadNextPage:Lkotlin/jvm/functions/Function0;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private loading:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->Companion:Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener$Companion;

    return-void
.end method

.method public constructor <init>(Lkotlin/jvm/functions/Function0;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "loadNextPage"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 8
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->loadNextPage:Lkotlin/jvm/functions/Function0;

    return-void
.end method

.method private final conditionScrollingDown(Landroidx/recyclerview/widget/LinearLayoutManager;)Z
    .locals 1

    .line 47
    invoke-virtual {p1}, Landroidx/recyclerview/widget/LinearLayoutManager;->getItemCount()I

    move-result v0

    .line 48
    invoke-virtual {p1}, Landroidx/recyclerview/widget/LinearLayoutManager;->findLastVisibleItemPosition()I

    move-result p1

    add-int/lit8 p1, p1, 0x2

    if-gt v0, p1, :cond_0

    if-eqz v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private final conditionScrollingUp(Landroidx/recyclerview/widget/LinearLayoutManager;)Z
    .locals 1

    .line 39
    invoke-virtual {p1}, Landroidx/recyclerview/widget/LinearLayoutManager;->findFirstVisibleItemPosition()I

    move-result p1

    const/4 v0, 0x2

    if-gt p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method


# virtual methods
.method public final loadingComplete()V
    .locals 1

    const/4 v0, 0x0

    .line 56
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->loading:Z

    return-void
.end method

.method public onScrolled(Landroidx/recyclerview/widget/RecyclerView;II)V
    .locals 1

    const-string v0, "recyclerView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    invoke-super {p0, p1, p2, p3}, Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;->onScrolled(Landroidx/recyclerview/widget/RecyclerView;II)V

    if-nez p2, :cond_0

    if-nez p3, :cond_0

    return-void

    .line 25
    :cond_0
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView;->getLayoutManager()Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    move-result-object p2

    const-string p3, "null cannot be cast to non-null type androidx.recyclerview.widget.LinearLayoutManager"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Landroidx/recyclerview/widget/LinearLayoutManager;

    .line 26
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object p1

    const-string p3, "null cannot be cast to non-null type cz.acrobits.softphone.chime.adapter.ChimeBaseAdapter<@[FlexibleNullability] androidx.recyclerview.widget.RecyclerView.ViewHolder?>"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;

    .line 27
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;->loadOnScrollingDown()Z

    move-result p3

    if-eqz p3, :cond_1

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->conditionScrollingDown(Landroidx/recyclerview/widget/LinearLayoutManager;)Z

    move-result p2

    goto :goto_0

    :cond_1
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->conditionScrollingUp(Landroidx/recyclerview/widget/LinearLayoutManager;)Z

    move-result p2

    .line 28
    :goto_0
    iget-boolean p3, p0, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->loading:Z

    if-nez p3, :cond_2

    if-eqz p2, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;->isNextPageAvailable()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 30
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->loadNextPage:Lkotlin/jvm/functions/Function0;

    invoke-interface {p1}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    const/4 p1, 0x1

    .line 31
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->loading:Z

    :cond_2
    return-void
.end method
