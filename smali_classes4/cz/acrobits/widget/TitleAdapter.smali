.class public Lcz/acrobits/widget/TitleAdapter;
.super Landroid/widget/ArrayAdapter;
.source "TitleAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/widget/TitleAdapter$ViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroid/widget/ArrayAdapter<",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# instance fields
.field public mActivePosition:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Ljava/util/List;I)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;I)V"
        }
    .end annotation

    .line 25
    sget v0, Lcz/acrobits/gui/R$layout;->spinner_dropdown_view:I

    invoke-direct {p0, p1, v0, p2}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;ILjava/util/List;)V

    .line 26
    iput p3, p0, Lcz/acrobits/widget/TitleAdapter;->mActivePosition:I

    return-void
.end method


# virtual methods
.method public getDropDownView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 2

    if-nez p2, :cond_0

    .line 38
    invoke-virtual {p0}, Lcz/acrobits/widget/TitleAdapter;->getContext()Landroid/content/Context;

    move-result-object p2

    check-cast p2, Landroid/app/Activity;

    invoke-virtual {p2}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p2

    sget p3, Lcz/acrobits/gui/R$layout;->spinner_dropdown_view:I

    const/4 v0, 0x0

    invoke-virtual {p2, p3, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p2

    .line 40
    new-instance p3, Lcz/acrobits/widget/TitleAdapter$ViewHolder;

    invoke-direct {p3, v0}, Lcz/acrobits/widget/TitleAdapter$ViewHolder;-><init>(Lcz/acrobits/widget/TitleAdapter$ViewHolder-IA;)V

    .line 41
    sget v0, Lcz/acrobits/gui/R$id;->item_view:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/appcompat/widget/AppCompatRadioButton;

    iput-object v0, p3, Lcz/acrobits/widget/TitleAdapter$ViewHolder;->mTitleView:Landroidx/appcompat/widget/AppCompatRadioButton;

    .line 42
    invoke-virtual {p2, p3}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_0

    .line 45
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Lcz/acrobits/widget/TitleAdapter$ViewHolder;

    .line 47
    :goto_0
    iget-object v0, p3, Lcz/acrobits/widget/TitleAdapter$ViewHolder;->mTitleView:Landroidx/appcompat/widget/AppCompatRadioButton;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/TitleAdapter;->getItem(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/AppCompatRadioButton;->setText(Ljava/lang/CharSequence;)V

    .line 48
    iget-object p3, p3, Lcz/acrobits/widget/TitleAdapter$ViewHolder;->mTitleView:Landroidx/appcompat/widget/AppCompatRadioButton;

    iget v0, p0, Lcz/acrobits/widget/TitleAdapter;->mActivePosition:I

    if-ne p1, v0, :cond_1

    const/4 p1, 0x1

    goto :goto_1

    :cond_1
    const/4 p1, 0x0

    :goto_1
    invoke-virtual {p3, p1}, Landroidx/appcompat/widget/AppCompatRadioButton;->setChecked(Z)V

    return-object p2
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 0

    .line 58
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/widget/TitleAdapter;->getDropDownView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public setActivePosition(I)V
    .locals 0

    .line 73
    iput p1, p0, Lcz/acrobits/widget/TitleAdapter;->mActivePosition:I

    return-void
.end method
