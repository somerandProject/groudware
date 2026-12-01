.class public Lcz/acrobits/forms/action/LinkAction;
.super Lcz/acrobits/forms/action/Action;
.source "LinkAction.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/action/LinkAction$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mExternal:Ljava/lang/Boolean;

.field private mHref:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 31
    const-class v0, Lcz/acrobits/forms/action/LinkAction;

    invoke-static {v0}, Lcz/acrobits/forms/action/Action;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/action/LinkAction;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 64
    invoke-direct {p0, p1}, Lcz/acrobits/forms/action/Action;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const/4 v0, 0x0

    .line 34
    iput-object v0, p0, Lcz/acrobits/forms/action/LinkAction;->mExternal:Ljava/lang/Boolean;

    if-eqz p1, :cond_0

    const-string v0, "external"

    .line 68
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/action/LinkAction;->mExternal:Ljava/lang/Boolean;

    const-string v0, "href"

    .line 69
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/action/LinkAction;->mHref:Ljava/lang/String;

    .line 72
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/action/LinkAction;->mHref:Ljava/lang/String;

    if-eqz p1, :cond_1

    .line 74
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object p1

    .line 75
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 77
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/action/LinkAction;->mHref:Ljava/lang/String;

    .line 78
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object p1

    .line 77
    invoke-virtual {v0, v1, p1}, Lcz/acrobits/content/GuiContext;->replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/action/LinkAction;->mHref:Ljava/lang/String;

    goto :goto_0

    .line 82
    :cond_1
    sget-object p1, Lcz/acrobits/forms/action/LinkAction;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Link reference required"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_2
    :goto_0
    return-void
.end method


# virtual methods
.method public trigger(Lcz/acrobits/forms/widget/Widget;)V
    .locals 4

    .line 96
    iget-object v0, p0, Lcz/acrobits/forms/action/LinkAction;->mHref:Ljava/lang/String;

    if-nez v0, :cond_0

    return-void

    .line 99
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/action/LinkAction;->mController:Lcz/acrobits/forms/FormController;

    invoke-interface {v0}, Lcz/acrobits/forms/FormController;->save()Z

    move-result v0

    if-nez v0, :cond_1

    return-void

    .line 103
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/action/LinkAction;->mExternal:Ljava/lang/Boolean;

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-static {v0, v2}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-nez v0, :cond_4

    .line 105
    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result v0

    if-nez v0, :cond_2

    goto :goto_0

    .line 119
    :cond_2
    new-instance v0, Landroid/content/Intent;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    const-class v2, Lcz/acrobits/forms/activity/WebViewActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 120
    iget-object v1, p0, Lcz/acrobits/forms/action/LinkAction;->mHref:Ljava/lang/String;

    const-string v2, "extra_url"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 121
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Widget;->getTitleJson()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_3

    const-string v1, "LABEL"

    .line 123
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 125
    :cond_3
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void

    .line 107
    :cond_4
    :goto_0
    new-instance p1, Landroid/content/Intent;

    iget-object v0, p0, Lcz/acrobits/forms/action/LinkAction;->mHref:Ljava/lang/String;

    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    const-string v2, "android.intent.action.VIEW"

    invoke-direct {p1, v2, v0}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 108
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v0

    if-eqz v0, :cond_5

    .line 109
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    goto :goto_1

    .line 112
    :cond_5
    sget-object p1, Lcz/acrobits/forms/action/LinkAction;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v1, [Ljava/lang/Object;

    iget-object v2, p0, Lcz/acrobits/forms/action/LinkAction;->mHref:Ljava/lang/String;

    const/4 v3, 0x0

    aput-object v2, v0, v3

    const-string v2, "No application can open URL: %s"

    invoke-virtual {p1, v2, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 113
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$string;->forms_action_link_unhandled:I

    new-array v1, v1, [Ljava/lang/Object;

    iget-object v2, p0, Lcz/acrobits/forms/action/LinkAction;->mHref:Ljava/lang/String;

    aput-object v2, v1, v3

    invoke-virtual {p1, v0, v1}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->shortToast(Ljava/lang/String;)V

    :goto_1
    return-void
.end method
