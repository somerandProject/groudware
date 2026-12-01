.class public Lcz/acrobits/deeplink/RouterActivity;
.super Lcz/acrobits/app/Activity;
.source "RouterActivity.java"


# static fields
.field protected static final ACTION_CALL_PRIVILEGED:Ljava/lang/String; = "android.intent.action.CALL_PRIVILEGED"

.field protected static final ACTION_CALL_SOFTPHONE:Ljava/lang/String; = "cz.acrobits.softphone.ACTION_CALL"

.field protected static final EXTRA_INTENT_PROCESSED:Ljava/lang/String; = "cz.acrobits.softphone.INTENT_PROCESSED"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mDeeplinkService:Lcz/acrobits/deeplink/DeeplinkService;

.field protected mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 35
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/deeplink/RouterActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 32
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method private dispatchCSC(Landroid/net/Uri;)V
    .locals 4

    .line 171
    invoke-static {p1}, Lcz/acrobits/deeplink/entity/CloudAccount;->parse(Landroid/net/Uri;)Lcz/acrobits/deeplink/entity/CloudAccount;

    move-result-object v0

    if-nez v0, :cond_0

    .line 174
    iget-object v0, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/deeplink/RouterDispatcher;->onMalformedInput(Landroid/content/Context;Landroid/net/Uri;)V

    return-void

    .line 177
    :cond_0
    sget-object p1, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {v0}, Lcz/acrobits/deeplink/entity/CloudAccount;->toSafeString()Ljava/lang/String;

    move-result-object v3

    aput-object v3, v1, v2

    const-string v2, "Router dispatching csc: %s"

    invoke-virtual {p1, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 178
    iget-object p1, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    invoke-interface {p1, p0, v0}, Lcz/acrobits/deeplink/RouterDispatcher;->onCloudAccount(Landroid/content/Context;Lcz/acrobits/deeplink/entity/CloudAccount;)V

    return-void
.end method

.method private dispatchCommand(Landroid/net/Uri;)V
    .locals 4

    .line 201
    invoke-direct {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->tryParseUrlCommand(Landroid/net/Uri;)Lcz/acrobits/browser/UrlCommandService$URLCommand;

    move-result-object v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_0

    .line 205
    sget-object v3, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v1

    const-string p1, "Router dispatching command: %s"

    invoke-virtual {v3, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 207
    iget-object p1, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    invoke-interface {p1, p0, v0}, Lcz/acrobits/deeplink/RouterDispatcher;->onCommand(Landroid/content/Context;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    goto :goto_0

    .line 211
    :cond_0
    sget-object v0, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v3

    aput-object v3, v2, v1

    const-string v1, "Router dispatching external url: %s"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 213
    iget-object v0, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/deeplink/RouterDispatcher;->onExternalUrl(Landroid/content/Context;Landroid/net/Uri;)V

    :goto_0
    return-void
.end method

.method private dispatchPhoneNumber(Landroid/net/Uri;)V
    .locals 6

    .line 153
    invoke-static {p1}, Lcz/acrobits/deeplink/entity/TelecomNumber;->parse(Landroid/net/Uri;)Lcz/acrobits/deeplink/entity/TelecomNumber;

    move-result-object v0

    if-nez v0, :cond_0

    .line 156
    iget-object v0, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/deeplink/RouterDispatcher;->onMalformedInput(Landroid/content/Context;Landroid/net/Uri;)V

    return-void

    .line 159
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->parseDialAction(Landroid/net/Uri;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p1

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-nez p1, :cond_1

    .line 161
    sget-object v3, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {v0}, Lcz/acrobits/deeplink/entity/TelecomNumber;->toString()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v1, v2

    const-string v2, "Router dispatching phoneNumber: %s"

    invoke-virtual {v3, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 163
    :cond_1
    sget-object v3, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    invoke-virtual {v0}, Lcz/acrobits/deeplink/entity/TelecomNumber;->toString()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v4, v2

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/DialAction;->toString()Ljava/lang/String;

    move-result-object v2

    aput-object v2, v4, v1

    const-string v1, "Router dispatching phoneNumber: %s, dialAction: %s"

    invoke-virtual {v3, v1, v4}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 164
    :goto_0
    iget-object v1, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    invoke-interface {v1, p0, v0, p1}, Lcz/acrobits/deeplink/RouterDispatcher;->onPhoneNumber(Landroid/content/Context;Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V

    return-void
.end method

.method private dispatchProvisioning(Landroid/net/Uri;)V
    .locals 5

    .line 185
    invoke-virtual {p1}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v0

    const-string v1, "s"

    .line 186
    invoke-virtual {v0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v0

    .line 187
    invoke-virtual {p1}, Landroid/net/Uri;->getSchemeSpecificPart()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/deeplink/RouterActivity;->sanitizeUri(Landroid/net/Uri;)Landroid/net/Uri;

    move-result-object v1

    if-nez v1, :cond_0

    .line 190
    iget-object v0, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/deeplink/RouterDispatcher;->onMalformedInput(Landroid/content/Context;Landroid/net/Uri;)V

    return-void

    .line 193
    :cond_0
    sget-object v2, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v3, v4

    const-string p1, "Router dispatching provisioning: %s"

    invoke-virtual {v2, p1, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 194
    iget-object p1, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    invoke-interface {p1, p0, v1, v0}, Lcz/acrobits/deeplink/RouterDispatcher;->onProvisioning(Landroid/content/Context;Landroid/net/Uri;Z)V

    return-void
.end method

.method private isProvisioned()Z
    .locals 1

    .line 309
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->isProvisioned()Z

    move-result v0

    return v0
.end method

.method private tryParseUrlCommand(Landroid/net/Uri;)Lcz/acrobits/browser/UrlCommandService$URLCommand;
    .locals 4

    .line 224
    :try_start_0
    invoke-static {p1}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->fromUri(Landroid/net/Uri;)Lcz/acrobits/browser/UrlCommandService$URLCommand;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    move-exception v0

    .line 228
    sget-object v1, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    const/4 p1, 0x1

    aput-object v0, v2, p1

    const-string p1, "Failed to handle URL %s, %s"

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method


# virtual methods
.method protected ensureAppRunning()V
    .locals 1

    .line 301
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_0

    .line 302
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    :cond_0
    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 57
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 59
    const-class p1, Lcz/acrobits/deeplink/DeeplinkService;

    invoke-static {p1}, Lcz/acrobits/deeplink/RouterActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/deeplink/DeeplinkService;

    iput-object p1, p0, Lcz/acrobits/deeplink/RouterActivity;->mDeeplinkService:Lcz/acrobits/deeplink/DeeplinkService;

    .line 61
    invoke-virtual {p0}, Lcz/acrobits/deeplink/RouterActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 64
    invoke-virtual {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->onNewIntent(Landroid/content/Intent;)V

    .line 66
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/deeplink/RouterActivity;->finish()V

    return-void
.end method

.method protected onDial(Landroid/content/Intent;)V
    .locals 0

    .line 142
    invoke-virtual {p1}, Landroid/content/Intent;->getData()Landroid/net/Uri;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->sanitizeUri(Landroid/net/Uri;)Landroid/net/Uri;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 146
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->dispatchPhoneNumber(Landroid/net/Uri;)V

    return-void
.end method

.method protected onNewIntent(Landroid/content/Intent;)V
    .locals 5

    .line 74
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onNewIntent(Landroid/content/Intent;)V

    const-string v0, "cz.acrobits.softphone.INTENT_PROCESSED"

    const/4 v1, 0x0

    .line 76
    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v2

    if-eqz v2, :cond_0

    return-void

    :cond_0
    const/4 v2, 0x1

    .line 78
    invoke-virtual {p1, v0, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 80
    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    const/4 v3, -0x1

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v4

    sparse-switch v4, :sswitch_data_0

    :goto_0
    move v1, v3

    goto :goto_1

    :sswitch_0
    const-string v1, "android.intent.action.CALL_PRIVILEGED"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x3

    goto :goto_1

    :sswitch_1
    const-string v1, "android.intent.action.VIEW"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    goto :goto_0

    :cond_2
    const/4 v1, 0x2

    goto :goto_1

    :sswitch_2
    const-string v1, "android.intent.action.DIAL"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    goto :goto_0

    :cond_3
    move v1, v2

    goto :goto_1

    :sswitch_3
    const-string v2, "android.intent.action.CALL"

    invoke-virtual {v0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_4

    goto :goto_0

    :cond_4
    :goto_1
    packed-switch v1, :pswitch_data_0

    .line 91
    sget-object v0, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Router received unsupported intent "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    const-string v2, ""

    invoke-static {p1, v2}, Ljava/util/Objects;->toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_2

    .line 83
    :pswitch_0
    invoke-virtual {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->onView(Landroid/content/Intent;)V

    goto :goto_2

    .line 88
    :pswitch_1
    invoke-virtual {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->onDial(Landroid/content/Intent;)V

    :goto_2
    return-void

    :sswitch_data_0
    .sparse-switch
        -0x45f5ef5d -> :sswitch_3
        -0x45f55e4b -> :sswitch_2
        -0x45ed2f16 -> :sswitch_1
        0x77545cef -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_1
        :pswitch_0
        :pswitch_1
    .end packed-switch
.end method

.method protected onView(Landroid/content/Intent;)V
    .locals 3

    .line 112
    invoke-virtual {p1}, Landroid/content/Intent;->getData()Landroid/net/Uri;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->sanitizeUri(Landroid/net/Uri;)Landroid/net/Uri;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 117
    :cond_0
    invoke-virtual {p1}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/deeplink/RouterActivity;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 118
    invoke-direct {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->dispatchPhoneNumber(Landroid/net/Uri;)V

    goto :goto_0

    .line 119
    :cond_1
    invoke-virtual {p1}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v0

    const-string v1, "http"

    invoke-static {v0, v1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    invoke-virtual {p1}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v0

    const-string v1, "https"

    invoke-static {v0, v1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 125
    :cond_2
    invoke-virtual {p1}, Landroid/net/Uri;->getPathSegments()Ljava/util/List;

    move-result-object v0

    .line 126
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    const/4 v2, 0x2

    if-eq v1, v2, :cond_3

    .line 128
    iget-object v0, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/deeplink/RouterDispatcher;->onMalformedInput(Landroid/content/Context;Landroid/net/Uri;)V

    return-void

    .line 131
    :cond_3
    new-instance p1, Landroid/net/Uri$Builder;

    invoke-direct {p1}, Landroid/net/Uri$Builder;-><init>()V

    const/4 v1, 0x0

    .line 132
    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    invoke-static {v1}, Landroid/net/Uri;->decode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/net/Uri$Builder;->scheme(Ljava/lang/String;)Landroid/net/Uri$Builder;

    move-result-object p1

    const/4 v1, 0x1

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/net/Uri$Builder;->encodedAuthority(Ljava/lang/String;)Landroid/net/Uri$Builder;

    move-result-object p1

    invoke-virtual {p1}, Landroid/net/Uri$Builder;->build()Landroid/net/Uri;

    move-result-object p1

    .line 135
    :cond_4
    :goto_0
    invoke-virtual {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->parseViewUri(Landroid/net/Uri;)V

    return-void
.end method

.method protected parseDialAction(Landroid/net/Uri;)Lcz/acrobits/libsoftphone/data/DialAction;
    .locals 4

    const-string v0, "dialAction"

    const/4 v1, 0x0

    .line 240
    :try_start_0
    new-instance v2, Landroid/net/UrlQuerySanitizer;

    invoke-virtual {p1}, Landroid/net/Uri;->getSchemeSpecificPart()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v2, p1}, Landroid/net/UrlQuerySanitizer;-><init>(Ljava/lang/String;)V

    .line 241
    invoke-virtual {v2, v0}, Landroid/net/UrlQuerySanitizer;->hasParameter(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-virtual {v2, v0}, Landroid/net/UrlQuerySanitizer;->getValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/data/DialAction;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p1

    goto :goto_0

    :cond_0
    move-object p1, v1

    .line 242
    :goto_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/data/DialAction;->isEmpty(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result v0

    if-nez v0, :cond_1

    return-object p1

    .line 246
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/deeplink/RouterActivity;->isProvisioned()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 248
    invoke-virtual {p0}, Lcz/acrobits/deeplink/RouterActivity;->ensureAppRunning()V

    .line 249
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->defaultUriDialAction:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    .line 250
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 251
    invoke-static {p1}, Lcz/acrobits/libsoftphone/data/DialAction;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p1

    return-object p1

    .line 254
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/deeplink/RouterActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    const-string v0, "android.intent.action.CALL"

    .line 256
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    const-string v0, "android.intent.action.CALL_PRIVILEGED"

    .line 257
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    const-string v0, "cz.acrobits.softphone.ACTION_CALL"

    .line 258
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_4

    .line 260
    :cond_3
    sget-object p1, Lcz/acrobits/libsoftphone/data/DialAction;->VOICE_CALL:Lcz/acrobits/libsoftphone/data/DialAction;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object p1

    :catchall_0
    move-exception p1

    .line 264
    sget-object v0, Lcz/acrobits/deeplink/RouterActivity;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {p1}, Ljava/lang/Throwable;->toString()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v3

    const-string p1, "Dial action parsing failed, reason: %s"

    invoke-virtual {v0, p1, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_4
    return-object v1
.end method

.method protected parseViewUri(Landroid/net/Uri;)V
    .locals 2

    .line 273
    iget-object v0, p0, Lcz/acrobits/deeplink/RouterActivity;->mDeeplinkService:Lcz/acrobits/deeplink/DeeplinkService;

    invoke-interface {v0, p1}, Lcz/acrobits/deeplink/DeeplinkService;->tryResolveUri(Landroid/net/Uri;)Lcz/acrobits/deeplink/entity/SupportedScheme;

    move-result-object v0

    if-nez v0, :cond_0

    .line 276
    sget p1, Lcz/acrobits/gui/softphone/R$string;->link_uri_operation_error:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    .line 280
    :cond_0
    sget-object v1, Lcz/acrobits/deeplink/RouterActivity$1;->$SwitchMap$cz$acrobits$deeplink$entity$SupportedScheme$Type:[I

    invoke-virtual {v0}, Lcz/acrobits/deeplink/entity/SupportedScheme;->getType()Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_4

    const/4 v1, 0x2

    if-eq v0, v1, :cond_3

    const/4 v1, 0x3

    if-eq v0, v1, :cond_2

    const/4 v1, 0x4

    if-eq v0, v1, :cond_1

    goto :goto_0

    .line 292
    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->dispatchCommand(Landroid/net/Uri;)V

    goto :goto_0

    .line 289
    :cond_2
    invoke-direct {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->dispatchProvisioning(Landroid/net/Uri;)V

    goto :goto_0

    .line 286
    :cond_3
    invoke-direct {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->dispatchCSC(Landroid/net/Uri;)V

    goto :goto_0

    .line 283
    :cond_4
    invoke-direct {p0, p1}, Lcz/acrobits/deeplink/RouterActivity;->dispatchPhoneNumber(Landroid/net/Uri;)V

    :goto_0
    return-void
.end method

.method protected sanitizeUri(Landroid/net/Uri;)Landroid/net/Uri;
    .locals 2

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    .line 102
    :cond_0
    invoke-virtual {p1}, Landroid/net/Uri;->getSchemeSpecificPart()Ljava/lang/String;

    move-result-object v1

    if-nez v1, :cond_1

    return-object v0

    .line 105
    :cond_1
    invoke-static {p1}, Lcz/acrobits/util/ParsingUtil;->convertToRFC2396(Landroid/net/Uri;)Landroid/net/Uri;

    move-result-object p1

    return-object p1
.end method

.method public setDispatcher(Lcz/acrobits/deeplink/RouterDispatcher;)V
    .locals 0

    .line 49
    iput-object p1, p0, Lcz/acrobits/deeplink/RouterActivity;->mDispatcher:Lcz/acrobits/deeplink/RouterDispatcher;

    return-void
.end method
