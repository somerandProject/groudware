.class public final Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;
.super Ljava/lang/Object;
.source "NotificationIntentFactory.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;
    }
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static getCallBackIntent(Landroid/content/Context;Ljava/lang/String;)Landroid/content/Intent;
    .locals 3

    .line 55
    const-class v0, Lcz/acrobits/softphone/app/HomeActivity;

    const-string v1, "cz.acrobits.softphone.ROUTER_PHONE"

    invoke-static {p0, v0, v1}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    const/4 v0, 0x2

    new-array v0, v0, [Landroid/os/Parcelable;

    .line 56
    invoke-static {p1}, Lcz/acrobits/deeplink/entity/TelecomNumber;->parse(Ljava/lang/String;)Lcz/acrobits/deeplink/entity/TelecomNumber;

    move-result-object p1

    const/4 v2, 0x0

    aput-object p1, v0, v2

    sget-object p1, Lcz/acrobits/libsoftphone/data/DialAction;->VOICE_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    const/4 v2, 0x1

    aput-object p1, v0, v2

    invoke-virtual {p0, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Landroid/os/Parcelable;)Landroid/content/Intent;

    move-result-object p0

    return-object p0
.end method

.method public static getCallNotificationTitle(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .locals 4

    .line 63
    invoke-static {p0}, Lcz/acrobits/softphone/message/MessageUtil;->getEventAddress(Lcz/acrobits/libsoftphone/event/Event;)Ljava/lang/String;

    move-result-object p0

    .line 65
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-ge v0, v1, :cond_0

    .line 66
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->notification_bullet:I

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    const/4 p0, 0x1

    .line 67
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v3

    aput-object v3, v2, p0

    .line 66
    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    :cond_0
    return-object p0
.end method

.method public static getConversationIntent(Landroid/content/Context;Ljava/lang/String;)Landroid/content/Intent;
    .locals 3

    .line 47
    const-class v0, Lcz/acrobits/softphone/message/MessageDetailActivity;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "cz.acrobits.softphone.MESSAGE"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {p0, v0, v1}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    const-string v0, "streamKey"

    .line 48
    invoke-virtual {p0, v0, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    return-object p0
.end method

.method public static getConversationIntent(Landroid/content/Context;Z)Landroid/content/Intent;
    .locals 1

    if-eqz p1, :cond_0

    .line 40
    const-class p1, Lcz/acrobits/softphone/message/MessageDetailActivity;

    goto :goto_0

    :cond_0
    const-class p1, Lcz/acrobits/softphone/app/HomeActivity;

    :goto_0
    const-string v0, "cz.acrobits.softphone.MESSAGE"

    invoke-static {p0, p1, v0}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    return-object p0
.end method

.method public static getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/lang/Class<",
            "+",
            "Landroid/app/Activity;",
            ">;",
            "Ljava/lang/String;",
            ")",
            "Landroid/content/Intent;"
        }
    .end annotation

    .line 76
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0, p0, p1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 p0, 0x10000000

    .line 77
    invoke-virtual {v0, p0}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object p0

    .line 79
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 80
    invoke-virtual {p0, p2}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    :cond_0
    return-object p0
.end method
