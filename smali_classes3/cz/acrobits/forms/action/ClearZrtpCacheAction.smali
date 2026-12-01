.class public Lcz/acrobits/forms/action/ClearZrtpCacheAction;
.super Lcz/acrobits/forms/action/Action;
.source "ClearZrtpCacheAction.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 26
    invoke-direct {p0, p1}, Lcz/acrobits/forms/action/Action;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method static synthetic lambda$trigger$0(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 38
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->clearCache()V

    .line 39
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$trigger$1(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 44
    invoke-interface {p0}, Landroid/content/DialogInterface;->cancel()V

    return-void
.end method


# virtual methods
.method public trigger(Lcz/acrobits/forms/widget/Widget;)V
    .locals 2

    .line 34
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-direct {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 35
    sget v0, Lcz/acrobits/gui/R$string;->reset_zrtp_cache:I

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 36
    sget-object v0, Lcz/acrobits/forms/action/ClearZrtpCacheAction$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/forms/action/ClearZrtpCacheAction$$ExternalSyntheticLambda0;

    const v1, 0x104000a

    invoke-virtual {p1, v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 43
    sget-object v0, Lcz/acrobits/forms/action/ClearZrtpCacheAction$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/action/ClearZrtpCacheAction$$ExternalSyntheticLambda1;

    const/high16 v1, 0x1040000

    invoke-virtual {p1, v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 46
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 47
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 48
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method
