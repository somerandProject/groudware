.class public final Lcz/acrobits/softphone/chime/widget/DefaultItemTile;
.super Landroid/widget/RelativeLayout;
.source "DefaultItemTile.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/widget/DefaultItemTile$Companion;,
        Lcz/acrobits/softphone/chime/widget/DefaultItemTile$TileType;,
        Lcz/acrobits/softphone/chime/widget/DefaultItemTile$WhenMappings;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\n\u0018\u0000 \u00182\u00020\u0001:\u0002\u0018\u0019B%\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\u0008\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010J(\u0010\u0011\u001a\u00020\u00072\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u00072\u0006\u0010\u0013\u001a\u00020\u00072\u0006\u0010\u0014\u001a\u00020\u0007H\u0002J\u0018\u0010\u0015\u001a\u00020\u000e2\u0006\u0010\u0016\u001a\u00020\u00072\u0006\u0010\u0017\u001a\u00020\u0007H\u0002R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/widget/DefaultItemTile;",
        "Landroid/widget/RelativeLayout;",
        "context",
        "Landroid/content/Context;",
        "attrs",
        "Landroid/util/AttributeSet;",
        "defStyle",
        "",
        "(Landroid/content/Context;Landroid/util/AttributeSet;I)V",
        "chimeDefaultTileBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;",
        "isSmallTile",
        "",
        "adjustItem",
        "",
        "tileType",
        "Lcz/acrobits/softphone/chime/widget/DefaultItemTile$TileType;",
        "getDimension",
        "large",
        "medium",
        "small",
        "setLayoutDimensions",
        "width",
        "height",
        "Companion",
        "TileType",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/widget/DefaultItemTile$Companion;

.field private static final DEFAULT_SIZE:F = 11.0f

.field private static final HEIGHT_FACTOR:F = 1.1555f

.field private static final WIDTH_FACTOR:F = 0.5f


# instance fields
.field private final chimeDefaultTileBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;

.field private isSmallTile:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/widget/DefaultItemTile$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/widget/DefaultItemTile$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->Companion:Lcz/acrobits/softphone/chime/widget/DefaultItemTile$Companion;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x6

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v4, 0x0

    const/4 v5, 0x4

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    move-object v3, p2

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 13
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 23
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p3

    move-object v0, p0

    check-cast v0, Landroid/view/ViewGroup;

    invoke-static {p3, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;

    move-result-object p3

    const-string v0, "inflate(LayoutInflater.from(context), this)"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p3, p0, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->chimeDefaultTileBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;

    .line 36
    sget-object p3, Lcz/acrobits/gui/softphone/R$styleable;->DefaultItemTile:[I

    invoke-virtual {p1, p2, p3}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p1

    const-string p2, "context.obtainStyledAttr\u2026tyleable.DefaultItemTile)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 37
    sget p2, Lcz/acrobits/gui/softphone/R$styleable;->DefaultItemTile_isSmallTile:I

    const/4 p3, 0x0

    invoke-virtual {p1, p2, p3}, Landroid/content/res/TypedArray;->getBoolean(IZ)Z

    move-result p2

    iput-boolean p2, p0, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->isSmallTile:Z

    .line 39
    sget p2, Lcz/acrobits/gui/softphone/R$styleable;->DefaultItemTile_tileIconSize:I

    const/4 p3, -0x2

    invoke-virtual {p1, p2, p3}, Landroid/content/res/TypedArray;->getDimensionPixelSize(II)I

    move-result p2

    .line 40
    invoke-direct {p0, p2, p2}, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->setLayoutDimensions(II)V

    .line 41
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_0

    const/4 p2, 0x0

    :cond_0
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_1

    const/4 p3, 0x0

    .line 13
    :cond_1
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method private final getDimension(Lcz/acrobits/softphone/chime/widget/DefaultItemTile$TileType;III)I
    .locals 1

    .line 48
    sget-object v0, Lcz/acrobits/softphone/chime/widget/DefaultItemTile$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/widget/DefaultItemTile$TileType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    const/4 p4, 0x2

    if-eq p1, p4, :cond_1

    move p2, p3

    goto :goto_0

    :cond_0
    move p2, p4

    .line 47
    :cond_1
    :goto_0
    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    return p1
.end method

.method private final setLayoutDimensions(II)V
    .locals 2

    .line 70
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->chimeDefaultTileBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;->tileIconLayout:Landroid/widget/FrameLayout;

    invoke-virtual {v0}, Landroid/widget/FrameLayout;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type android.widget.RelativeLayout.LayoutParams"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/widget/RelativeLayout$LayoutParams;

    .line 71
    iput p1, v0, Landroid/widget/RelativeLayout$LayoutParams;->width:I

    .line 72
    iput p2, v0, Landroid/widget/RelativeLayout$LayoutParams;->height:I

    .line 73
    iget-object p2, p0, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->chimeDefaultTileBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;

    iget-object p2, p2, Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;->tileIconLayout:Landroid/widget/FrameLayout;

    check-cast v0, Landroid/view/ViewGroup$LayoutParams;

    invoke-virtual {p2, v0}, Landroid/widget/FrameLayout;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 74
    iget-object p2, p0, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->chimeDefaultTileBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;

    iget-object p2, p2, Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;->tileIconView:Landroid/widget/ImageView;

    invoke-virtual {p2}, Landroid/widget/ImageView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p2

    int-to-float p1, p1

    const/high16 v0, 0x3f000000    # 0.5f

    mul-float/2addr p1, v0

    float-to-int p1, p1

    .line 75
    iput p1, p2, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 76
    iget p1, p2, Landroid/view/ViewGroup$LayoutParams;->width:I

    int-to-float p1, p1

    const v0, 0x3f93e76d    # 1.1555f

    mul-float/2addr p1, v0

    float-to-int p1, p1

    iput p1, p2, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 77
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->chimeDefaultTileBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;->tileIconView:Landroid/widget/ImageView;

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method


# virtual methods
.method public final adjustItem(Lcz/acrobits/softphone/chime/widget/DefaultItemTile$TileType;)V
    .locals 3

    const-string v0, "tileType"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_large_tile_icon_size:I

    .line 62
    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_medium_tile_icon_size:I

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_small_tile_icon_size:I

    .line 61
    invoke-direct {p0, p1, v0, v1, v2}, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->getDimension(Lcz/acrobits/softphone/chime/widget/DefaultItemTile$TileType;III)I

    move-result p1

    .line 63
    invoke-direct {p0, p1, p1}, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;->setLayoutDimensions(II)V

    return-void
.end method
