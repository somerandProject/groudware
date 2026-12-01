.class public Lcz/acrobits/forms/action/ShareAction;
.super Lcz/acrobits/forms/action/Action;
.source "ShareAction.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/action/ShareAction$Attributes;
    }
.end annotation


# static fields
.field private static final EMAIL:Ljava/lang/String; = "email"

.field private static final FACEBOOK:Ljava/lang/String; = "facebook"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mVia:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 37
    const-class v0, Lcz/acrobits/forms/action/ShareAction;

    invoke-static {v0}, Lcz/acrobits/forms/action/Action;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/action/ShareAction;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 60
    invoke-direct {p0, p1}, Lcz/acrobits/forms/action/Action;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-nez p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const-string v0, "via"

    .line 61
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    :goto_0
    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/action/ShareAction;->mVia:Ljava/lang/String;

    return-void
.end method

.method private getDecodedResourceText(I)Ljava/lang/String;
    .locals 4

    .line 150
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 151
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    invoke-static {}, Lcz/acrobits/forms/action/ShareAction;->getDefaultAccountXml()Lcz/acrobits/ali/Xml;

    move-result-object v2

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/content/GuiContext;->replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->decode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 155
    sget-object v1, Lcz/acrobits/forms/action/ShareAction;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Could not find resource: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p1, " - "

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Landroid/content/res/Resources$NotFoundException;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p1, 0x0

    :goto_0
    if-nez p1, :cond_0

    const-string p1, ""

    :cond_0
    return-object p1
.end method

.method private static getDefaultAccountXml()Lcz/acrobits/ali/Xml;
    .locals 2

    .line 170
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-nez v0, :cond_0

    .line 172
    new-instance v0, Lcz/acrobits/ali/Xml;

    const-string v1, "account"

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    goto :goto_0

    .line 173
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v0

    :goto_0
    return-object v0
.end method

.method private shareEmail()V
    .locals 4

    .line 102
    sget v0, Lcz/acrobits/gui/R$string;->share_template_subject:I

    invoke-direct {p0, v0}, Lcz/acrobits/forms/action/ShareAction;->getDecodedResourceText(I)Ljava/lang/String;

    move-result-object v0

    .line 103
    sget v1, Lcz/acrobits/gui/R$string;->share_template_message:I

    invoke-direct {p0, v1}, Lcz/acrobits/forms/action/ShareAction;->getDecodedResourceText(I)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/Html;->fromHtml(Ljava/lang/String;)Landroid/text/Spanned;

    move-result-object v1

    .line 105
    new-instance v2, Landroid/content/Intent;

    invoke-direct {v2}, Landroid/content/Intent;-><init>()V

    const-string v3, "android.intent.action.SEND"

    .line 107
    invoke-virtual {v2, v3}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v2

    const-string v3, "text/plain"

    .line 108
    invoke-virtual {v2, v3}, Landroid/content/Intent;->setType(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v2

    const-string v3, "android.intent.extra.SUBJECT"

    .line 109
    invoke-virtual {v2, v3, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    const-string v2, "android.intent.extra.TEXT"

    .line 110
    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/CharSequence;)Landroid/content/Intent;

    move-result-object v0

    .line 111
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->forms_action_share_email_send:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 105
    invoke-static {v0, v1}, Landroid/content/Intent;->createChooser(Landroid/content/Intent;Ljava/lang/CharSequence;)Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/action/ShareAction;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private shareFacebook()V
    .locals 5

    .line 118
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    .line 119
    iget-object v1, v0, Lcz/acrobits/content/GuiContext;->facebookShareUrl:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 120
    invoke-static {}, Lcz/acrobits/forms/action/ShareAction;->getDefaultAccountXml()Lcz/acrobits/ali/Xml;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/content/GuiContext;->replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->decode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 122
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.intent.action.SEND"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const-string v2, "text/plain"

    .line 123
    invoke-virtual {v1, v2}, Landroid/content/Intent;->setType(Ljava/lang/String;)Landroid/content/Intent;

    const-string v2, "android.intent.extra.TEXT"

    .line 124
    invoke-virtual {v1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 126
    invoke-virtual {p0}, Lcz/acrobits/forms/action/ShareAction;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    const/4 v2, 0x0

    .line 127
    invoke-virtual {v0, v1, v2}, Landroid/content/pm/PackageManager;->queryIntentActivities(Landroid/content/Intent;I)Ljava/util/List;

    move-result-object v0

    .line 128
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/content/pm/ResolveInfo;

    .line 130
    iget-object v2, v2, Landroid/content/pm/ResolveInfo;->activityInfo:Landroid/content/pm/ActivityInfo;

    .line 131
    iget-object v3, v2, Landroid/content/pm/ActivityInfo;->applicationInfo:Landroid/content/pm/ApplicationInfo;

    iget-object v3, v3, Landroid/content/pm/ApplicationInfo;->packageName:Ljava/lang/String;

    const-string v4, "facebook"

    invoke-virtual {v3, v4}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 133
    iget-object v0, v2, Landroid/content/pm/ActivityInfo;->applicationInfo:Landroid/content/pm/ApplicationInfo;

    iget-object v0, v0, Landroid/content/pm/ApplicationInfo;->packageName:Ljava/lang/String;

    invoke-virtual {v1, v0}, Landroid/content/Intent;->setPackage(Ljava/lang/String;)Landroid/content/Intent;

    .line 134
    invoke-virtual {p0, v1}, Lcz/acrobits/forms/action/ShareAction;->startActivity(Landroid/content/Intent;)V

    return-void

    .line 139
    :cond_1
    sget v0, Lcz/acrobits/gui/R$string;->fb_not_installed:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method


# virtual methods
.method public trigger(Lcz/acrobits/forms/widget/Widget;)V
    .locals 4

    .line 75
    iget-object p1, p0, Lcz/acrobits/forms/action/ShareAction;->mVia:Ljava/lang/String;

    if-nez p1, :cond_0

    return-void

    .line 78
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/action/ShareAction;->mController:Lcz/acrobits/forms/FormController;

    invoke-interface {p1}, Lcz/acrobits/forms/FormController;->save()Z

    move-result p1

    if-nez p1, :cond_1

    return-void

    .line 81
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/action/ShareAction;->mVia:Ljava/lang/String;

    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    const-string v0, "email"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    const-string v0, "facebook"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    .line 94
    sget-object p1, Lcz/acrobits/forms/action/ShareAction;->LOG:Lcz/acrobits/ali/Log;

    sget v0, Lcz/acrobits/gui/R$string;->forms_action_share_invalid:I

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    iget-object v3, p0, Lcz/acrobits/forms/action/ShareAction;->mVia:Ljava/lang/String;

    aput-object v3, v1, v2

    invoke-static {p1, v0, v1}, Lcz/acrobits/util/LogUtil;->error(Lcz/acrobits/ali/Log;I[Ljava/lang/Object;)V

    goto :goto_0

    .line 90
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/forms/action/ShareAction;->shareFacebook()V

    goto :goto_0

    .line 85
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/forms/action/ShareAction;->shareEmail()V

    :goto_0
    return-void
.end method
