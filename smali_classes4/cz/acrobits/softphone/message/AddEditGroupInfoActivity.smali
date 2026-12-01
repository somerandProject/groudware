.class public Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "AddEditGroupInfoActivity.java"


# static fields
.field public static final EXTRA_GROUP_INFO_DATA:Ljava/lang/String; = "extra_group_info_data"

.field public static final EXTRA_INFO:Ljava/lang/String; = "extra_info"

.field public static final EXTRA_INFO_TYPE:Ljava/lang/String; = "extra_info_type"

.field public static final TYPE_GROUP_DESC:I = 0x1

.field public static final TYPE_GROUP_NAME:I


# instance fields
.field private mInfoDesc:Landroid/widget/TextView;

.field private mInfoView:Lcom/google/android/material/textfield/TextInputEditText;

.field private mType:I


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 37
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 38
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->edit_group_info:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->setContentView(I)V

    .line 40
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "extra_group_info_data"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getBundleExtra(Ljava/lang/String;)Landroid/os/Bundle;

    move-result-object p1

    const-string v0, "extra_info_type"

    const/4 v1, 0x0

    .line 41
    invoke-virtual {p1, v0, v1}, Landroid/os/Bundle;->getInt(Ljava/lang/String;I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mType:I

    .line 43
    sget v0, Lcz/acrobits/gui/softphone/R$id;->group_info:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcom/google/android/material/textfield/TextInputEditText;

    iput-object v0, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mInfoView:Lcom/google/android/material/textfield/TextInputEditText;

    .line 44
    sget v0, Lcz/acrobits/gui/softphone/R$id;->info_desc:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mInfoDesc:Landroid/widget/TextView;

    .line 46
    iget v0, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mType:I

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    .line 47
    sget v0, Lcz/acrobits/gui/softphone/R$string;->group_info_edit_desc:I

    goto :goto_0

    .line 48
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$string;->group_info_name_desc:I

    .line 49
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mInfoDesc:Landroid/widget/TextView;

    invoke-virtual {v2, v0}, Landroid/widget/TextView;->setText(I)V

    .line 51
    iget v0, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mType:I

    if-ne v0, v1, :cond_1

    .line 52
    sget v0, Lcz/acrobits/gui/softphone/R$string;->group_enter_desc:I

    goto :goto_1

    .line 53
    :cond_1
    sget v0, Lcz/acrobits/gui/softphone/R$string;->group_enter_name:I

    .line 54
    :goto_1
    iget-object v1, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mInfoView:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {v1, v0}, Lcom/google/android/material/textfield/TextInputEditText;->setHint(I)V

    const-string v0, "extra_info"

    .line 56
    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 57
    iget-object v0, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mInfoView:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {v0, p1}, Lcom/google/android/material/textfield/TextInputEditText;->setText(Ljava/lang/CharSequence;)V

    .line 58
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mInfoView:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result p1

    invoke-virtual {v0, p1}, Lcom/google/android/material/textfield/TextInputEditText;->setSelection(I)V

    :cond_2
    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 2

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$menu;->account_menu:I

    invoke-virtual {v0, v1, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 68
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 69
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreateOptionsMenu(Landroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 3

    .line 77
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->finish()V

    goto :goto_0

    .line 80
    :cond_0
    sget v1, Lcz/acrobits/gui/softphone/R$id;->action_done:I

    if-ne v0, v1, :cond_1

    .line 82
    new-instance p1, Landroid/content/Intent;

    invoke-direct {p1}, Landroid/content/Intent;-><init>()V

    .line 83
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 84
    iget v1, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mType:I

    const-string v2, "extra_info_type"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 85
    iget-object v1, p0, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->mInfoView:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {v1}, Lcom/google/android/material/textfield/TextInputEditText;->getText()Landroid/text/Editable;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "extra_info"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    const-string v1, "extra_group_info_data"

    .line 86
    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Bundle;)Landroid/content/Intent;

    const/4 v0, -0x1

    .line 87
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->setResult(ILandroid/content/Intent;)V

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;->finish()V

    :goto_0
    const/4 p1, 0x1

    return p1

    .line 91
    :cond_1
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
