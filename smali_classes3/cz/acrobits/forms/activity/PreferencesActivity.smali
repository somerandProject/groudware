.class public Lcz/acrobits/forms/activity/PreferencesActivity;
.super Lcz/acrobits/forms/activity/FormActivity;
.source "PreferencesActivity.java"


# static fields
.field public static final ACTIVITY_RECREATE:Ljava/lang/String; = "recreating"

.field public static final ENTRY_FORM_NAME:Ljava/lang/String; = "settings"

.field public static final INTENT_EXTRA_NEW_ACCOUNT:Ljava/lang/String; = "INTENT_EXTRA_NEW_ACCOUNT"


# instance fields
.field private mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 25
    invoke-direct {p0}, Lcz/acrobits/forms/activity/FormActivity;-><init>()V

    return-void
.end method

.method private findAccountWidget(Ljava/util/List;)Lcz/acrobits/forms/widget/Widget;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;)",
            "Lcz/acrobits/forms/widget/Widget;"
        }
    .end annotation

    .line 85
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/widget/Widget;

    .line 87
    instance-of v1, v0, Lcz/acrobits/forms/widget/WidgetList;

    if-eqz v1, :cond_1

    .line 89
    check-cast v0, Lcz/acrobits/forms/widget/WidgetList;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/WidgetList;->getChildren()Ljava/util/List;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/forms/activity/PreferencesActivity;->findAccountWidget(Ljava/util/List;)Lcz/acrobits/forms/widget/Widget;

    move-result-object v0

    if-eqz v0, :cond_0

    return-object v0

    .line 95
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Widget;->getAction()Lcz/acrobits/forms/action/Action;

    move-result-object v1

    .line 96
    instance-of v2, v1, Lcz/acrobits/forms/action/FormAction;

    if-eqz v2, :cond_0

    .line 98
    check-cast v1, Lcz/acrobits/forms/action/FormAction;

    invoke-virtual {v1}, Lcz/acrobits/forms/action/FormAction;->getType()Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_0

    const-string v2, "accountList"

    .line 99
    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_2

    const-string v2, "account"

    .line 100
    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    :cond_2
    return-object v0

    :cond_3
    const/4 p1, 0x0

    return-object p1
.end method


# virtual methods
.method public getStorage()Lcz/acrobits/forms/storage/PreferencesStorage;
    .locals 1

    .line 136
    iget-object v0, p0, Lcz/acrobits/forms/activity/PreferencesActivity;->mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

    if-nez v0, :cond_1

    .line 138
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_0

    .line 139
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    .line 140
    :cond_0
    new-instance v0, Lcz/acrobits/forms/storage/PreferencesStorage;

    invoke-direct {v0}, Lcz/acrobits/forms/storage/PreferencesStorage;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/activity/PreferencesActivity;->mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

    .line 142
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/activity/PreferencesActivity;->mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

    return-object v0
.end method

.method public bridge synthetic getStorage()Lcz/acrobits/forms/storage/Storage;
    .locals 1

    .line 25
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/PreferencesActivity;->getStorage()Lcz/acrobits/forms/storage/PreferencesStorage;

    move-result-object v0

    return-object v0
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 5

    .line 46
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->onCreate(Landroid/os/Bundle;)V

    .line 47
    iget-object v0, p0, Lcz/acrobits/forms/activity/PreferencesActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    if-eqz p1, :cond_1

    const-string v1, "recreating"

    .line 50
    invoke-virtual {p1, v1}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_1

    move p1, v0

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    .line 52
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/PreferencesActivity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    const-string v2, "INTENT_EXTRA_NEW_ACCOUNT"

    invoke-virtual {v1, v2}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_5

    if-eqz p1, :cond_2

    goto :goto_1

    .line 56
    :cond_2
    iget-object p1, p0, Lcz/acrobits/forms/activity/PreferencesActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Form;->getChildren()Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/PreferencesActivity;->findAccountWidget(Ljava/util/List;)Lcz/acrobits/forms/widget/Widget;

    move-result-object p1

    if-nez p1, :cond_3

    return-void

    .line 60
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Widget;->getAction()Lcz/acrobits/forms/action/Action;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/action/FormAction;

    invoke-virtual {v1}, Lcz/acrobits/forms/action/FormAction;->getNestedFormClass()Ljava/lang/Class;

    move-result-object v1

    .line 61
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    .line 62
    new-instance v4, Landroid/content/Intent;

    invoke-direct {v4, v3, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 63
    invoke-virtual {v4, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object v0

    .line 64
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Widget;->getTitleJson()Ljava/lang/String;

    move-result-object v1

    const-string v2, "LABEL"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    .line 66
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Widget;->getAction()Lcz/acrobits/forms/action/Action;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/action/FormAction;

    invoke-virtual {p1}, Lcz/acrobits/forms/action/FormAction;->getType()Ljava/lang/String;

    move-result-object p1

    const-string v1, "account"

    .line 67
    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_4

    .line 68
    new-instance p1, Lcz/acrobits/ali/Xml;

    invoke-direct {p1, v1}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v1, "ACCOUNT_XML"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 69
    :cond_4
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/PreferencesActivity;->open(Landroid/content/Intent;)V

    :cond_5
    :goto_1
    return-void
.end method

.method protected onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 2

    .line 77
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->onSaveInstanceState(Landroid/os/Bundle;)V

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/PreferencesActivity;->save()Z

    move-result v0

    const-string v1, "recreating"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    return-void
.end method

.method public open(Landroid/content/Intent;)V
    .locals 5

    .line 114
    invoke-virtual {p1}, Landroid/content/Intent;->getComponent()Landroid/content/ComponentName;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/ComponentName;->getClassName()Ljava/lang/String;

    move-result-object v0

    const-string v1, "AccountActivity"

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_1

    .line 116
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 117
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->isImportPending()Z

    move-result v0

    if-nez v0, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    move v0, v1

    .line 120
    :goto_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v3

    .line 119
    invoke-static {p1, v3, v0}, Lcz/acrobits/forms/activity/AccountActivity;->addAccountExtrasToIntent(Landroid/content/Intent;Ljava/lang/String;I)V

    .line 122
    :cond_1
    invoke-virtual {p1}, Landroid/content/Intent;->getComponent()Landroid/content/ComponentName;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/ComponentName;->getClassName()Ljava/lang/String;

    move-result-object v0

    const-string v3, "ResetActivity"

    invoke-virtual {v0, v3}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 124
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v3, Lcz/acrobits/libsoftphone/R$string;->reset_intent_action:I

    new-array v2, v2, [Ljava/lang/Object;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v1

    invoke-virtual {v0, v3, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 127
    :cond_2
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->open(Landroid/content/Intent;)V

    return-void
.end method

.method public refreshWidgets()V
    .locals 1

    .line 149
    iget-object v0, p0, Lcz/acrobits/forms/activity/PreferencesActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    if-eqz v0, :cond_0

    .line 150
    iget-object v0, p0, Lcz/acrobits/forms/activity/PreferencesActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Form;->getChildren()Ljava/util/List;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/PreferencesActivity;->refreshWidgets(Ljava/util/List;)V

    :cond_0
    return-void
.end method

.method public refreshWidgets(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;)V"
        }
    .end annotation

    .line 157
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/widget/Widget;

    .line 159
    instance-of v1, v0, Lcz/acrobits/forms/widget/WidgetList;

    if-eqz v1, :cond_0

    .line 160
    check-cast v0, Lcz/acrobits/forms/widget/WidgetList;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/WidgetList;->getChildren()Ljava/util/List;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/PreferencesActivity;->refreshWidgets(Ljava/util/List;)V

    goto :goto_0

    .line 162
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Widget;->refreshWidget()V

    goto :goto_0

    :cond_1
    return-void
.end method
