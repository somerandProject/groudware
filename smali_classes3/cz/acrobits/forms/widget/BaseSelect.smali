.class public abstract Lcz/acrobits/forms/widget/BaseSelect;
.super Lcz/acrobits/forms/widget/KeyedWidget;
.source "BaseSelect.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/BaseSelect$Attributes;
    }
.end annotation


# instance fields
.field protected mActivePosition:I

.field protected mAlertDialog:Landroidx/appcompat/app/AlertDialog;

.field private mBottomToolbarContainer:Landroid/view/ViewGroup;

.field mDoNotHandleInBase:Z

.field private mTitleAdapter:Lcz/acrobits/widget/TitleAdapter;

.field private mTitleListView:Landroid/widget/ListView;

.field protected mTitles:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method protected constructor <init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 63
    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/widget/KeyedWidget;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 45
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitles:Ljava/util/List;

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 11

    .line 81
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x0

    .line 82
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v2, 0x10

    .line 83
    invoke-virtual {v0, v2}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 84
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->createIconView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 86
    invoke-virtual {v0, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 88
    :cond_0
    new-instance v2, Landroid/widget/LinearLayout;

    invoke-direct {v2, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v3, 0x1

    .line 89
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->getValue()Ljava/lang/Object;

    move-result-object v4

    invoke-static {v4, v1}, Lcz/acrobits/util/Types;->toInt(Ljava/lang/Object;I)I

    move-result v4

    iput v4, p0, Lcz/acrobits/forms/widget/BaseSelect;->mActivePosition:I

    .line 92
    new-instance v4, Lcz/acrobits/widget/TitleAdapter;

    iget-object v5, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitles:Ljava/util/List;

    iget v6, p0, Lcz/acrobits/forms/widget/BaseSelect;->mActivePosition:I

    invoke-direct {v4, p1, v5, v6}, Lcz/acrobits/widget/TitleAdapter;-><init>(Landroid/content/Context;Ljava/util/List;I)V

    iput-object v4, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleAdapter:Lcz/acrobits/widget/TitleAdapter;

    .line 93
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v4

    sget v5, Lcz/acrobits/gui/R$layout;->spinner_list_layout:I

    const/4 v6, 0x0

    invoke-virtual {v4, v5, v6}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v4

    .line 94
    sget v5, Lcz/acrobits/gui/R$id;->spinnerList:I

    invoke-virtual {v4, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v5

    check-cast v5, Landroid/widget/ListView;

    iput-object v5, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleListView:Landroid/widget/ListView;

    .line 95
    sget v5, Lcz/acrobits/gui/R$id;->bottom_toolbar_container:I

    invoke-virtual {v4, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v5

    check-cast v5, Landroid/view/ViewGroup;

    iput-object v5, p0, Lcz/acrobits/forms/widget/BaseSelect;->mBottomToolbarContainer:Landroid/view/ViewGroup;

    .line 96
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->getBottomToolbar(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v5

    if-eqz v5, :cond_1

    .line 99
    iget-object v7, p0, Lcz/acrobits/forms/widget/BaseSelect;->mBottomToolbarContainer:Landroid/view/ViewGroup;

    invoke-virtual {v7, v5}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 100
    iget-object v5, p0, Lcz/acrobits/forms/widget/BaseSelect;->mBottomToolbarContainer:Landroid/view/ViewGroup;

    const-string v7, "@toolbar_background"

    invoke-static {v7}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v7

    invoke-virtual {v5, v7}, Landroid/view/ViewGroup;->setBackgroundColor(I)V

    .line 102
    :cond_1
    iget-object v5, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleListView:Landroid/widget/ListView;

    invoke-virtual {v5, v3}, Landroid/widget/ListView;->setClickable(Z)V

    .line 103
    iget-object v5, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleListView:Landroid/widget/ListView;

    iget-object v7, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleAdapter:Lcz/acrobits/widget/TitleAdapter;

    invoke-virtual {v5, v7}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 104
    iget-object v5, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleListView:Landroid/widget/ListView;

    invoke-virtual {v5, p0}, Landroid/widget/ListView;->setTag(Ljava/lang/Object;)V

    .line 105
    iget-object v5, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleListView:Landroid/widget/ListView;

    invoke-virtual {v5, v3}, Landroid/widget/ListView;->setChoiceMode(I)V

    .line 106
    iget-object v5, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleListView:Landroid/widget/ListView;

    new-instance v7, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda3;

    invoke-direct {v7, p0}, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/widget/BaseSelect;)V

    const-wide/16 v8, 0xc8

    invoke-virtual {v5, v7, v8, v9}, Landroid/widget/ListView;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 107
    sget-object v5, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v7, Lcz/acrobits/gui/R$attr;->settingsSelectStyle:I

    invoke-virtual {v5, p1, v7}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object v5

    .line 108
    iget-object v7, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitles:Ljava/util/List;

    iget v8, p0, Lcz/acrobits/forms/widget/BaseSelect;->mActivePosition:I

    invoke-interface {v7, v8}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Ljava/lang/CharSequence;

    invoke-virtual {v5, v7}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 109
    invoke-virtual {v5, p0}, Landroid/widget/TextView;->setTag(Ljava/lang/Object;)V

    .line 110
    new-instance v7, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v7, p1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    const/high16 v8, 0x1040000

    .line 111
    invoke-virtual {v7, v8, v6}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v7

    iget-object v8, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitle:Ljava/lang/String;

    .line 112
    invoke-virtual {v7, v8}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v7

    .line 113
    invoke-virtual {v7, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v7

    .line 114
    invoke-virtual {v7, v4}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v4

    .line 116
    invoke-virtual {p0, v4}, Lcz/acrobits/forms/widget/BaseSelect;->setBuilderPositiveButton(Landroidx/appcompat/app/AlertDialog$Builder;)V

    .line 117
    new-instance v7, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda0;

    invoke-direct {v7, p0}, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/BaseSelect;)V

    invoke-virtual {v4, v7}, Landroidx/appcompat/app/AlertDialog$Builder;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 118
    invoke-virtual {v4}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v4

    iput-object v4, p0, Lcz/acrobits/forms/widget/BaseSelect;->mAlertDialog:Landroidx/appcompat/app/AlertDialog;

    .line 119
    invoke-static {v4}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 120
    iget-object v4, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleListView:Landroid/widget/ListView;

    new-instance v7, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda2;

    invoke-direct {v7, p0, v5}, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/widget/BaseSelect;Landroid/widget/TextView;)V

    invoke-virtual {v4, v7}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 133
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->createTitleView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v4

    const/4 v7, -0x2

    if-eqz v4, :cond_2

    .line 136
    invoke-virtual {v4}, Landroid/view/View;->getPaddingLeft()I

    move-result v8

    invoke-virtual {v4}, Landroid/view/View;->getPaddingTop()I

    move-result v9

    .line 137
    invoke-virtual {v4}, Landroid/view/View;->getPaddingRight()I

    move-result v10

    .line 136
    invoke-virtual {v4, v8, v9, v10, v1}, Landroid/view/View;->setPadding(IIII)V

    .line 138
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v1, v7, v7}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v2, v4, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 141
    :cond_2
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v1, v7, v7}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v2, v5, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 144
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->isEnabled()Z

    move-result v1

    const/4 v4, -0x1

    if-eqz v1, :cond_3

    .line 146
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    if-eqz v1, :cond_3

    .line 150
    new-instance v6, Landroid/widget/LinearLayout;

    invoke-direct {v6, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 151
    invoke-virtual {v6, v3}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 152
    invoke-virtual {v6, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 153
    new-instance p1, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {p1, v4, v7}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v6, v1, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 157
    :cond_3
    new-instance p1, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0}, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/widget/BaseSelect;)V

    invoke-virtual {v2, p1}, Landroid/widget/LinearLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    if-nez v6, :cond_4

    goto :goto_0

    :cond_4
    move-object v2, v6

    .line 159
    :goto_0
    invoke-virtual {v0, v2, v4, v7}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;II)V

    return-object v0
.end method

.method protected getBottomToolbar(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 0

    const/4 p1, 0x0

    return-object p1
.end method

.method public getBottomToolbarContainer()Landroid/view/ViewGroup;
    .locals 1

    .line 259
    iget-object v0, p0, Lcz/acrobits/forms/widget/BaseSelect;->mBottomToolbarContainer:Landroid/view/ViewGroup;

    return-object v0
.end method

.method protected abstract getItemPositionByValue(Ljava/lang/Object;)I
.end method

.method protected isEnabled()Z
    .locals 1

    .line 252
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/BaseSelect;->mReadOnly:Z

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public synthetic lambda$createView$0$cz-acrobits-forms-widget-BaseSelect()V
    .locals 2

    .line 106
    iget-object v0, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleListView:Landroid/widget/ListView;

    iget v1, p0, Lcz/acrobits/forms/widget/BaseSelect;->mActivePosition:I

    invoke-virtual {v0, v1}, Landroid/widget/ListView;->setSelection(I)V

    return-void
.end method

.method public synthetic lambda$createView$1$cz-acrobits-forms-widget-BaseSelect(Landroid/content/DialogInterface;)V
    .locals 0

    .line 117
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->onDialogDismiss()V

    return-void
.end method

.method public synthetic lambda$createView$2$cz-acrobits-forms-widget-BaseSelect(Landroid/widget/TextView;Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 122
    invoke-virtual {p0, p4}, Lcz/acrobits/forms/widget/BaseSelect;->onItemSelected(I)V

    .line 123
    iget-object p2, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleAdapter:Lcz/acrobits/widget/TitleAdapter;

    invoke-virtual {p2, p4}, Lcz/acrobits/widget/TitleAdapter;->setActivePosition(I)V

    .line 124
    iget-object p2, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleAdapter:Lcz/acrobits/widget/TitleAdapter;

    invoke-virtual {p2}, Lcz/acrobits/widget/TitleAdapter;->notifyDataSetChanged()V

    .line 125
    iput p4, p0, Lcz/acrobits/forms/widget/BaseSelect;->mActivePosition:I

    .line 126
    iget-boolean p2, p0, Lcz/acrobits/forms/widget/BaseSelect;->mDoNotHandleInBase:Z

    if-nez p2, :cond_0

    .line 128
    iget-object p2, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitles:Ljava/util/List;

    invoke-interface {p2, p4}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 129
    iget-object p1, p0, Lcz/acrobits/forms/widget/BaseSelect;->mAlertDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$createView$3$cz-acrobits-forms-widget-BaseSelect(Landroid/view/View;)V
    .locals 0

    .line 157
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->showDialog()V

    return-void
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 0

    .line 71
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->viewCreated()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->setSelectedValue()V

    :cond_0
    return-void
.end method

.method protected notifyDatasetChanged()V
    .locals 1

    .line 224
    iget-object v0, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleAdapter:Lcz/acrobits/widget/TitleAdapter;

    invoke-virtual {v0}, Lcz/acrobits/widget/TitleAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method protected onDialogDismiss()V
    .locals 0

    return-void
.end method

.method protected abstract onItemSelected(I)V
.end method

.method protected setBottomToolbarVisibility(I)V
    .locals 1

    .line 176
    iget-object v0, p0, Lcz/acrobits/forms/widget/BaseSelect;->mBottomToolbarContainer:Landroid/view/ViewGroup;

    if-eqz v0, :cond_0

    .line 177
    invoke-virtual {v0, p1}, Landroid/view/ViewGroup;->setVisibility(I)V

    :cond_0
    return-void
.end method

.method protected setBuilderPositiveButton(Landroidx/appcompat/app/AlertDialog$Builder;)V
    .locals 0

    return-void
.end method

.method protected setSelectedValue()V
    .locals 3

    const/4 v0, 0x0

    .line 211
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/BaseSelect;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    if-eqz v0, :cond_0

    .line 214
    iget-object v1, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitles:Ljava/util/List;

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->getValue()Ljava/lang/Object;

    move-result-object v2

    invoke-virtual {p0, v2}, Lcz/acrobits/forms/widget/BaseSelect;->getItemPositionByValue(Ljava/lang/Object;)I

    move-result v2

    invoke-interface {v1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 215
    iget-object v1, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitles:Ljava/util/List;

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->getValue()Ljava/lang/Object;

    move-result-object v2

    invoke-virtual {p0, v2}, Lcz/acrobits/forms/widget/BaseSelect;->getItemPositionByValue(Ljava/lang/Object;)I

    move-result v2

    invoke-interface {v1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 216
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/BaseSelect;->getItemPositionByValue(Ljava/lang/Object;)I

    move-result v0

    iput v0, p0, Lcz/acrobits/forms/widget/BaseSelect;->mActivePosition:I

    :cond_0
    return-void
.end method

.method protected showDialog()V
    .locals 2

    .line 184
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->isEnabled()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 187
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/BaseSelect;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/BaseSelect;->getItemPositionByValue(Ljava/lang/Object;)I

    move-result v0

    iput v0, p0, Lcz/acrobits/forms/widget/BaseSelect;->mActivePosition:I

    .line 188
    iget-object v1, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleListView:Landroid/widget/ListView;

    invoke-virtual {v1, v0}, Landroid/widget/ListView;->setSelection(I)V

    .line 189
    iget-object v0, p0, Lcz/acrobits/forms/widget/BaseSelect;->mTitleAdapter:Lcz/acrobits/widget/TitleAdapter;

    iget v1, p0, Lcz/acrobits/forms/widget/BaseSelect;->mActivePosition:I

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/TitleAdapter;->setActivePosition(I)V

    .line 190
    iget-object v0, p0, Lcz/acrobits/forms/widget/BaseSelect;->mAlertDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method
