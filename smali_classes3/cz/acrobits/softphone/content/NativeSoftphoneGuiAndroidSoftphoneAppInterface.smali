.class public Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;
.super Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;
.source "NativeSoftphoneGuiAndroidSoftphoneAppInterface.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 42
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 38
    invoke-direct {p0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;-><init>()V

    return-void
.end method

.method private dismissCurrentDialog()V
    .locals 3

    .line 153
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 154
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/forms/activity/LocationAlertActivity;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v2, 0x10000000

    .line 155
    invoke-virtual {v1, v2}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    move-result-object v1

    const-string v2, "dismiss"

    .line 156
    invoke-virtual {v1, v2}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    .line 157
    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method static synthetic lambda$alertCallThroughComplete$0(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 185
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$alertCallThroughComplete$1(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 205
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Z

    move-result p0

    if-eqz p0, :cond_3

    .line 207
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p0

    if-nez p0, :cond_0

    .line 210
    sget-object p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;->LOG:Lcz/acrobits/ali/Log;

    const/4 p2, 0x1

    new-array p2, p2, [Ljava/lang/Object;

    const/4 p3, 0x0

    aput-object p1, p2, p3

    const-string p1, "Invalid account %s"

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    :cond_0
    const-string p1, "cth_contact_title"

    .line 214
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 215
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p4

    if-eqz p4, :cond_1

    const-string p1, "@call_through_contact"

    .line 216
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    :cond_1
    if-nez p1, :cond_2

    .line 220
    sget-object p0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "No title for call-through"

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    :cond_2
    const-string p4, "createCallthroughContact"

    .line 224
    invoke-virtual {p0, p4}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string p4, "1"

    invoke-virtual {p4, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_3

    .line 225
    invoke-static {p1, p2, p3}, Lcz/acrobits/util/Util;->createCallThroughContact(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    :cond_3
    return-void
.end method


# virtual methods
.method public alertCallThroughComplete(Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;)V
    .locals 1

    if-nez p2, :cond_3

    .line 176
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 179
    new-instance p2, Landroid/app/AlertDialog$Builder;

    invoke-direct {p2, p1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 180
    sget p1, Lcz/acrobits/gui/softphone/R$string;->alert_call_through_failed_title:I

    invoke-virtual {p2, p1}, Landroid/app/AlertDialog$Builder;->setTitle(I)Landroid/app/AlertDialog$Builder;

    .line 181
    invoke-static {p3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_1

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showCallthroughError:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-nez p1, :cond_0

    goto :goto_0

    .line 184
    :cond_0
    invoke-virtual {p2, p3}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    goto :goto_1

    .line 182
    :cond_1
    :goto_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->alert_call_through_failed_message:I

    invoke-virtual {p2, p1}, Landroid/app/AlertDialog$Builder;->setMessage(I)Landroid/app/AlertDialog$Builder;

    :goto_1
    const p1, 0x104000a

    .line 185
    sget-object p3, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;

    invoke-virtual {p2, p1, p3}, Landroid/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 186
    invoke-virtual {p2}, Landroid/app/AlertDialog$Builder;->show()Landroid/app/AlertDialog;

    goto :goto_2

    .line 190
    :cond_2
    sget-object p1, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Callthrough failed."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :goto_2
    return-void

    .line 195
    :cond_3
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->deviceHasGSMCallsCapability()Z

    move-result p2

    if-nez p2, :cond_4

    invoke-static {}, Lcz/acrobits/util/Util;->isEmulator()Z

    move-result p2

    if-nez p2, :cond_4

    .line 197
    sget-object p1, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Device can\'t call over GSM, call-through failed"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 201
    :cond_4
    sget-object p2, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    .line 202
    new-instance v0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;

    invoke-direct {v0, p2, p1, p4, p3}, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    invoke-interface {p2, v0}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method public alertWebCallbackComplete(Ljava/lang/String;ZLjava/lang/String;)V
    .locals 3

    if-eqz p2, :cond_1

    .line 113
    invoke-static {}, Lcz/acrobits/softphone/app/WebCallbackActivity;->shouldStart()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 115
    new-instance p1, Landroid/content/Intent;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object p2

    const-class p3, Lcz/acrobits/softphone/app/WebCallbackActivity;

    invoke-direct {p1, p2, p3}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 117
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object p2

    .line 118
    invoke-virtual {p2, p1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 121
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->alert_web_callback_complete:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_0

    .line 123
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->web_callback_failed:I

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    .line 124
    invoke-static {p3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_2

    const-string p3, ""

    :cond_2
    aput-object p3, v0, v1

    .line 123
    invoke-virtual {p1, p2, v0}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method public clearWebCache()V
    .locals 3

    .line 242
    invoke-static {}, Landroid/webkit/CookieManager;->getInstance()Landroid/webkit/CookieManager;

    move-result-object v0

    .line 243
    new-instance v1, Landroid/webkit/WebView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-direct {v1, v2}, Landroid/webkit/WebView;-><init>(Landroid/content/Context;)V

    const/4 v2, 0x1

    .line 244
    invoke-virtual {v1, v2}, Landroid/webkit/WebView;->clearCache(Z)V

    const/4 v1, 0x0

    .line 245
    invoke-virtual {v0, v1}, Landroid/webkit/CookieManager;->removeAllCookies(Landroid/webkit/ValueCallback;)V

    .line 246
    invoke-virtual {v0}, Landroid/webkit/CookieManager;->flush()V

    .line 247
    sget v0, Lcz/acrobits/gui/softphone/R$string;->cleared_webview_cache:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method

.method public composeMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method public composeMessageTo(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 4

    .line 49
    new-instance v0, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>()V

    .line 50
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->setCurrentTransportUri(Ljava/lang/String;)V

    .line 51
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 53
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    new-instance v1, Landroid/content/Intent;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    const-class v3, Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-direct {v1, v2, v3}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v2, 0x10000000

    .line 54
    invoke-virtual {v1, v2}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v1

    const/4 v2, 0x1

    .line 55
    invoke-static {v0, v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getSingle(Lcz/acrobits/libsoftphone/event/StreamParty;Z)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    const-string v3, "streamKey"

    invoke-virtual {v1, v3, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    const-string v1, "showKeyboard"

    .line 56
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object v0

    .line 53
    invoke-virtual {p1, v0}, Lcz/acrobits/app/Application;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public dismissLocationFetchingAlert()V
    .locals 0

    .line 165
    invoke-direct {p0}, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;->dismissCurrentDialog()V

    return-void
.end method

.method protected getCallActionSheetConfigDialogActivity()Ljava/lang/Class;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/content/CallActionSheetConfigDialogActivity;",
            ">;"
        }
    .end annotation

    .line 90
    const-class v0, Lcz/acrobits/softphone/content/SoftphonCallActionSheetConfigDialogActivity;

    return-object v0
.end method

.method protected getCallActivity()Ljava/lang/Class;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/app/Activity;",
            ">;"
        }
    .end annotation

    .line 73
    const-class v0, Lcz/acrobits/softphone/call/CallActivity;

    return-object v0
.end method

.method public isInTogetherConference()Z
    .locals 1

    .line 234
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->isInTogetherConference()Z

    move-result v0

    return v0
.end method

.method public messageSendingComplete(Ljava/lang/String;Z)V
    .locals 1

    if-nez p2, :cond_0

    .line 101
    const-class p2, Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-static {p2}, Lcz/acrobits/app/Activity;->getLast(Ljava/lang/Class;)Lcz/acrobits/app/Activity;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/message/MessageDetailActivity;

    if-eqz p2, :cond_0

    .line 102
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->isFinishing()Z

    move-result v0

    if-nez v0, :cond_0

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->isDestroyed()Z

    move-result v0

    if-nez v0, :cond_0

    .line 103
    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->messageSendingComplete(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public showCallWithId(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    .line 81
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->onNewCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method public showLocationFetchingAlert()V
    .locals 3

    .line 132
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 133
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/forms/activity/LocationAlertActivity;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v2, 0x10000000

    .line 134
    invoke-virtual {v1, v2}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    move-result-object v1

    const-string v2, "fetching"

    .line 135
    invoke-virtual {v1, v2}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    .line 133
    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public updateLocationFetchingAlertForNoLocationFound(Z)V
    .locals 2

    .line 143
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    .line 144
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/forms/activity/LocationAlertActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 145
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    move-result-object v0

    const-string v1, "not_found"

    .line 146
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    .line 144
    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method
