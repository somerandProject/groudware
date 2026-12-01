.class public Lcz/acrobits/forms/activity/ExceptionSettingsActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "ExceptionSettingsActivity.java"


# instance fields
.field private adapter:Landroid/widget/ArrayAdapter;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/widget/ArrayAdapter<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private clearExceptionParentView:Landroid/widget/LinearLayout;

.field private exceptionListParentView:Landroid/widget/LinearLayout;

.field private exceptions:[Lcz/acrobits/libsoftphone/data/CertificateExceptions;

.field private exceptionsListView:Landroid/widget/ListView;

.field private mListViewRules:Landroid/widget/LinearLayout;

.field private mTextViewNoRules:Landroid/view/View;

.field private values:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 29
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    const/4 v0, 0x0

    .line 33
    iput-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->mTextViewNoRules:Landroid/view/View;

    .line 34
    iput-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    return-void
.end method

.method private createClearExceptionsView(Z)Landroid/view/View;
    .locals 4

    .line 162
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    const/4 v1, 0x1

    .line 163
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 164
    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    const/16 v2, 0x11

    invoke-virtual {v0, v2}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 165
    sget v0, Lcz/acrobits/gui/R$dimen;->main_content_lr_padding:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    .line 166
    sget v2, Lcz/acrobits/gui/R$dimen;->main_content_tb_padding:I

    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v2

    .line 167
    iget-object v3, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    invoke-virtual {v3, v0, v2, v0, v2}, Landroid/widget/LinearLayout;->setPadding(IIII)V

    .line 168
    new-instance v0, Landroid/widget/TextView;

    invoke-direct {v0, p0}, Landroid/widget/TextView;-><init>(Landroid/content/Context;)V

    .line 169
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    .line 170
    sget v2, Lcz/acrobits/gui/R$string;->clear_exceptions:I

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setText(I)V

    .line 171
    sget v2, Lcz/acrobits/gui/R$dimen;->body_txt_size:I

    .line 172
    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v2

    int-to-float v2, v2

    const/4 v3, 0x0

    .line 171
    invoke-virtual {v0, v3, v2}, Landroid/widget/TextView;->setTextSize(IF)V

    .line 173
    iget-object v2, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    invoke-virtual {v2, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 175
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    .line 176
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 177
    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    iget-object v1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    if-eqz p1, :cond_0

    .line 179
    iget-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v3}, Landroid/widget/LinearLayout;->setVisibility(I)V

    goto :goto_0

    .line 181
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 182
    :goto_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    return-object p1
.end method

.method private createExceptionsList([Lcz/acrobits/libsoftphone/data/CertificateExceptions;)Landroid/view/View;
    .locals 7

    .line 83
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptionListParentView:Landroid/widget/LinearLayout;

    const/4 v1, 0x1

    .line 84
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 85
    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptionListParentView:Landroid/widget/LinearLayout;

    const/16 v1, 0x11

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 86
    new-instance v0, Landroid/widget/ListView;

    invoke-direct {v0, p0}, Landroid/widget/ListView;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptionsListView:Landroid/widget/ListView;

    .line 87
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, -0x1

    invoke-direct {v1, v2, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1}, Landroid/widget/ListView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 90
    new-instance v0, Ljava/util/ArrayList;

    array-length v1, p1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->values:Ljava/util/ArrayList;

    const/4 v0, 0x0

    .line 91
    :goto_0
    array-length v1, p1

    if-ge v0, v1, :cond_0

    .line 92
    iget-object v1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->values:Ljava/util/ArrayList;

    aget-object v2, p1, v0

    iget-object v2, v2, Lcz/acrobits/libsoftphone/data/CertificateExceptions;->hostname:Ljava/lang/String;

    invoke-virtual {v1, v0, v2}, Ljava/util/ArrayList;->add(ILjava/lang/Object;)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 94
    :cond_0
    new-instance p1, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$1;

    const v4, 0x1090003

    const v5, 0x1020014

    iget-object v6, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->values:Ljava/util/ArrayList;

    move-object v1, p1

    move-object v2, p0

    move-object v3, p0

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$1;-><init>(Lcz/acrobits/forms/activity/ExceptionSettingsActivity;Landroid/content/Context;IILjava/util/List;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->adapter:Landroid/widget/ArrayAdapter;

    .line 114
    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptionsListView:Landroid/widget/ListView;

    invoke-virtual {v0, p1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 115
    iget-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptionsListView:Landroid/widget/ListView;

    new-instance v0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/ExceptionSettingsActivity;)V

    invoke-virtual {p1, v0}, Landroid/widget/ListView;->setOnItemLongClickListener(Landroid/widget/AdapterView$OnItemLongClickListener;)V

    .line 120
    iget-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptionListParentView:Landroid/widget/LinearLayout;

    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptionsListView:Landroid/widget/ListView;

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 121
    iget-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptionListParentView:Landroid/widget/LinearLayout;

    return-object p1
.end method

.method private displayDeleteAlert(I)V
    .locals 3

    .line 128
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    const-string v1, "Delete Exception"

    .line 129
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const-string v1, "Do you want to delete exception?"

    .line 130
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->delete:I

    new-instance v2, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/ExceptionSettingsActivity;I)V

    .line 131
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$string;->keep:I

    sget-object v1, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/activity/ExceptionSettingsActivity$$ExternalSyntheticLambda1;

    .line 138
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 139
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 140
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 141
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method static synthetic lambda$displayDeleteAlert$2(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 138
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method private swapViews()V
    .locals 2

    .line 149
    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->values:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 151
    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptionListParentView:Landroid/widget/LinearLayout;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 152
    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 153
    iget-object v0, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->clearExceptionParentView:Landroid/widget/LinearLayout;

    invoke-virtual {v0}, Landroid/widget/LinearLayout;->invalidate()V

    :cond_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$createExceptionsList$0$cz-acrobits-forms-activity-ExceptionSettingsActivity(Landroid/widget/AdapterView;Landroid/view/View;IJ)Z
    .locals 0

    .line 117
    invoke-direct {p0, p3}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->displayDeleteAlert(I)V

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$displayDeleteAlert$1$cz-acrobits-forms-activity-ExceptionSettingsActivity(ILandroid/content/DialogInterface;I)V
    .locals 0

    .line 133
    iget-object p2, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptions:[Lcz/acrobits/libsoftphone/data/CertificateExceptions;

    const/4 p3, 0x0

    aput-object p3, p2, p1

    .line 134
    iget-object p2, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->values:Ljava/util/ArrayList;

    invoke-virtual {p2, p1}, Ljava/util/ArrayList;->remove(I)Ljava/lang/Object;

    .line 135
    iget-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->adapter:Landroid/widget/ArrayAdapter;

    invoke-virtual {p1}, Landroid/widget/ArrayAdapter;->notifyDataSetChanged()V

    .line 136
    invoke-direct {p0}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->swapViews()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 48
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 49
    new-instance p1, Landroid/widget/LinearLayout;

    invoke-direct {p1, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v0, 0x1

    .line 50
    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$layout;->toolbar:I

    invoke-virtual {v1, v2, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    const/4 v1, 0x0

    .line 53
    iput-object v1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->exceptions:[Lcz/acrobits/libsoftphone/data/CertificateExceptions;

    .line 55
    invoke-direct {p0, v0}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->createClearExceptionsView(Z)Landroid/view/View;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 61
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->setContentView(Landroid/view/View;)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 70
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 75
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
