.class public Lcz/acrobits/deeplink/SoftphoneDeeplinkRouter;
.super Ljava/lang/Object;
.source "SoftphoneDeeplinkRouter.java"

# interfaces
.implements Lcz/acrobits/deeplink/RouterDispatcher;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 26
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/deeplink/SoftphoneDeeplinkRouter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/deeplink/SoftphoneDeeplinkRouter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method protected ensureAppRunning()V
    .locals 1

    .line 88
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_0

    .line 89
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    :cond_0
    return-void
.end method

.method public onCloudAccount(Landroid/content/Context;Lcz/acrobits/deeplink/entity/CloudAccount;)V
    .locals 0

    return-void
.end method

.method public onCommand(Landroid/content/Context;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
    .locals 0

    return-void
.end method

.method public onExternalUrl(Landroid/content/Context;Landroid/net/Uri;)V
    .locals 0

    .line 60
    invoke-static {p1, p2}, Lcz/acrobits/util/Util;->openUrl(Landroid/content/Context;Landroid/net/Uri;)V

    return-void
.end method

.method public onMalformedInput(Landroid/content/Context;Landroid/net/Uri;)V
    .locals 2

    .line 81
    sget-object p1, Lcz/acrobits/deeplink/SoftphoneDeeplinkRouter;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Malformed router link: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void
.end method

.method public onPhoneNumber(Landroid/content/Context;Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V
    .locals 4

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/deeplink/SoftphoneDeeplinkRouter;->ensureAppRunning()V

    .line 35
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "cz.acrobits.softphone.ROUTER_PHONE"

    .line 36
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    const/4 v2, 0x2

    new-array v2, v2, [Landroid/os/Parcelable;

    const/4 v3, 0x0

    aput-object p2, v2, v3

    const/4 p2, 0x1

    aput-object p3, v2, p2

    .line 37
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Landroid/os/Parcelable;)Landroid/content/Intent;

    move-result-object p2

    .line 35
    invoke-virtual {p1, p2}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public onProvisioning(Landroid/content/Context;Landroid/net/Uri;Z)V
    .locals 2

    .line 68
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/SplashActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 p1, 0x14010000

    .line 69
    invoke-virtual {v0, p1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    .line 70
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/deeplink/SoftphoneDeeplinkRouter;->ensureAppRunning()V

    .line 73
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    invoke-virtual {p2}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2, p3}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->processUrl(Ljava/lang/String;Z)Z

    return-void
.end method
