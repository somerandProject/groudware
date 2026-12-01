.class public abstract Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;
.super Ljava/lang/Object;
.source "NativeGuiAndroidSoftphoneAppInterface.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static bridge synthetic -$$Nest$minitiateCallViaCallHandler(Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 0

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->initiateCallViaCallHandler(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 43
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 39
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private initiateCallViaCallHandler(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 3

    .line 220
    invoke-static {p2}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    .line 221
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/content/GuiContext;->getCallHandler()Lcz/acrobits/content/CallHandler;

    move-result-object v1

    .line 222
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getTypeId()Ljava/lang/String;

    move-result-object v0

    const-string v2, "gsm"

    invoke-virtual {v0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const-string v2, ""

    .line 221
    :goto_0
    invoke-virtual {p3, v2}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionForScope(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p3

    invoke-virtual {v1, p1, p2, p3}, Lcz/acrobits/content/CallHandler;->call(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialAction;)Z

    return-void
.end method

.method static synthetic lambda$alertForcedDialing$2(Landroid/os/CountDownTimer;Landroid/content/DialogInterface;)V
    .locals 0

    .line 209
    invoke-virtual {p0}, Landroid/os/CountDownTimer;->cancel()V

    return-void
.end method

.method static synthetic lambda$showDropAccountConfirmationAlert$3(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 339
    invoke-static {}, Lcz/acrobits/util/AccountUtil;->deleteAllAccounts()V

    .line 340
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$showDropAccountConfirmationAlert$4(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 342
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$showPermissionMissingAlert$6(Ljava/util/concurrent/atomic/AtomicBoolean;Lcz/acrobits/libsoftphone/permission/PermissionCallback;Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 383
    invoke-virtual {p0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result p3

    if-nez p3, :cond_0

    .line 384
    invoke-interface {p2}, Lcz/acrobits/libsoftphone/permission/Permission;->checkCurrentStatus()Lcz/acrobits/libsoftphone/permission/Permission$Status;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/permission/PermissionCallback;->onResult(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    :cond_0
    const/4 p1, 0x1

    .line 385
    invoke-virtual {p0, p1}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    return-void
.end method

.method static synthetic lambda$showPermissionMissingAlert$7([Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 377
    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p0

    .line 378
    invoke-interface {p0}, Lcz/acrobits/libsoftphone/permission/Permission;->checkCurrentStatus()Lcz/acrobits/libsoftphone/permission/Permission$Status;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->isDeniedForNow()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 380
    new-instance p2, Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 p3, 0x0

    invoke-direct {p2, p3}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>(Z)V

    .line 381
    new-instance p3, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda7;

    invoke-direct {p3, p2, p1, p0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda7;-><init>(Ljava/util/concurrent/atomic/AtomicBoolean;Lcz/acrobits/libsoftphone/permission/PermissionCallback;Lcz/acrobits/libsoftphone/permission/Permission;)V

    invoke-interface {p0, p3}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    goto :goto_0

    .line 392
    :cond_0
    sget-object p0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/permission/PermissionCallback;->onResult(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    .line 393
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p0

    .line 394
    new-instance p1, Landroid/content/Intent;

    const-class p2, Lcz/acrobits/forms/activity/PermissionActivity;

    invoke-direct {p1, p0, p2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 395
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p0

    invoke-virtual {p0, p1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    :goto_0
    return-void
.end method

.method static synthetic lambda$showPermissionMissingAlert$8(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 399
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method


# virtual methods
.method public alertCallThroughComplete(Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 241
    sget p1, Lcz/acrobits/gui/R$string;->alert_call_through_complete:I

    invoke-virtual {p0, p1}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    return-void
.end method

.method public alertForcedDialing(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 16
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    move-object/from16 v13, p0

    move-object/from16 v10, p2

    move-object/from16 v12, p3

    .line 165
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v7

    .line 166
    instance-of v0, v7, Landroid/app/Activity;

    if-eqz v0, :cond_0

    const/16 v0, 0x3e8

    const/16 v1, 0xbb8

    .line 170
    invoke-static/range {p1 .. p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v2

    .line 171
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v3

    .line 172
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v4

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v4

    const-string v5, "title"

    .line 173
    invoke-virtual {v2, v5}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v8

    .line 174
    invoke-virtual {v4, v5}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 175
    new-instance v4, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v4, v7}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v5, Lcz/acrobits/gui/R$string;->dial_out_override:I

    .line 176
    invoke-virtual {v4, v5}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v4

    sget v5, Lcz/acrobits/gui/R$string;->dial_out_override_msg:I

    const/4 v6, 0x2

    new-array v6, v6, [Ljava/lang/Object;

    const/4 v9, 0x0

    aput-object v8, v6, v9

    const/4 v9, 0x1

    const/4 v11, 0x3

    .line 177
    invoke-static {v11}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v11

    aput-object v11, v6, v9

    invoke-virtual {v7, v5, v6}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v4, v5}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v4

    new-instance v5, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;

    move-object/from16 v11, p1

    invoke-direct {v5, v13, v10, v11, v12}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    .line 178
    invoke-virtual {v4, v8, v5}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v4

    new-instance v5, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;

    invoke-direct {v5, v13, v10, v3, v12}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    .line 183
    invoke-virtual {v4, v2, v5}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v2

    .line 187
    invoke-virtual {v2}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v14

    .line 189
    new-instance v15, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;

    int-to-long v2, v1

    int-to-long v4, v0

    const/16 v9, 0x3e8

    move-object v0, v15

    move-object/from16 v1, p0

    move-object v6, v14

    move-object/from16 v10, p2

    move-object/from16 v12, p3

    invoke-direct/range {v0 .. v12}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;-><init>(Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;JJLandroidx/appcompat/app/AlertDialog;Landroid/content/Context;Ljava/lang/String;ILcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    .line 207
    invoke-virtual {v15}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->start()Landroid/os/CountDownTimer;

    move-result-object v0

    .line 209
    new-instance v1, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda6;

    invoke-direct {v1, v0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda6;-><init>(Landroid/os/CountDownTimer;)V

    invoke-virtual {v14, v1}, Landroidx/appcompat/app/AlertDialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 210
    invoke-static {v14}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 211
    invoke-virtual {v14}, Landroidx/appcompat/app/AlertDialog;->show()V

    :cond_0
    return-void
.end method

.method public alertWebCallbackComplete(Ljava/lang/String;ZLjava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    if-eqz p2, :cond_0

    .line 233
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/R$string;->alert_web_callback_complete:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p3

    :cond_0
    invoke-virtual {p0, p3}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(Ljava/lang/String;)V

    return-void
.end method

.method public clearWebCache()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    return-void
.end method

.method public abstract composeMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract composeMessageTo(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public copyNumber(Ljava/lang/String;)Z
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 298
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "clipboard"

    .line 299
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/ClipboardManager;

    const/4 v1, 0x0

    .line 300
    invoke-static {v1, p1}, Landroid/content/ClipData;->newPlainText(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Landroid/content/ClipData;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/content/ClipboardManager;->setPrimaryClip(Landroid/content/ClipData;)V

    const/4 p1, 0x1

    return p1
.end method

.method public dismissLocationFetchingAlert()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    return-void
.end method

.method protected abstract getCallActionSheetConfigDialogActivity()Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/content/CallActionSheetConfigDialogActivity;",
            ">;"
        }
    .end annotation
.end method

.method protected abstract getCallActivity()Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/lang/Class<",
            "+",
            "Landroid/app/Activity;",
            ">;"
        }
    .end annotation
.end method

.method public handleCoupon(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    return-void
.end method

.method public isDialActionPresented()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x0

    return v0
.end method

.method public isInTogetherConference()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x0

    return v0
.end method

.method public synthetic lambda$alertForcedDialing$0$cz-acrobits-content-NativeGuiAndroidSoftphoneAppInterface(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 180
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->initiateCallViaCallHandler(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    .line 181
    invoke-interface {p4}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$alertForcedDialing$1$cz-acrobits-content-NativeGuiAndroidSoftphoneAppInterface(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 185
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->initiateCallViaCallHandler(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    .line 186
    invoke-interface {p4}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$showPermissionMissingAlert$5$cz-acrobits-content-NativeGuiAndroidSoftphoneAppInterface([Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 0

    .line 363
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showPermissionMissingAlert([Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    return-void
.end method

.method public abstract messageSendingComplete(Ljava/lang/String;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public openUrl(Ljava/lang/String;)Z
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 309
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    new-instance v1, Landroid/content/Intent;

    .line 310
    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    const-string v2, "android.intent.action.VIEW"

    invoke-direct {v1, v2, p1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    const/4 p1, 0x1

    return p1
.end method

.method public presentDialActionSheet(Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 250
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/app/Application;->setCurrentActionSheetConfig(Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;)V

    .line 251
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    new-instance v0, Landroid/content/Intent;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->getCallActionSheetConfigDialogActivity()Ljava/lang/Class;

    move-result-object v2

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 252
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    .line 251
    invoke-virtual {p1, v0}, Lcz/acrobits/app/Application;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public setNetworkMeterAlertVisible(Z)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    if-eqz p1, :cond_0

    .line 149
    sget p1, Lcz/acrobits/gui/R$string;->evaluating_network_call_quality:I

    invoke-virtual {p0, p1}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    :cond_0
    return-void
.end method

.method protected showAlert(I)V
    .locals 1

    .line 56
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/content/res/Resources;->getText(I)Ljava/lang/CharSequence;

    move-result-object p1

    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(Ljava/lang/String;)V

    return-void
.end method

.method protected showAlert(Ljava/lang/String;)V
    .locals 2

    .line 49
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    const/4 v1, 0x1

    invoke-static {v0, p1, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return-void
.end method

.method public showCallThroughAlert()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 73
    sget v0, Lcz/acrobits/gui/R$string;->call_through:I

    invoke-virtual {p0, v0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    return-void
.end method

.method public showCallWithId(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 269
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    .line 270
    new-instance v0, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->getCallActivity()Ljava/lang/Class;

    move-result-object v1

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 271
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    .line 270
    invoke-virtual {p1, v0}, Lcz/acrobits/app/Application;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public showCustomAlert(Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 157
    invoke-virtual {p0, p1}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(Ljava/lang/String;)V

    return-void
.end method

.method public showDropAccountConfirmationAlert()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 335
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 336
    sget v1, Lcz/acrobits/gui/R$string;->are_you_sure_you_want_to_delete_all_accounts:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 337
    sget v1, Lcz/acrobits/gui/R$string;->proceed:I

    sget-object v2, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda3;

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 342
    sget v1, Lcz/acrobits/gui/R$string;->dismiss:I

    sget-object v2, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda4;

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 344
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 345
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 346
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public showLocationFetchingAlert()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 89
    sget v0, Lcz/acrobits/gui/R$string;->alert_location_fetching:I

    invoke-virtual {p0, v0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    return-void
.end method

.method public showMaxCallAlert(I)V
    .locals 5
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 64
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 65
    sget v1, Lcz/acrobits/gui/R$string;->max_call_limit:I

    const/4 v2, 0x1

    new-array v3, v2, [Ljava/lang/Object;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 v4, 0x0

    aput-object p1, v3, v4

    invoke-virtual {v0, v1, v3}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {v0, p1, v2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return-void
.end method

.method public showMicrophoneAlert()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 124
    sget v0, Lcz/acrobits/gui/R$string;->microphone:I

    invoke-virtual {p0, v0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    return-void
.end method

.method public showNoNetworkAlert()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 116
    sget v0, Lcz/acrobits/gui/R$string;->alert_no_network:I

    invoke-virtual {p0, v0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    return-void
.end method

.method public showPermissionMissingAlert([Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 7
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 354
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    instance-of v0, v0, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;

    if-eqz v0, :cond_0

    .line 363
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda8;

    invoke-direct {v1, p0, p1, p2}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;[Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    const-wide/16 p1, 0xfa

    invoke-virtual {v0, v1, p1, p2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void

    .line 366
    :cond_0
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 369
    array-length v1, p1

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-ne v1, v3, :cond_1

    aget-object v1, p1, v2

    const-string v4, "android.permission.RECORD_AUDIO"

    invoke-static {v1, v4}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 370
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->place_call_missing_permission_mic:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    .line 372
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v4, Lcz/acrobits/gui/R$plurals;->place_call_missing_permissions:I

    array-length v5, p1

    new-array v3, v3, [Ljava/lang/Object;

    array-length v6, p1

    invoke-static {v6}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    aput-object v6, v3, v2

    invoke-virtual {v1, v4, v5, v3}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    .line 373
    :goto_0
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 375
    new-instance v1, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda2;-><init>([Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    .line 398
    sget p1, Lcz/acrobits/gui/R$string;->grant:I

    invoke-virtual {v0, p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 399
    sget p1, Lcz/acrobits/gui/R$string;->dismiss:I

    sget-object p2, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda5;

    invoke-virtual {v0, p1, p2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 401
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 402
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 403
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public showRegistrationAlert()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 140
    sget v0, Lcz/acrobits/gui/R$string;->alert_registration:I

    invoke-virtual {p0, v0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    return-void
.end method

.method public showWebCallbackAlert()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 81
    sget v0, Lcz/acrobits/gui/R$string;->web_callback:I

    invoke-virtual {p0, v0}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    return-void
.end method

.method public showWiFiAlert(Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 132
    sget p1, Lcz/acrobits/gui/R$string;->wifi:I

    invoke-virtual {p0, p1}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    return-void
.end method

.method public startAppResetFlow()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    return-void
.end method

.method public updateLocationFetchingAlertForNoLocationFound(Z)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    if-eqz p1, :cond_0

    .line 98
    sget p1, Lcz/acrobits/gui/R$string;->alert_location_fetching_failed_incoming:I

    invoke-virtual {p0, p1}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    goto :goto_0

    .line 100
    :cond_0
    sget p1, Lcz/acrobits/gui/R$string;->alert_location_fetching_failed:I

    invoke-virtual {p0, p1}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->showAlert(I)V

    :goto_0
    return-void
.end method
