.class public Lcz/acrobits/forms/action/NotificationSettingsAction;
.super Lcz/acrobits/forms/action/Action;
.source "NotificationSettingsAction.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static key:Ljava/lang/String;


# instance fields
.field private mChannel:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 28
    const-class v0, Lcz/acrobits/forms/action/NotificationSettingsAction;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/action/NotificationSettingsAction;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "streamKey"

    .line 29
    sput-object v0, Lcz/acrobits/forms/action/NotificationSettingsAction;->key:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 40
    invoke-direct {p0, p1}, Lcz/acrobits/forms/action/Action;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 41
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 42
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/action/NotificationSettingsAction;->key:Ljava/lang/String;

    invoke-virtual {v0, v1}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 44
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/action/NotificationSettingsAction;->key:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/action/NotificationSettingsAction;->mChannel:Ljava/lang/String;

    .line 45
    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    .line 46
    invoke-static {p1}, Lcz/acrobits/util/Util;->getNameFromStream(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object p1

    .line 47
    iget-object v0, p0, Lcz/acrobits/forms/action/NotificationSettingsAction;->mChannel:Ljava/lang/String;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/forms/action/NotificationSettingsAction;->createNotificationChannel(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 51
    :cond_0
    sget-object p1, Lcz/acrobits/forms/action/NotificationSettingsAction;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Missing Extras"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method private createNotificationChannel(Ljava/lang/String;Ljava/lang/String;)V
    .locals 3

    .line 59
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 62
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_2

    .line 65
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-class v1, Landroid/app/NotificationManager;

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/NotificationManager;

    .line 68
    invoke-virtual {v0, p2}, Landroid/app/NotificationManager;->getNotificationChannel(Ljava/lang/String;)Landroid/app/NotificationChannel;

    move-result-object v1

    if-eqz v1, :cond_1

    return-void

    :cond_1
    const/4 v1, 0x3

    .line 73
    new-instance v2, Landroid/app/NotificationChannel;

    invoke-direct {v2, p2, p1, v1}, Landroid/app/NotificationChannel;-><init>(Ljava/lang/String;Ljava/lang/CharSequence;I)V

    .line 79
    invoke-virtual {v0, v2}, Landroid/app/NotificationManager;->createNotificationChannel(Landroid/app/NotificationChannel;)V

    :cond_2
    :goto_0
    return-void
.end method


# virtual methods
.method public startAppNotificationSettings(Ljava/lang/String;Landroid/content/Context;)V
    .locals 5

    .line 98
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    .line 99
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const-string v2, "android.provider.extra.APP_PACKAGE"

    const-string v3, "android.settings.APP_NOTIFICATION_SETTINGS"

    const/16 v4, 0x1a

    if-lt v1, v4, :cond_1

    if-eqz p1, :cond_0

    const/high16 v1, 0x10000000

    .line 103
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    const-string v1, "android.settings.CHANNEL_NOTIFICATION_SETTINGS"

    .line 104
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    const-string v1, "android.provider.extra.CHANNEL_ID"

    .line 105
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_0

    .line 109
    :cond_0
    invoke-virtual {v0, v3}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 111
    :goto_0
    invoke-virtual {p2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, v2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_1

    .line 113
    :cond_1
    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x19

    if-ne p1, v1, :cond_2

    .line 115
    invoke-virtual {v0, v3}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 116
    invoke-virtual {p2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, v2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_1

    .line 121
    :cond_2
    invoke-virtual {v0, v3}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 122
    invoke-virtual {p2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p1

    const-string v1, "app_package"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 123
    invoke-virtual {p2}, Landroid/content/Context;->getApplicationInfo()Landroid/content/pm/ApplicationInfo;

    move-result-object p1

    iget p1, p1, Landroid/content/pm/ApplicationInfo;->uid:I

    const-string v1, "app_uid"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 126
    :goto_1
    invoke-virtual {p2, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public trigger(Lcz/acrobits/forms/widget/Widget;)V
    .locals 1

    .line 89
    iget-object p1, p0, Lcz/acrobits/forms/action/NotificationSettingsAction;->mChannel:Ljava/lang/String;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/action/NotificationSettingsAction;->startAppNotificationSettings(Ljava/lang/String;Landroid/content/Context;)V

    return-void
.end method
