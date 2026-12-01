.class public abstract Lcz/acrobits/softphone/app/SoftphoneApplication;
.super Lcz/acrobits/app/Application;
.source "SoftphoneApplication.java"

# interfaces
.implements Lcz/acrobits/app/Application$OnTerminated;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCertificateVerification;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestArrived;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestScheduled;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnVoicemail;
.implements Lcz/acrobits/content/GuiContext$OnKeyChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;
.implements Landroidx/camera/core/CameraXConfig$Provider;


# static fields
.field public static final ALIAS_LAUNCHER:Ljava/lang/String; = "cz.acrobits.softphone.LauncherAlias"

.field public static final ALIAS_MEDIA:Ljava/lang/String; = "cz.acrobits.softphone.message.MediaAlias"

.field public static final REMOTE_CALL_REDIRECTION_DIALOG:Ljava/lang/String; = ":remote.CallRedirectionDialog"

.field private static final SHARED_PREFERENCE_NEW_VOICEMAIL_COUNT:Ljava/lang/String; = "SHARED_PREFERENCE_NEW_VOICEMAIL_COUNT"


# instance fields
.field private mCertificateAlertShown:Z

.field private mExitServiceStartCb:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;


# direct methods
.method static bridge synthetic -$$Nest$mmaybeStartExitService(Lcz/acrobits/softphone/app/SoftphoneApplication;)Z
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->maybeStartExitService()Z

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$munregisterExitServiceStartCallback(Lcz/acrobits/softphone/app/SoftphoneApplication;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->unregisterExitServiceStartCallback()V

    return-void
.end method

.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 102
    invoke-direct {p0}, Lcz/acrobits/app/Application;-><init>()V

    const/4 v0, 0x0

    .line 93
    iput-boolean v0, p0, Lcz/acrobits/softphone/app/SoftphoneApplication;->mCertificateAlertShown:Z

    return-void
.end method

.method private ensureAliasesInValidState()V
    .locals 2

    .line 634
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isMediaMessagingSupported()Z

    move-result v0

    const-string v1, "cz.acrobits.softphone.message.MediaAlias"

    invoke-static {v1, v0}, Lcz/acrobits/util/Util;->enableComponent(Ljava/lang/String;Z)V

    .line 636
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getEnabledAccountIndexes()[I

    move-result-object v0

    array-length v0, v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    const-string v1, "cz.acrobits.softphone.DialAlias"

    .line 635
    invoke-static {v1, v0}, Lcz/acrobits/util/Util;->enableComponent(Ljava/lang/String;Z)V

    return-void
.end method

.method public static instance()Lcz/acrobits/softphone/app/SoftphoneApplication;
    .locals 1

    .line 114
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/app/SoftphoneApplication;

    return-object v0
.end method

.method static synthetic lambda$showAccountStatusNotification$0(Landroid/app/Notification;)V
    .locals 0

    .line 372
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Notifications;->update(Landroid/app/Notification;)V

    return-void
.end method

.method static synthetic lambda$updateStatusNotification$4(Landroid/app/Notification;)V
    .locals 0

    .line 545
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Notifications;->update(Landroid/app/Notification;)V

    return-void
.end method

.method private maybeStartExitService()Z
    .locals 2

    .line 596
    new-instance v0, Landroid/app/ActivityManager$RunningAppProcessInfo;

    invoke-direct {v0}, Landroid/app/ActivityManager$RunningAppProcessInfo;-><init>()V

    .line 597
    invoke-static {v0}, Landroid/app/ActivityManager;->getMyMemoryState(Landroid/app/ActivityManager$RunningAppProcessInfo;)V

    .line 598
    iget v0, v0, Landroid/app/ActivityManager$RunningAppProcessInfo;->importance:I

    const/16 v1, 0x64

    if-ne v0, v1, :cond_0

    .line 600
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/service/ExitService;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->startService(Landroid/content/Intent;)Landroid/content/ComponentName;

    const/4 v0, 0x1

    return v0

    :cond_0
    const/4 v0, 0x0

    return v0
.end method

.method private registerExitServiceStartCallback()V
    .locals 2

    .line 566
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->unregisterExitServiceStartCallback()V

    .line 567
    new-instance v0, Lcz/acrobits/softphone/app/SoftphoneApplication$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/SoftphoneApplication$1;-><init>(Lcz/acrobits/softphone/app/SoftphoneApplication;)V

    iput-object v0, p0, Lcz/acrobits/softphone/app/SoftphoneApplication;->mExitServiceStartCb:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    .line 589
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getEventualInstance()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/app/SoftphoneApplication;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private savePreference(Ljava/lang/String;Ljava/lang/String;Z)V
    .locals 1

    const/4 v0, 0x0

    .line 626
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object p1

    .line 627
    invoke-interface {p1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p1

    invoke-interface {p1, p2, p3}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    move-result-object p1

    invoke-interface {p1}, Landroid/content/SharedPreferences$Editor;->apply()V

    return-void
.end method

.method private unregisterExitServiceStartCallback()V
    .locals 2

    .line 610
    iget-object v0, p0, Lcz/acrobits/softphone/app/SoftphoneApplication;->mExitServiceStartCb:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    if-eqz v0, :cond_0

    .line 611
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getEventualInstance()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda6;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/app/SoftphoneApplication;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    :cond_0
    return-void
.end method


# virtual methods
.method public cancelAllNotifications()V
    .locals 1

    .line 326
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelAllNotifications()V

    return-void
.end method

.method public checkAccounts()V
    .locals 0

    .line 387
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->updateStatusNotification()V

    return-void
.end method

.method public createPushHandler()Lcz/acrobits/push/PushHandler;
    .locals 2

    .line 237
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->pushNotificationsEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 239
    invoke-static {p0}, Lcom/google/firebase/FirebaseApp;->getApps(Landroid/content/Context;)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 241
    sget-object v0, Lcz/acrobits/softphone/app/SoftphoneApplication;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "PN enabled but FCM not available, disabling PN"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 242
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->pushNotificationsEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    goto :goto_0

    .line 246
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/app/SoftphoneApplication;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Using FCM for push"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 247
    new-instance v0, Lcz/acrobits/softphone/push/FirebasePushHandler;

    invoke-direct {v0}, Lcz/acrobits/softphone/push/FirebasePushHandler;-><init>()V

    return-object v0

    .line 251
    :cond_1
    :goto_0
    sget-object v0, Lcz/acrobits/softphone/app/SoftphoneApplication;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Push disabled"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 252
    new-instance v0, Lcz/acrobits/push/DummyPushHandler;

    invoke-direct {v0}, Lcz/acrobits/push/DummyPushHandler;-><init>()V

    return-object v0
.end method

.method public getCameraXConfig()Landroidx/camera/core/CameraXConfig;
    .locals 1

    .line 229
    invoke-static {}, Landroidx/camera/camera2/Camera2Config;->defaultConfig()Landroidx/camera/core/CameraXConfig;

    move-result-object v0

    return-object v0
.end method

.method protected getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;
    .locals 1

    .line 643
    const-class v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    return-object v0
.end method

.method public initBaseUI(Lcz/acrobits/app/Activity;)V
    .locals 2

    .line 194
    invoke-static {}, Lcz/acrobits/wizard/WelcomeWizardActivity;->isWizardDone()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 195
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000

    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    goto :goto_0

    .line 196
    :cond_0
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/wizard/WelcomeWizardActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    :goto_0
    const/high16 v1, 0x4000000

    .line 198
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    .line 199
    invoke-virtual {p1, v0}, Lcz/acrobits/app/Activity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public isZrtpEnabled()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public synthetic lambda$onCertificateVerificationFailed$2$cz-acrobits-softphone-app-SoftphoneApplication(Landroid/content/DialogInterface;I)V
    .locals 0

    const/4 p1, 0x0

    .line 410
    iput-boolean p1, p0, Lcz/acrobits/softphone/app/SoftphoneApplication;->mCertificateAlertShown:Z

    return-void
.end method

.method public synthetic lambda$onCertificateVerificationFailed$3$cz-acrobits-softphone-app-SoftphoneApplication(Ljava/lang/String;Ljava/lang/String;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 413
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/Instance$Network$Certificates;->addException(Ljava/lang/String;Ljava/lang/String;)V

    const/4 p1, 0x0

    .line 414
    iput-boolean p1, p0, Lcz/acrobits/softphone/app/SoftphoneApplication;->mCertificateAlertShown:Z

    return-void
.end method

.method public synthetic lambda$registerExitServiceStartCallback$5$cz-acrobits-softphone-app-SoftphoneApplication(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 1

    .line 589
    iget-object v0, p0, Lcz/acrobits/softphone/app/SoftphoneApplication;->mExitServiceStartCb:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->registerLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method public synthetic lambda$showCallOnHoldNotification$1$cz-acrobits-softphone-app-SoftphoneApplication()V
    .locals 1

    .line 379
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showCallOnHoldNotification()V

    return-void
.end method

.method public synthetic lambda$unregisterExitServiceStartCallback$6$cz-acrobits-softphone-app-SoftphoneApplication(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 1

    .line 611
    iget-object v0, p0, Lcz/acrobits/softphone/app/SoftphoneApplication;->mExitServiceStartCb:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->unregisterLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method public migrateQuickDial()V
    .locals 0

    return-void
.end method

.method public onCertificateVerificationFailed(Ljava/lang/String;Ljava/lang/String;)V
    .locals 5

    .line 403
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 404
    iget-boolean v1, p0, Lcz/acrobits/softphone/app/SoftphoneApplication;->mCertificateAlertShown:Z

    if-nez v1, :cond_1

    instance-of v1, v0, Lcz/acrobits/app/Activity;

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x1

    .line 406
    iput-boolean v1, p0, Lcz/acrobits/softphone/app/SoftphoneApplication;->mCertificateAlertShown:Z

    .line 407
    new-instance v2, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v2, v0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v0, Lcz/acrobits/gui/softphone/R$string;->certificate_invalid_title:I

    .line 408
    invoke-virtual {v2, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 409
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->certificate_invalid:I

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v4, 0x0

    aput-object p1, v1, v4

    invoke-virtual {v2, v3, v1}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->certificate_invalid_abort:I

    new-instance v2, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/SoftphoneApplication;)V

    .line 410
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->trust:I

    new-instance v2, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0, p1, p2}, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/app/SoftphoneApplication;Ljava/lang/String;Ljava/lang/String;)V

    .line 411
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 416
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 417
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 418
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    :cond_1
    :goto_0
    return-void
.end method

.method public onConfigurationChanged(Landroid/content/res/Configuration;)V
    .locals 0

    .line 426
    invoke-super {p0, p1}, Lcz/acrobits/app/Application;->onConfigurationChanged(Landroid/content/res/Configuration;)V

    .line 427
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->get()Ljava/util/List;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/LocaleUtil;->apply(Ljava/util/List;)V

    .line 428
    sget-object p1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz p1, :cond_0

    .line 429
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->loadValidatorsForAllAccounts()V

    :cond_0
    return-void
.end method

.method protected onContextCreated()V
    .locals 8

    .line 482
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    const/4 v1, 0x7

    new-array v1, v1, [Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 484
    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->usePersistentNotification:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v3, 0x0

    aput-object v2, v1, v3

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v4, 0x1

    aput-object v2, v1, v4

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->notificationTone:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v5, 0x2

    aput-object v2, v1, v5

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v6, 0x3

    aput-object v2, v1, v6

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationUserConfirmed:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v7, 0x4

    aput-object v2, v1, v7

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->writeToNativeHistory:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v7, 0x5

    aput-object v2, v1, v7

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->rebootStart:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v7, 0x6

    aput-object v2, v1, v7

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->register(Lcz/acrobits/content/GuiContext$OnKeyChanged;[Lcz/acrobits/libsoftphone/Preferences$Key;)V

    .line 493
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1d

    if-lt v1, v2, :cond_0

    new-array v1, v6, [Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 495
    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->catchNewNativeOutgoingCall:Lcz/acrobits/libsoftphone/Preferences$Key;

    aput-object v2, v1, v3

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->catchNewNativeOutgoingCallAction:Lcz/acrobits/libsoftphone/Preferences$Key;

    aput-object v2, v1, v4

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->outgoingCallBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;

    aput-object v2, v1, v5

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->register(Lcz/acrobits/content/GuiContext$OnKeyChanged;[Lcz/acrobits/libsoftphone/Preferences$Key;)V

    :cond_0
    new-array v1, v3, [Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 501
    invoke-virtual {v0, p0, v1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->register(Lcz/acrobits/content/GuiContext$OnKeyChanged;[Lcz/acrobits/libsoftphone/Preferences$Key;)V

    return-void
.end method

.method public onCreate()V
    .locals 2

    .line 132
    invoke-static {p0}, Lcom/jakewharton/processphoenix/ProcessPhoenix;->isPhoenixProcess(Landroid/content/Context;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 135
    :cond_0
    invoke-super {p0}, Lcz/acrobits/app/Application;->onCreate()V

    .line 137
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-lt v0, v1, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->isRemoteProcess()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 139
    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getProcessName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->onCreateRemote(Ljava/lang/String;)V

    return-void

    .line 143
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->onCreateMain()V

    return-void
.end method

.method public onCreateMain()V
    .locals 2

    .line 169
    sget-object v0, Lcz/acrobits/softphone/app/SoftphoneApplication;->onTerminated:Ljava/util/Set;

    invoke-interface {v0, p0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 172
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-ge v0, v1, :cond_0

    .line 173
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/service/ExitService;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->startService(Landroid/content/Intent;)Landroid/content/ComponentName;

    goto :goto_0

    .line 175
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->registerExitServiceStartCallback()V

    :goto_0
    return-void
.end method

.method public onCreateRemote(Ljava/lang/String;)V
    .locals 1

    const-string v0, ":remote.CallRedirectionDialog"

    .line 211
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 212
    sget-object p1, Lcz/acrobits/softphone/app/SoftphoneApplication;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "remote process app of call redirection dialog created"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public onKeyChanged(Lcz/acrobits/libsoftphone/Preferences$Key;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;)V"
        }
    .end annotation

    .line 437
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    .line 438
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object v1

    .line 440
    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->usePersistentNotification:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_6

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto/16 :goto_1

    .line 447
    :cond_0
    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x1d

    if-lt v2, v3, :cond_2

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->catchNewNativeOutgoingCall:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 448
    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_1

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->catchNewNativeOutgoingCallAction:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 449
    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_1

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->outgoingCallBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 450
    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_2

    .line 452
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureOutgoingCallHandlingInValidState()V

    goto :goto_2

    .line 454
    :cond_2
    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_5

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationUserConfirmed:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_5

    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->writeToNativeHistory:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_3

    goto :goto_0

    .line 458
    :cond_3
    iget-object v2, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->notificationTone:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_4

    .line 460
    invoke-interface {v1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->updateNotificationAttributes()V

    goto :goto_2

    .line 462
    :cond_4
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->rebootStart:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_7

    .line 464
    iget-object p1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->rebootStart:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 465
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    const-string v0, "BOOT_RECEIVER_PREFERENCES"

    const-string v1, "rebootStart"

    .line 464
    invoke-direct {p0, v0, v1, p1}, Lcz/acrobits/softphone/app/SoftphoneApplication;->savePreference(Ljava/lang/String;Ljava/lang/String;Z)V

    goto :goto_2

    .line 456
    :cond_5
    :goto_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureTelephonyComponentsInValidState()V

    goto :goto_2

    .line 442
    :cond_6
    :goto_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_7

    .line 445
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getRegistrationState(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/RegistrationState;

    move-result-object v0

    .line 444
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->onRegistrationStateChanged(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/RegistrationState;)V

    :cond_7
    :goto_2
    return-void
.end method

.method protected onLibraryLoaded()V
    .locals 0

    .line 123
    invoke-super {p0}, Lcz/acrobits/app/Application;->onLibraryLoaded()V

    .line 124
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->updateStatusNotification()V

    return-void
.end method

.method public onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 0

    .line 343
    invoke-super {p0, p1}, Lcz/acrobits/app/Application;->onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V

    .line 344
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->updateStatusNotification()V

    return-void
.end method

.method public onPushTestArrived(Ljava/lang/String;)V
    .locals 1

    .line 289
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->push_test_arrived:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showPushCallNotification(Ljava/lang/String;)V

    .line 290
    sget p1, Lcz/acrobits/gui/softphone/R$string;->push_test_working:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method

.method public onPushTestScheduled(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;)V
    .locals 2

    .line 278
    sget-object p1, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->Success:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    if-ne p2, p1, :cond_0

    .line 279
    sget p1, Lcz/acrobits/gui/softphone/R$string;->push_test_scheduled:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    goto :goto_0

    .line 281
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->push_test_failed:I

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    aput-object p2, v0, v1

    invoke-static {p1, v0}, Lcz/acrobits/util/ToastUtil;->longToast(I[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public onRegistrationStateChanged(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/RegistrationState;)V
    .locals 0

    .line 335
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->updateStatusNotification()V

    return-void
.end method

.method public onSettingsChanged()V
    .locals 0

    .line 474
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->ensureAliasesInValidState()V

    return-void
.end method

.method public onStart()V
    .locals 2

    .line 151
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-lt v0, v1, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->isRemoteProcess()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 153
    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getProcessName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->onStartRemote(Ljava/lang/String;)V

    return-void

    .line 157
    :cond_0
    invoke-super {p0}, Lcz/acrobits/app/Application;->onStart()V

    .line 158
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->onStartMain()V

    return-void
.end method

.method public onStartMain()V
    .locals 1

    .line 182
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->onApplicationStarted()V

    .line 183
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->updateNotificationAttributes()V

    .line 184
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->updateAll()V

    .line 185
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->updateStatusNotification()V

    .line 186
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->ensureAliasesInValidState()V

    return-void
.end method

.method public onStartRemote(Ljava/lang/String;)V
    .locals 1

    const-string v0, ":remote.CallRedirectionDialog"

    .line 219
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 220
    sget-object p1, Lcz/acrobits/softphone/app/SoftphoneApplication;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "remote process app of call redirection dialog started"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public onTerminated()V
    .locals 0

    return-void
.end method

.method public onVoicemail(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V
    .locals 4

    const-string v0, "SHARED_PREFERENCE_NEW_VOICEMAIL_COUNT"

    const/4 v1, 0x0

    .line 299
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    .line 302
    invoke-interface {v0, p1, v1}, Landroid/content/SharedPreferences;->getInt(Ljava/lang/String;I)I

    move-result v2

    if-nez p2, :cond_0

    goto :goto_0

    .line 304
    :cond_0
    iget v1, p2, Lcz/acrobits/libsoftphone/data/Voicemail$Record;->newMessages:I

    :goto_0
    if-ne v2, v1, :cond_1

    return-void

    :cond_1
    if-nez p1, :cond_2

    return-void

    .line 312
    :cond_2
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v2

    if-nez v2, :cond_3

    return-void

    .line 316
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object v3

    invoke-interface {v3, v2, p2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->updateVoicemailNotification(Lcz/acrobits/libsoftphone/account/AccountXml;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V

    .line 317
    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p2

    .line 318
    invoke-interface {p2, p1, v1}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    .line 319
    invoke-interface {p2}, Landroid/content/SharedPreferences$Editor;->apply()V

    return-void
.end method

.method protected processPushAlert(Ljava/lang/String;Lcom/google/firebase/messaging/RemoteMessage;)V
    .locals 3

    .line 262
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object v0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/app/PushAlert;->parse(Landroid/content/Context;Ljava/lang/String;Lcom/google/firebase/messaging/RemoteMessage;)Lcz/acrobits/softphone/app/PushAlert;

    move-result-object p2

    invoke-interface {v0, p2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->tryShowNotificationForPushAlert(Lcz/acrobits/softphone/app/PushAlert;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p2

    .line 266
    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const/4 p1, 0x1

    aput-object p2, v1, p1

    const-string p1, "Exception during parsing push alert \"%s\": %s"

    invoke-static {v0, p1, v1}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 267
    sget-object p2, Lcz/acrobits/softphone/app/SoftphoneApplication;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 268
    new-instance p2, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;

    invoke-direct {p2}, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;-><init>()V

    new-instance v0, Ljava/lang/Throwable;

    invoke-direct {v0, p1}, Ljava/lang/Throwable;-><init>(Ljava/lang/String;)V

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;->recordException(Ljava/lang/Throwable;)V

    :goto_0
    return-void
.end method

.method public registerServices(Lcz/acrobits/libsoftphone/internal/ServiceManager;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/internal/ServiceManager<",
            "Lcz/acrobits/app/Application$Service;",
            ">;)V"
        }
    .end annotation

    .line 651
    invoke-super {p0, p1}, Lcz/acrobits/app/Application;->registerServices(Lcz/acrobits/libsoftphone/internal/ServiceManager;)V

    .line 654
    new-instance v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    invoke-direct {v0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;-><init>()V

    .line 655
    const-class v1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 656
    const-class v1, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 658
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    new-instance v1, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-direct {v1}, Lcz/acrobits/softphone/call/GuiCallHandler;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 659
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-direct {v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 660
    const-class v0, Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    new-instance v1, Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-direct {v1}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 661
    const-class v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    new-instance v1, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-direct {v1}, Lcz/acrobits/softphone/util/RecordingPlayer;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 662
    const-class v0, Lcz/acrobits/softphone/call/TogetherStateService;

    new-instance v1, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;

    invoke-direct {v1}, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 663
    const-class v0, Lcz/acrobits/deeplink/DeeplinkService;

    new-instance v1, Lcz/acrobits/deeplink/DeeplinkServiceImpl;

    invoke-direct {v1}, Lcz/acrobits/deeplink/DeeplinkServiceImpl;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 664
    const-class v0, Lcz/acrobits/telecom/PhoneAccountService;

    new-instance v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;

    invoke-direct {v1}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 665
    const-class v0, Lcz/acrobits/softphone/tracking/TrackingNative;

    new-instance v1, Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-direct {v1}, Lcz/acrobits/softphone/tracking/TrackingNative;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    .line 667
    sget-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->Companion:Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;->isAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 668
    const-class v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;

    new-instance v1, Lcz/acrobits/softphone/call/NativeCallLogProvider;

    invoke-direct {v1}, Lcz/acrobits/softphone/call/NativeCallLogProvider;-><init>()V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    :cond_0
    return-void
.end method

.method public showAccountStatusNotification(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/RegistrationState;)V
    .locals 6

    .line 351
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 356
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->None:Lcz/acrobits/libsoftphone/data/RegistrationState;

    if-eq p2, v0, :cond_1

    const-string v0, "title"

    .line 357
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_1
    const-string v0, ""

    .line 359
    :goto_0
    invoke-static {p1, p2}, Lcz/acrobits/softphone/util/Utils;->getRegistrationStateLabel(Lcz/acrobits/libsoftphone/account/AccountXml;Lcz/acrobits/libsoftphone/data/RegistrationState;)Ljava/lang/String;

    move-result-object p1

    .line 360
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_2

    goto :goto_1

    .line 362
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->status_format:I

    const/4 v3, 0x2

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    aput-object v0, v3, v4

    const/4 v0, 0x1

    aput-object p1, v3, v0

    invoke-virtual {v1, v2, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    :goto_1
    move-object v2, p1

    .line 363
    invoke-static {p2}, Lcz/acrobits/softphone/util/Utils;->getRegistrationStateIcon(Lcz/acrobits/libsoftphone/data/RegistrationState;)I

    move-result v3

    .line 365
    invoke-static {}, Lcz/acrobits/util/AccountUtil;->isAnyAccountKeepAwake()Z

    move-result v5

    .line 367
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object v0

    const/4 v4, -0x1

    move-object v1, p0

    invoke-interface/range {v0 .. v5}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->createStatusNotification(Landroid/content/Context;Ljava/lang/String;IIZ)Landroid/app/Notification;

    move-result-object p1

    .line 372
    sget-object p2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda2;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda2;-><init>(Landroid/app/Notification;)V

    invoke-virtual {p2, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public showCallOnHoldNotification()V
    .locals 2

    .line 379
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/app/SoftphoneApplication;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public updateNotificationChannel()V
    .locals 1

    .line 619
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->updateNotificationAttributes()V

    return-void
.end method

.method public updateStatusNotification()V
    .locals 6

    .line 509
    sget v3, Lcz/acrobits/gui/softphone/R$drawable;->account_status_none:I

    .line 511
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-nez v0, :cond_0

    .line 512
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->app_ready:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    :goto_0
    move-object v2, v0

    goto :goto_1

    .line 513
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->isTerminating()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 514
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->exiting:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 517
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result v0

    .line 518
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getEnabledAccountIndexes()[I

    move-result-object v1

    if-nez v0, :cond_2

    .line 520
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->registration_state_no_account:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 521
    :cond_2
    invoke-static {}, Lcz/acrobits/util/AccountUtil;->isIncomingCallsEnabled()Z

    move-result v0

    if-nez v0, :cond_3

    array-length v0, v1

    if-gtz v0, :cond_4

    :cond_3
    array-length v0, v1

    if-nez v0, :cond_5

    .line 523
    :cond_4
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->app_ready:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 540
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSoftphoneNotificationHandler()Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    move-result-object v0

    const/4 v4, -0x1

    const/4 v5, 0x0

    move-object v1, p0

    invoke-interface/range {v0 .. v5}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->createStatusNotification(Landroid/content/Context;Ljava/lang/String;IIZ)Landroid/app/Notification;

    move-result-object v0

    .line 545
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v2, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda3;

    invoke-direct {v2, v0}, Lcz/acrobits/softphone/app/SoftphoneApplication$$ExternalSyntheticLambda3;-><init>(Landroid/app/Notification;)V

    invoke-virtual {v1, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    .line 526
    :cond_5
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_6

    .line 530
    sget-object v0, Lcz/acrobits/softphone/app/SoftphoneApplication;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "No default account?"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void

    .line 533
    :cond_6
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountIndex(Ljava/lang/String;)I

    move-result v1

    .line 534
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getRegistrationState(I)Lcz/acrobits/libsoftphone/data/RegistrationState;

    move-result-object v1

    .line 535
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/app/SoftphoneApplication;->showAccountStatusNotification(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/RegistrationState;)V

    return-void
.end method
