.class public Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;
.super Landroid/content/BroadcastReceiver;
.source "IncomingGsmCallReceiver.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field protected static sAllCallsStopped:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 26
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    .line 31
    sput-boolean v0, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->sAllCallsStopped:Z

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method

.method private static getGsmInterruptionMessageStream()Ljava/io/InputStream;
    .locals 3

    const/4 v0, 0x0

    .line 98
    :try_start_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->gsmInterruptionMessage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/io/File;

    if-eqz v1, :cond_0

    .line 100
    new-instance v2, Ljava/io/FileInputStream;

    invoke-direct {v2, v1}, Ljava/io/FileInputStream;-><init>(Ljava/io/File;)V
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    move-object v0, v2

    goto :goto_0

    :catch_0
    move-exception v1

    .line 104
    invoke-virtual {v1}, Ljava/io/FileNotFoundException;->printStackTrace()V

    :cond_0
    :goto_0
    if-nez v0, :cond_1

    .line 108
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$raw;->gsminterruption:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->openRawResource(I)Ljava/io/InputStream;

    move-result-object v0

    :cond_1
    return-object v0
.end method

.method public static isGsmCall()Z
    .locals 1

    .line 121
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->hasActiveCall()Z

    move-result v0

    return v0
.end method

.method private static makeSipCallPossible()V
    .locals 1

    const/4 v0, 0x0

    .line 39
    sput-boolean v0, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->sAllCallsStopped:Z

    .line 41
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->isSimulatedMicrophone()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 42
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->setSimulatedMicrophone(Ljava/io/InputStream;)V

    :cond_0
    return-void
.end method

.method private static setAllSipCallsToOnHold()V
    .locals 5

    const/4 v0, 0x1

    .line 56
    sput-boolean v0, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->sAllCallsStopped:Z

    .line 57
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->gsmCallInterruptionBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 58
    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v2

    const/4 v3, 0x0

    const/4 v4, -0x1

    sparse-switch v2, :sswitch_data_0

    :goto_0
    move v0, v4

    goto :goto_1

    :sswitch_0
    const-string v0, "message"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x3

    goto :goto_1

    :sswitch_1
    const-string v0, "holdWithMusic"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x2

    goto :goto_1

    :sswitch_2
    const-string v2, "music"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    goto :goto_0

    :sswitch_3
    const-string v0, "hold"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    goto :goto_0

    :cond_2
    move v0, v3

    :cond_3
    :goto_1
    const/4 v1, 0x0

    packed-switch v0, :pswitch_data_0

    goto :goto_2

    .line 79
    :pswitch_0
    invoke-static {}, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->getGsmInterruptionMessageStream()Ljava/io/InputStream;

    move-result-object v0

    if-eqz v0, :cond_5

    .line 82
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->putOnHoldWithGsmInterruptionMessage(Ljava/io/InputStream;)V

    .line 83
    move-object v0, v1

    check-cast v0, Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    goto :goto_2

    .line 69
    :pswitch_1
    invoke-static {}, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->getGsmInterruptionMessageStream()Ljava/io/InputStream;

    move-result-object v0

    if-eqz v0, :cond_4

    .line 71
    invoke-static {}, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->getGsmInterruptionMessageStream()Ljava/io/InputStream;

    move-result-object v0

    invoke-static {v0, v3}, Lcz/acrobits/libsoftphone/Instance$Calls;->setSimulatedMicrophone(Ljava/io/InputStream;Z)V

    goto :goto_2

    .line 73
    :cond_4
    move-object v0, v1

    check-cast v0, Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    goto :goto_2

    .line 61
    :pswitch_2
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->count()I

    move-result v0

    if-lez v0, :cond_5

    .line 63
    move-object v0, v1

    check-cast v0, Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    :cond_5
    :goto_2
    return-void

    nop

    :sswitch_data_0
    .sparse-switch
        0x30f4bf -> :sswitch_3
        0x636ee25 -> :sswitch_2
        0x2548eb00 -> :sswitch_1
        0x38eb0007 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
        :pswitch_1
    .end packed-switch
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 2

    .line 129
    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->isRunning()Z

    move-result p1

    if-eqz p1, :cond_4

    .line 130
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isCallIntegrationEnabled()Z

    move-result p1

    if-nez p1, :cond_4

    .line 131
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->isCallApp()Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    .line 134
    :cond_0
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    :cond_1
    const-string p2, "android.intent.action.PHONE_STATE"

    .line 140
    invoke-virtual {p1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_4

    .line 142
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->getActiveCallState()I

    move-result p1

    const/4 p2, 0x1

    const/4 v0, 0x2

    if-ne p1, p2, :cond_2

    .line 146
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->gsmInterruptionEvent:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    const-string v1, "ringing"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_2

    move p1, v0

    :cond_2
    if-nez p1, :cond_3

    .line 153
    invoke-static {}, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->makeSipCallPossible()V

    .line 154
    sget-object p1, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "GSM call ended"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_0

    :cond_3
    if-ne p1, v0, :cond_4

    .line 157
    sget-boolean p1, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->sAllCallsStopped:Z

    if-nez p1, :cond_4

    .line 159
    invoke-static {}, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->setAllSipCallsToOnHold()V

    .line 160
    sget-object p1, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "GSM call detected"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :cond_4
    :goto_0
    return-void
.end method
