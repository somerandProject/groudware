.class public abstract Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "ChimeBaseAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Companion;,
        Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        ">",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "TT;>;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0004\n\u0002\u0010\u000b\n\u0002\u0008\u0005\u0008&\u0018\u0000 \u000e*\n\u0008\u0000\u0010\u0001*\u0004\u0018\u00010\u00022\u0008\u0012\u0004\u0012\u0002H\u00010\u0003:\u0002\u000e\u000fB\u0005\u00a2\u0006\u0002\u0010\u0004J\u0008\u0010\u0005\u001a\u00020\u0006H\u0016J\u0010\u0010\u0007\u001a\u00020\u00062\u0006\u0010\u0008\u001a\u00020\u0006H\u0016J\u0008\u0010\t\u001a\u00020\u0006H&J\u0008\u0010\n\u001a\u00020\u000bH&J\u0010\u0010\u000c\u001a\u00020\u000b2\u0006\u0010\u0008\u001a\u00020\u0006H&J\u0008\u0010\r\u001a\u00020\u000bH\u0016\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;",
        "T",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter;",
        "()V",
        "getItemCount",
        "",
        "getItemViewType",
        "position",
        "getSize",
        "isNextPageAvailable",
        "",
        "itemViewCondition",
        "loadOnScrollingDown",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Companion;

.field public static final VIEW_TYPE_COMMON_ITEM:I = 0x1

.field public static final VIEW_TYPE_LOADING:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;->Companion:Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 5
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 2

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;->getSize()I

    move-result v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;->isNextPageAvailable()Z

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public getItemViewType(I)I
    .locals 0

    .line 21
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;->itemViewCondition(I)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    return p1
.end method

.method public abstract getSize()I
.end method

.method public abstract isNextPageAvailable()Z
.end method

.method public abstract itemViewCondition(I)Z
.end method

.method public loadOnScrollingDown()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method
