.class public Lcz/acrobits/softphone/call/CallRedirectionServiceImp;
.super Landroid/telecom/CallRedirectionService;
.source "CallRedirectionServiceImp.java"


# static fields
.field public static final CATCH_NEW_NATIVE_OUTGOING_CALL:Ljava/lang/String; = "catchNewNativeOutgoingCall"

.field public static final CATCH_NEW_NATIVE_OUTGOING_CALL_ACTION:Ljava/lang/String; = "catchNewNativeOutgoingCallAction"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final NEW_OUTGOING_CALL_RECEIVER_PREFERENCES:Ljava/lang/String; = "NEW_OUTGOING_CALL_RECEIVER_PREFERENCES"

.field public static final OUTGOING_CALL_BEHAVIOR:Ljava/lang/String; = "outgoingCallBehavior"


# direct methods
.method static bridge synthetic -$$Nest$mmodifyCall(Lcz/acrobits/softphone/call/CallRedirectionServiceImp;Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->modifyCall(Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$smstartApp()V
    .locals 0

    invoke-static {}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->startApp()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 34
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 30
    invoke-direct {p0}, Landroid/telecom/CallRedirectionService;-><init>()V

    return-void
.end method

.method private static allPermissionsGranted()Z
    .locals 2

    .line 46
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-class v1, Landroid/app/role/RoleManager;

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/role/RoleManager;

    const-string v1, "android.app.role.CALL_REDIRECTION"

    .line 47
    invoke-virtual {v0, v1}, Landroid/app/role/RoleManager;->isRoleHeld(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private checkInIgnoreCall(Landroid/net/Uri;)Z
    .locals 1

    .line 155
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return p1

    .line 158
    :cond_0
    const-class v0, Lcz/acrobits/libsoftphone/call/GSMCallsService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/call/GSMCallsService;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/libsoftphone/call/GSMCallsService;->checkInIgnoreRedirection(Landroid/telecom/CallRedirectionService;Landroid/net/Uri;)Z

    move-result p1

    return p1
.end method

.method private getApplicableDialAction()Lcz/acrobits/libsoftphone/data/DialAction;
    .locals 3

    .line 207
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "NEW_OUTGOING_CALL_RECEIVER_PREFERENCES"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    const-string v1, "catchNewNativeOutgoingCallAction"

    const/4 v2, 0x0

    .line 208
    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/data/DialAction;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object v0

    .line 210
    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->OFF:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-object v2

    :cond_0
    return-object v0
.end method

.method private getNumberFromUri(Landroid/net/Uri;)Ljava/lang/String;
    .locals 5

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    .line 175
    :cond_0
    invoke-virtual {p1}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v1

    const-string v2, "tel"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    .line 176
    sget-object v1, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v3

    const-string v3, "Received non-tel scheme: %s"

    invoke-virtual {v1, v3, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 178
    :cond_1
    invoke-virtual {p1}, Landroid/net/Uri;->getSchemeSpecificPart()Ljava/lang/String;

    move-result-object p1

    .line 179
    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_2

    return-object v0

    :cond_2
    return-object p1
.end method

.method private isCatchNativeOutgoingCallEnabled()Z
    .locals 4

    .line 189
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "NEW_OUTGOING_CALL_RECEIVER_PREFERENCES"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    const-string v1, "catchNewNativeOutgoingCall"

    const/4 v3, 0x0

    .line 190
    invoke-interface {v0, v1, v3}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "enabled"

    .line 191
    invoke-virtual {v0, v1}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v2, 0x1

    :cond_0
    return v2
.end method

.method private isRedirectConfirmationRequested()Z
    .locals 4

    .line 198
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "NEW_OUTGOING_CALL_RECEIVER_PREFERENCES"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    const-string v1, "outgoingCallBehavior"

    const/4 v3, 0x0

    .line 199
    invoke-interface {v0, v1, v3}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "ask"

    .line 200
    invoke-virtual {v0, v1}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v2, 0x1

    :cond_0
    return v2
.end method

.method private modifyCall(Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;)V
    .locals 2

    .line 165
    invoke-static {p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDialAction(Lcz/acrobits/libsoftphone/data/DialAction;)Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object p1

    const-string v0, "CallRedirectionServiceImp"

    const/4 v1, 0x0

    .line 166
    invoke-static {p2, p1, v0, v1}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    return-void
.end method

.method private static startApp()V
    .locals 1

    .line 220
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_0

    .line 221
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    :cond_0
    return-void
.end method

.method public static updatePreferences()V
    .locals 3

    .line 55
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 58
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->allPermissionsGranted()Z

    move-result v0

    if-nez v0, :cond_1

    .line 59
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->resetOutgoingCallHandling()V

    .line 61
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->instance()Lcz/acrobits/softphone/app/SoftphoneApplication;

    move-result-object v0

    const/4 v1, 0x0

    const-string v2, "NEW_OUTGOING_CALL_RECEIVER_PREFERENCES"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    .line 63
    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    .line 64
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->catchNewNativeOutgoingCall:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    const-string v2, "catchNewNativeOutgoingCall"

    invoke-interface {v0, v2, v1}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    .line 65
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->catchNewNativeOutgoingCallAction:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    const-string v2, "catchNewNativeOutgoingCallAction"

    invoke-interface {v0, v2, v1}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    .line 66
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->outgoingCallBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    const-string v2, "outgoingCallBehavior"

    invoke-interface {v0, v2, v1}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    .line 67
    invoke-interface {v0}, Landroid/content/SharedPreferences$Editor;->apply()V

    return-void
.end method


# virtual methods
.method public onPlaceCall(Landroid/net/Uri;Landroid/telecom/PhoneAccountHandle;Z)V
    .locals 6

    .line 75
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->checkInIgnoreCall(Landroid/net/Uri;)Z

    move-result p3

    if-nez p3, :cond_6

    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->isCatchNativeOutgoingCallEnabled()Z

    move-result p3

    if-eqz p3, :cond_6

    invoke-static {}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->allPermissionsGranted()Z

    move-result p3

    if-nez p3, :cond_0

    goto :goto_2

    .line 81
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isSystemManagedCallIntegrationEnabled()Z

    move-result p3

    if-eqz p3, :cond_1

    .line 83
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->placeCallUnmodified()V

    return-void

    .line 87
    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->getNumberFromUri(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v3

    .line 88
    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->getApplicableDialAction()Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object v2

    if-eqz v3, :cond_5

    if-eqz v2, :cond_5

    .line 90
    sget-object p3, Lcz/acrobits/libsoftphone/data/DialAction;->GSM_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v2, p3}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result p3

    if-eqz p3, :cond_2

    goto :goto_1

    .line 96
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->cancelCall()V

    .line 98
    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->isRedirectConfirmationRequested()Z

    move-result p3

    if-eqz p3, :cond_3

    .line 100
    new-instance p3, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;

    move-object v0, p3

    move-object v1, p0

    move-object v4, p1

    move-object v5, p2

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;-><init>(Lcz/acrobits/softphone/call/CallRedirectionServiceImp;Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;Landroid/net/Uri;Landroid/telecom/PhoneAccountHandle;)V

    invoke-static {p0, p2, p3}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->showDialog(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;)V

    goto :goto_0

    .line 124
    :cond_3
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result p1

    if-nez p1, :cond_4

    const/4 p1, 0x0

    .line 126
    new-instance p2, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;

    invoke-direct {p2, p0, v2, v3}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;-><init>(Lcz/acrobits/softphone/call/CallRedirectionServiceImp;Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;)V

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->showDialog(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;)V

    goto :goto_0

    .line 147
    :cond_4
    invoke-direct {p0, v2, v3}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->modifyCall(Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;)V

    :goto_0
    return-void

    .line 92
    :cond_5
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->placeCallUnmodified()V

    return-void

    .line 77
    :cond_6
    :goto_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->placeCallUnmodified()V

    return-void
.end method
