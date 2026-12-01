.class public abstract Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;
.super Landroid/widget/ArrayAdapter;
.source "CallActionItemAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter$ViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroid/widget/ArrayAdapter<",
        "Landroid/text/SpannableString;",
        ">;"
    }
.end annotation


# instance fields
.field private final mActiveColor:I

.field private mActivePosition:I

.field private final mContext:Landroid/content/Context;

.field private final mNormalColor:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Ljava/util/List;I)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Landroid/text/SpannableString;",
            ">;I)V"
        }
    .end annotation

    .line 32
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_action_item:I

    invoke-direct {p0, p1, v0, p2}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;ILjava/util/List;)V

    .line 33
    iput-object p1, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mContext:Landroid/content/Context;

    .line 34
    iput p3, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mActivePosition:I

    .line 35
    sget p1, Lcz/acrobits/gui/softphone/R$color;->call_action_item_active_color:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mActiveColor:I

    .line 36
    sget p1, Lcz/acrobits/gui/softphone/R$color;->call_action_item_normal_color:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mNormalColor:I

    return-void
.end method


# virtual methods
.method public getDropDownView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 4

    const/4 p3, 0x0

    if-nez p2, :cond_0

    .line 48
    iget-object p2, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mContext:Landroid/content/Context;

    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_action_item:I

    invoke-virtual {p2, v0, p3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p2

    .line 50
    new-instance v0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter$ViewHolder;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter$ViewHolder;-><init>()V

    .line 51
    sget v1, Lcz/acrobits/gui/softphone/R$id;->item_view:I

    invoke-virtual {p2, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    iput-object v1, v0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter$ViewHolder;->mItemView:Landroid/widget/TextView;

    .line 52
    invoke-virtual {p2, v0}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_0

    .line 55
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter$ViewHolder;

    .line 57
    :goto_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->getItem(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/text/SpannableString;

    invoke-virtual {v1}, Landroid/text/SpannableString;->toString()Ljava/lang/String;

    move-result-object v1

    .line 58
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->getItemDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    if-eqz v2, :cond_1

    .line 62
    iget v3, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mActivePosition:I

    if-ne p1, v3, :cond_1

    .line 63
    iget v3, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mActiveColor:I

    invoke-static {v2, v3}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 66
    :cond_1
    iget-object v3, v0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter$ViewHolder;->mItemView:Landroid/widget/TextView;

    invoke-virtual {v3, v2, p3, p3, p3}, Landroid/widget/TextView;->setCompoundDrawablesWithIntrinsicBounds(Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    .line 67
    iget-object p3, v0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter$ViewHolder;->mItemView:Landroid/widget/TextView;

    invoke-virtual {p3, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 68
    iget-object p3, v0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter$ViewHolder;->mItemView:Landroid/widget/TextView;

    iget v0, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mActivePosition:I

    if-ne p1, v0, :cond_2

    iget p1, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mActiveColor:I

    goto :goto_1

    :cond_2
    iget p1, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mNormalColor:I

    :goto_1
    invoke-virtual {p3, p1}, Landroid/widget/TextView;->setTextColor(I)V

    return-object p2
.end method

.method protected abstract getItemDrawable(I)Landroid/graphics/drawable/Drawable;
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 0

    .line 87
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->getDropDownView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public setActivePosition(I)V
    .locals 0

    .line 77
    iput p1, p0, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;->mActivePosition:I

    return-void
.end method
