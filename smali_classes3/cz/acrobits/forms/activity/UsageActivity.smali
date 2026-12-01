.class public Lcz/acrobits/forms/activity/UsageActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "UsageActivity.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method

.method private resetViews(Landroid/widget/LinearLayout;)V
    .locals 3

    const/4 v0, 0x0

    .line 79
    :goto_0
    invoke-virtual {p1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 81
    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    .line 82
    instance-of v2, v1, Lcz/acrobits/widget/SettingsItem;

    if-eqz v2, :cond_0

    .line 83
    check-cast v1, Lcz/acrobits/widget/SettingsItem;

    invoke-virtual {v1}, Lcz/acrobits/widget/SettingsItem;->resetView()V

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method


# virtual methods
.method public synthetic lambda$onResetClicked$0$cz-acrobits-forms-activity-UsageActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 56
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->totalTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 p2, 0x0

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 57
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->thisMonthTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 58
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->prevMonthTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 60
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->totalCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 61
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->thisMonthCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 62
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->prevMonthCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 64
    sget p1, Lcz/acrobits/gui/R$id;->talk_time_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/UsageActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/LinearLayout;

    .line 65
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/UsageActivity;->resetViews(Landroid/widget/LinearLayout;)V

    .line 66
    sget p1, Lcz/acrobits/gui/R$id;->call_count_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/UsageActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/LinearLayout;

    .line 67
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/UsageActivity;->resetViews(Landroid/widget/LinearLayout;)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 27
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 28
    sget p1, Lcz/acrobits/gui/R$layout;->usage:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/UsageActivity;->setContentView(I)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 37
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-eq v0, v1, :cond_0

    .line 43
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 40
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/UsageActivity;->finish()V

    const/4 p1, 0x1

    return p1
.end method

.method public onResetClicked(Landroid/view/View;)V
    .locals 2

    .line 50
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {p1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v0, Lcz/acrobits/gui/R$string;->reset:I

    .line 51
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$string;->reset_msg:I

    .line 52
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/high16 v0, 0x1040000

    const/4 v1, 0x0

    .line 53
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    new-instance v0, Lcz/acrobits/forms/activity/UsageActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/UsageActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/UsageActivity;)V

    const v1, 0x1040013

    .line 54
    invoke-virtual {p1, v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 70
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 71
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 72
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method
