.class public Lcz/acrobits/forms/widget/DndItemDaysIndicator;
.super Landroid/widget/LinearLayout;
.source "DndItemDaysIndicator.java"


# static fields
.field static final synthetic $assertionsDisabled:Z


# instance fields
.field private final mImages:[Landroid/widget/ImageView;


# direct methods
.method static constructor <clinit>()V
    .locals 0

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 34
    invoke-direct {p0, p1, v0}, Lcz/acrobits/forms/widget/DndItemDaysIndicator;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 42
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/forms/widget/DndItemDaysIndicator;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 4

    .line 51
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const/4 p1, 0x7

    new-array p1, p1, [Landroid/widget/ImageView;

    .line 28
    iput-object p1, p0, Lcz/acrobits/forms/widget/DndItemDaysIndicator;->mImages:[Landroid/widget/ImageView;

    const/4 p1, 0x0

    .line 52
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/DndItemDaysIndicator;->setOrientation(I)V

    const/high16 p2, 0x41400000    # 12.0f

    .line 54
    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    .line 57
    invoke-static {}, Lcz/acrobits/util/Util;->getOrderedDaysOfWeek()[I

    move-result-object p3

    .line 58
    array-length v0, p3

    :goto_0
    if-ge p1, v0, :cond_0

    aget v1, p3, p1

    .line 60
    new-instance v2, Landroid/widget/ImageView;

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/DndItemDaysIndicator;->getContext()Landroid/content/Context;

    move-result-object v3

    invoke-direct {v2, v3}, Landroid/widget/ImageView;-><init>(Landroid/content/Context;)V

    .line 61
    iget-object v3, p0, Lcz/acrobits/forms/widget/DndItemDaysIndicator;->mImages:[Landroid/widget/ImageView;

    aput-object v2, v3, v1

    .line 62
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v1, p2, p2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    const/high16 v3, 0x3f800000    # 1.0f

    .line 63
    iput v3, v1, Landroid/widget/LinearLayout$LayoutParams;->weight:F

    .line 64
    invoke-virtual {p0, v2, v1}, Lcz/acrobits/forms/widget/DndItemDaysIndicator;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    add-int/lit8 p1, p1, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public update(Lcz/acrobits/data/dnd/DndRule;)V
    .locals 7

    .line 72
    invoke-static {}, Lcz/acrobits/util/Util;->getOrderedDaysOfWeek()[I

    move-result-object v0

    .line 73
    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_3

    aget v3, v0, v2

    const-string v4, "@dnd_day"

    .line 75
    invoke-static {v4}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    .line 79
    invoke-virtual {p1, v3}, Lcz/acrobits/data/dnd/DndRule;->isDaySelected(I)Z

    move-result v5

    const/4 v6, 0x1

    if-eqz v5, :cond_1

    if-ne v3, v6, :cond_0

    const-string v5, "@dnd_day_rest_active"

    goto :goto_1

    :cond_0
    const-string v5, "@dnd_day_active"

    .line 80
    :goto_1
    invoke-static {v5}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v5

    goto :goto_3

    :cond_1
    if-ne v3, v6, :cond_2

    const-string v5, "@dnd_day_rest_inactive"

    goto :goto_2

    :cond_2
    const-string v5, "@dnd_day_inactive"

    .line 82
    :goto_2
    invoke-static {v5}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v5

    .line 84
    :goto_3
    sget-object v6, Landroid/graphics/PorterDuff$Mode;->MULTIPLY:Landroid/graphics/PorterDuff$Mode;

    invoke-virtual {v4, v5, v6}, Landroid/graphics/drawable/Drawable;->setColorFilter(ILandroid/graphics/PorterDuff$Mode;)V

    .line 85
    iget-object v5, p0, Lcz/acrobits/forms/widget/DndItemDaysIndicator;->mImages:[Landroid/widget/ImageView;

    aget-object v3, v5, v3

    invoke-virtual {v3, v4}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_3
    return-void
.end method
