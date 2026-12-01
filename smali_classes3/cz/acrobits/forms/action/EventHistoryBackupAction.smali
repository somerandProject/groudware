.class public Lcz/acrobits/forms/action/EventHistoryBackupAction;
.super Lcz/acrobits/forms/action/Action;
.source "EventHistoryBackupAction.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 23
    const-class v0, Lcz/acrobits/forms/action/EventHistoryBackupAction;

    invoke-static {v0}, Lcz/acrobits/forms/action/Action;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/action/EventHistoryBackupAction;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 34
    invoke-direct {p0, p1}, Lcz/acrobits/forms/action/Action;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method private refresh(Lcz/acrobits/app/Activity;Z)V
    .locals 1

    if-eqz p2, :cond_0

    .line 66
    check-cast p1, Lcz/acrobits/forms/activity/PreferencesActivity;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/PreferencesActivity;->refreshWidgets()V

    goto :goto_0

    .line 68
    :cond_0
    sget p2, Lcz/acrobits/gui/R$string;->no_file_exists_or_already_deleted:I

    const/4 v0, 0x1

    invoke-static {p1, p2, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    :goto_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$trigger$0$cz-acrobits-forms-action-EventHistoryBackupAction(Lcz/acrobits/app/Activity;Z)V
    .locals 0

    .line 57
    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/action/EventHistoryBackupAction;->refresh(Lcz/acrobits/app/Activity;Z)V

    return-void
.end method

.method public trigger(Lcz/acrobits/forms/widget/Widget;)V
    .locals 2

    .line 48
    iget-object p1, p0, Lcz/acrobits/forms/action/EventHistoryBackupAction;->mController:Lcz/acrobits/forms/FormController;

    invoke-interface {p1}, Lcz/acrobits/forms/FormController;->save()Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 51
    :cond_0
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/content/GuiContext;->getEventHistoryBackupFilePath()Ljava/lang/String;

    move-result-object p1

    .line 52
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_1

    return-void

    .line 55
    :cond_1
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object p1

    .line 56
    new-instance v0, Lcz/acrobits/forms/fragment/BackupActionFragment;

    invoke-direct {v0}, Lcz/acrobits/forms/fragment/BackupActionFragment;-><init>()V

    .line 57
    new-instance v1, Lcz/acrobits/forms/action/EventHistoryBackupAction$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/forms/action/EventHistoryBackupAction$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/action/EventHistoryBackupAction;Lcz/acrobits/app/Activity;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/fragment/BackupActionFragment;->setWidgetRefreshListener(Lcz/acrobits/forms/fragment/BackupActionFragment$WidgetRefreshListener;)V

    .line 58
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    const-class v1, Lcz/acrobits/forms/fragment/BackupActionFragment;

    const-string v1, "BackupActionFragment"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/forms/fragment/BackupActionFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method
