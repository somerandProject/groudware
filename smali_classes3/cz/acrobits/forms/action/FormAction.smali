.class public Lcz/acrobits/forms/action/FormAction;
.super Lcz/acrobits/forms/action/Action;
.source "FormAction.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/action/FormAction$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final TYPES_INFLATER:Lcz/acrobits/reflect/JsonInflater;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/reflect/JsonInflater<",
            "Lcz/acrobits/forms/activity/Activity;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private mName:Ljava/lang/String;

.field private mTitle:Ljava/lang/String;

.field private mType:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 30
    const-class v0, Lcz/acrobits/forms/action/FormAction;

    invoke-static {v0}, Lcz/acrobits/forms/action/Action;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/action/FormAction;->LOG:Lcz/acrobits/ali/Log;

    .line 44
    new-instance v0, Lcz/acrobits/reflect/JsonInflater;

    const-class v1, Lcz/acrobits/forms/activity/Activity;

    const/4 v2, 0x0

    new-array v2, v2, [Ljava/lang/Class;

    invoke-direct {v0, v1, v2}, Lcz/acrobits/reflect/JsonInflater;-><init>(Ljava/lang/Class;[Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/action/FormAction;->TYPES_INFLATER:Lcz/acrobits/reflect/JsonInflater;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 76
    invoke-direct {p0, p1}, Lcz/acrobits/forms/action/Action;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "name"

    .line 80
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/action/FormAction;->mName:Ljava/lang/String;

    const-string v0, "type"

    .line 81
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/action/FormAction;->mType:Ljava/lang/String;

    const-string v0, "title"

    .line 82
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/action/FormAction;->mTitle:Ljava/lang/String;

    :cond_0
    return-void
.end method


# virtual methods
.method public getNestedFormClass()Ljava/lang/Class;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation

    .line 116
    invoke-static {}, Lcz/acrobits/forms/activity/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    .line 117
    iget-object v1, p0, Lcz/acrobits/forms/action/FormAction;->mType:Ljava/lang/String;

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    sget-object v0, Lcz/acrobits/forms/action/FormAction;->TYPES_INFLATER:Lcz/acrobits/reflect/JsonInflater;

    invoke-virtual {v0, v1}, Lcz/acrobits/reflect/JsonInflater;->find(Ljava/lang/String;)Ljava/lang/Class;

    move-result-object v0

    goto :goto_0

    :cond_0
    if-eqz v0, :cond_1

    .line 118
    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    goto :goto_0

    :cond_1
    move-object v0, v2

    :goto_0
    if-nez v0, :cond_2

    .line 121
    sget-object v0, Lcz/acrobits/forms/action/FormAction;->LOG:Lcz/acrobits/ali/Log;

    sget v1, Lcz/acrobits/gui/R$string;->forms_action_invalid:I

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    iget-object v5, p0, Lcz/acrobits/forms/action/FormAction;->mType:Ljava/lang/String;

    aput-object v5, v3, v4

    invoke-static {v0, v1, v3}, Lcz/acrobits/util/LogUtil;->error(Lcz/acrobits/ali/Log;I[Ljava/lang/Object;)V

    return-object v2

    :cond_2
    return-object v0
.end method

.method public getType()Ljava/lang/String;
    .locals 1

    .line 133
    iget-object v0, p0, Lcz/acrobits/forms/action/FormAction;->mType:Ljava/lang/String;

    return-object v0
.end method

.method public trigger(Lcz/acrobits/forms/widget/Widget;)V
    .locals 3

    .line 96
    iget-object v0, p0, Lcz/acrobits/forms/action/FormAction;->mController:Lcz/acrobits/forms/FormController;

    invoke-interface {v0}, Lcz/acrobits/forms/FormController;->save()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 99
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/forms/action/FormAction;->getNestedFormClass()Ljava/lang/Class;

    move-result-object v1

    if-nez v1, :cond_1

    return-void

    .line 103
    :cond_1
    new-instance v2, Landroid/content/Intent;

    invoke-direct {v2, v0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 104
    iget-object v0, p0, Lcz/acrobits/forms/action/FormAction;->mName:Ljava/lang/String;

    if-eqz v0, :cond_2

    const-string v1, "FORM_NAME"

    .line 105
    invoke-virtual {v2, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 106
    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/action/FormAction;->mTitle:Ljava/lang/String;

    if-eqz v0, :cond_3

    goto :goto_0

    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Widget;->getTitleJson()Ljava/lang/String;

    move-result-object v0

    :goto_0
    if-eqz v0, :cond_4

    const-string p1, "LABEL"

    .line 108
    invoke-virtual {v2, p1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 109
    :cond_4
    iget-object p1, p0, Lcz/acrobits/forms/action/FormAction;->mController:Lcz/acrobits/forms/FormController;

    invoke-interface {p1, v2}, Lcz/acrobits/forms/FormController;->open(Landroid/content/Intent;)V

    return-void
.end method
