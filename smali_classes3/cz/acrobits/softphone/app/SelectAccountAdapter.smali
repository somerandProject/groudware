.class public Lcz/acrobits/softphone/app/SelectAccountAdapter;
.super Landroid/widget/BaseAdapter;
.source "SelectAccountAdapter.java"


# instance fields
.field private final mAccountIds:[Ljava/lang/String;

.field private final mLayoutInflater:Landroid/view/LayoutInflater;

.field private final mSelectedAccountId:Ljava/lang/String;


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;[Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 26
    invoke-direct {p0}, Landroid/widget/BaseAdapter;-><init>()V

    .line 27
    iput-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountAdapter;->mAccountIds:[Ljava/lang/String;

    .line 28
    iput-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountAdapter;->mLayoutInflater:Landroid/view/LayoutInflater;

    .line 29
    iput-object p3, p0, Lcz/acrobits/softphone/app/SelectAccountAdapter;->mSelectedAccountId:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 37
    iget-object v0, p0, Lcz/acrobits/softphone/app/SelectAccountAdapter;->mAccountIds:[Ljava/lang/String;

    array-length v0, v0

    return v0
.end method

.method public getItem(I)Ljava/lang/Object;
    .locals 0

    const/4 p1, 0x0

    return-object p1
.end method

.method public getItemId(I)J
    .locals 2

    const-wide/16 v0, 0x0

    return-wide v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 4

    const/4 v0, 0x0

    if-nez p2, :cond_0

    .line 63
    iget-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountAdapter;->mLayoutInflater:Landroid/view/LayoutInflater;

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->select_account_item:I

    invoke-virtual {p2, v1, p3, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p2

    .line 65
    :cond_0
    iget-object p3, p0, Lcz/acrobits/softphone/app/SelectAccountAdapter;->mAccountIds:[Ljava/lang/String;

    aget-object p3, p3, p1

    .line 67
    sget v1, Lcz/acrobits/gui/softphone/R$id;->txt_account_name:I

    invoke-virtual {p2, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 68
    invoke-static {p3}, Lcz/acrobits/util/AccountUtil;->getAccountName(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v2

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v3, Lcz/acrobits/softphone/app/SelectAccountAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v3, v1}, Lcz/acrobits/softphone/app/SelectAccountAdapter$$ExternalSyntheticLambda0;-><init>(Landroid/widget/TextView;)V

    invoke-virtual {v2, v3}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 70
    iget-object v1, p0, Lcz/acrobits/softphone/app/SelectAccountAdapter;->mSelectedAccountId:Ljava/lang/String;

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    invoke-virtual {v1, p3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p3

    if-eqz p3, :cond_1

    move p3, v2

    goto :goto_0

    :cond_1
    move p3, v0

    .line 71
    :goto_0
    sget v1, Lcz/acrobits/gui/softphone/R$id;->selected_checkmark:I

    invoke-virtual {p2, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/ImageView;

    const/16 v3, 0x8

    if-eqz p3, :cond_2

    .line 74
    invoke-virtual {v1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_1

    .line 76
    :cond_2
    invoke-virtual {v1, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 78
    :goto_1
    sget p3, Lcz/acrobits/gui/softphone/R$id;->bottom_divider:I

    invoke-virtual {p2, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SelectAccountAdapter;->getCount()I

    move-result v1

    sub-int/2addr v1, v2

    if-ne v1, p1, :cond_3

    move v0, v3

    :cond_3
    invoke-virtual {p3, v0}, Landroid/view/View;->setVisibility(I)V

    return-object p2
.end method
