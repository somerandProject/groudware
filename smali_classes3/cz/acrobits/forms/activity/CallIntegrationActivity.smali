.class public Lcz/acrobits/forms/activity/CallIntegrationActivity;
.super Lcz/acrobits/forms/activity/PreferencesActivity;
.source "CallIntegrationActivity.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mCallIntegrationOptionsWidget:Lcz/acrobits/forms/widget/KeyedWidget;

.field protected mCallIntegrationPresenter:Lcz/acrobits/forms/presenter/CallIntegrationPresenter;

.field private mWizardLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Ljava/lang/Void;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$TBb16mrsfqfQ_sT1wwHITOrJOMA(Lcz/acrobits/forms/activity/CallIntegrationActivity;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->onWizardResult(Z)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmWizardLauncher(Lcz/acrobits/forms/activity/CallIntegrationActivity;)Landroidx/activity/result/ActivityResultLauncher;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mWizardLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 23
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/CallIntegrationActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Lcz/acrobits/forms/activity/PreferencesActivity;-><init>()V

    return-void
.end method

.method private bindListener()V
    .locals 2

    .line 124
    iget-object v0, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationOptionsWidget:Lcz/acrobits/forms/widget/KeyedWidget;

    if-nez v0, :cond_0

    return-void

    .line 127
    :cond_0
    new-instance v1, Lcz/acrobits/forms/activity/CallIntegrationActivity$1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/CallIntegrationActivity$1;-><init>(Lcz/acrobits/forms/activity/CallIntegrationActivity;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/KeyedWidget;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    return-void
.end method

.method private findCallIntegrationOptionsWidget(Ljava/util/List;)Lcz/acrobits/forms/widget/KeyedWidget;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;)",
            "Lcz/acrobits/forms/widget/KeyedWidget;"
        }
    .end annotation

    .line 64
    invoke-direct {p0}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->getKeyName()Ljava/lang/String;

    move-result-object v0

    .line 65
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/widget/Widget;

    .line 67
    instance-of v2, v1, Lcz/acrobits/forms/widget/WidgetList;

    if-eqz v2, :cond_1

    .line 69
    check-cast v1, Lcz/acrobits/forms/widget/WidgetList;

    invoke-virtual {v1}, Lcz/acrobits/forms/widget/WidgetList;->getChildren()Ljava/util/List;

    move-result-object v1

    invoke-direct {p0, v1}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->findCallIntegrationOptionsWidget(Ljava/util/List;)Lcz/acrobits/forms/widget/KeyedWidget;

    move-result-object v1

    if-eqz v1, :cond_0

    return-object v1

    .line 75
    :cond_1
    instance-of v2, v1, Lcz/acrobits/forms/widget/KeyedWidget;

    if-eqz v2, :cond_0

    .line 77
    check-cast v1, Lcz/acrobits/forms/widget/KeyedWidget;

    invoke-virtual {v1}, Lcz/acrobits/forms/widget/KeyedWidget;->getKey()Ljava/lang/Object;

    move-result-object v2

    .line 78
    instance-of v3, v2, Ljava/lang/String;

    if-eqz v3, :cond_0

    check-cast v2, Ljava/lang/String;

    invoke-virtual {v2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    return-object v1

    .line 84
    :cond_2
    sget-object p1, Lcz/acrobits/forms/activity/CallIntegrationActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "No widget for Call Integration PrefKey found."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method

.method private getKeyName()Ljava/lang/String;
    .locals 1

    .line 93
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences$Key;->name:Ljava/lang/String;

    return-object v0
.end method

.method private onWizardResult(Z)V
    .locals 1

    .line 100
    iget-object v0, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationOptionsWidget:Lcz/acrobits/forms/widget/KeyedWidget;

    if-nez v0, :cond_0

    return-void

    :cond_0
    const-string v0, "managed"

    if-eqz p1, :cond_1

    .line 103
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationPresenter:Lcz/acrobits/forms/presenter/CallIntegrationPresenter;

    invoke-virtual {p1}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;->areRequirementsSatisfied()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 105
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationOptionsWidget:Lcz/acrobits/forms/widget/KeyedWidget;

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/KeyedWidget;->postValue(Ljava/lang/Object;)V

    .line 106
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationOptionsWidget:Lcz/acrobits/forms/widget/KeyedWidget;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->getStorage()Lcz/acrobits/forms/storage/PreferencesStorage;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/KeyedWidget;->save(Lcz/acrobits/forms/storage/Storage;)V

    goto :goto_0

    .line 111
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationOptionsWidget:Lcz/acrobits/forms/widget/KeyedWidget;

    invoke-virtual {p1}, Lcz/acrobits/forms/widget/KeyedWidget;->getValue()Ljava/lang/Object;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 112
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 114
    :cond_2
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationOptionsWidget:Lcz/acrobits/forms/widget/KeyedWidget;

    const-string v0, "bestEffort"

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/KeyedWidget;->postValue(Ljava/lang/Object;)V

    .line 115
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationOptionsWidget:Lcz/acrobits/forms/widget/KeyedWidget;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->getStorage()Lcz/acrobits/forms/storage/PreferencesStorage;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/KeyedWidget;->save(Lcz/acrobits/forms/storage/Storage;)V

    :cond_3
    :goto_0
    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 36
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/PreferencesActivity;->onCreate(Landroid/os/Bundle;)V

    .line 38
    new-instance p1, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;

    invoke-direct {p1}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationPresenter:Lcz/acrobits/forms/presenter/CallIntegrationPresenter;

    .line 39
    invoke-virtual {p1}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;->registerCallingAccount()V

    .line 41
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Form;->getChildren()Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->findCallIntegrationOptionsWidget(Ljava/util/List;)Lcz/acrobits/forms/widget/KeyedWidget;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationOptionsWidget:Lcz/acrobits/forms/widget/KeyedWidget;

    .line 43
    new-instance p1, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$Contract;

    invoke-direct {p1}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$Contract;-><init>()V

    new-instance v0, Lcz/acrobits/forms/activity/CallIntegrationActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/CallIntegrationActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/CallIntegrationActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mWizardLauncher:Landroidx/activity/result/ActivityResultLauncher;

    .line 47
    invoke-direct {p0}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->bindListener()V

    return-void
.end method

.method protected onResume()V
    .locals 1

    .line 55
    invoke-super {p0}, Lcz/acrobits/forms/activity/PreferencesActivity;->onResume()V

    .line 56
    iget-object v0, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Form;->getChildren()Ljava/util/List;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->refreshWidgets(Ljava/util/List;)V

    return-void
.end method
