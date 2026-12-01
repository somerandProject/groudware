.class Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;
.super Landroid/widget/ArrayAdapter;
.source "EditQuickDialActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x8
    name = "ColorAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter$ViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroid/widget/ArrayAdapter<",
        "Ljava/lang/Integer;",
        ">;"
    }
.end annotation


# instance fields
.field private final mSelectedItemColor:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;)V"
        }
    .end annotation

    .line 547
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->color_view:I

    invoke-direct {p0, p1, v0, p2}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;ILjava/util/List;)V

    .line 548
    sget p1, Lcz/acrobits/gui/softphone/R$color;->color_picker_bg:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;->mSelectedItemColor:I

    return-void
.end method

.method private setItemViewBackground(ILandroid/view/View;)Landroid/view/View;
    .locals 7

    const/4 v0, 0x0

    if-nez p2, :cond_0

    .line 574
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;->getContext()Landroid/content/Context;

    move-result-object p2

    check-cast p2, Lcz/acrobits/app/Activity;

    invoke-virtual {p2}, Lcz/acrobits/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->color_view:I

    .line 575
    invoke-virtual {p2, v1, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p2

    .line 577
    new-instance v1, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter$ViewHolder;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter$ViewHolder;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter$ViewHolder-IA;)V

    .line 578
    sget v2, Lcz/acrobits/gui/softphone/R$id;->color_view:I

    invoke-virtual {p2, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    iput-object v2, v1, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter$ViewHolder;->mColorView:Landroid/widget/TextView;

    .line 580
    invoke-virtual {p2, v1}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_0

    .line 583
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter$ViewHolder;

    .line 585
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$dimen;->quick_dail_color_chooser_width:I

    .line 586
    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v2

    .line 587
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;->getContext()Landroid/content/Context;

    move-result-object v3

    invoke-virtual {v3}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$dimen;->quick_dail_color_chooser_height:I

    .line 588
    invoke-virtual {v3, v4}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v3

    .line 590
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;->getItem(I)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/Integer;

    invoke-virtual {v4}, Ljava/lang/Integer;->intValue()I

    move-result v4

    .line 591
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v5

    .line 592
    invoke-virtual {v5}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$dimen;->quick_dail_color_chooser_height:I

    .line 593
    invoke-virtual {v5, v6}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v5

    div-int/lit8 v5, v5, 0x2

    .line 590
    invoke-static {v4, v5, v2, v3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(IIII)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    .line 597
    iget-object v1, v1, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter$ViewHolder;->mColorView:Landroid/widget/TextView;

    invoke-virtual {v1, v2, v0, v0, v0}, Landroid/widget/TextView;->setCompoundDrawablesWithIntrinsicBounds(Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    const/4 v0, -0x1

    if-ne p1, v0, :cond_1

    .line 600
    iget p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;->mSelectedItemColor:I

    goto :goto_1

    :cond_1
    const/4 p1, 0x0

    .line 599
    :goto_1
    invoke-virtual {p2, p1}, Landroid/view/View;->setBackgroundColor(I)V

    return-object p2
.end method


# virtual methods
.method public getDropDownView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 0

    .line 556
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;->setItemViewBackground(ILandroid/view/View;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 0

    .line 564
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;->setItemViewBackground(ILandroid/view/View;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method
