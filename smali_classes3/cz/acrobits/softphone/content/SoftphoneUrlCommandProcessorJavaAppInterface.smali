.class public Lcz/acrobits/softphone/content/SoftphoneUrlCommandProcessorJavaAppInterface;
.super Lcz/acrobits/content/UrlCommandProcessorJavaAppInterface;
.source "SoftphoneUrlCommandProcessorJavaAppInterface.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 10
    invoke-direct {p0}, Lcz/acrobits/content/UrlCommandProcessorJavaAppInterface;-><init>()V

    return-void
.end method


# virtual methods
.method public showTabWithId(Ljava/lang/String;)V
    .locals 3

    .line 19
    new-instance v0, Landroid/content/Intent;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 20
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    move-result-object v0

    const-string v1, "cz.acrobits.softphone.TAB_ID"

    .line 21
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const-string p1, "cz.acrobits.softphone.SHOW_TAB"

    .line 22
    invoke-virtual {v0, p1}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 23
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method
