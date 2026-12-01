.class public Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract;
.super Landroidx/activity/result/contract/ActivityResultContract;
.source "NewDndRuleActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/NewDndRuleActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Contract"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/activity/result/contract/ActivityResultContract<",
        "Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;",
        "Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;",
        ">;"
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 50
    invoke-direct {p0}, Landroidx/activity/result/contract/ActivityResultContract;-><init>()V

    return-void
.end method


# virtual methods
.method public createIntent(Landroid/content/Context;Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;)Landroid/content/Intent;
    .locals 2

    .line 82
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    if-eqz p2, :cond_0

    .line 83
    sget v1, Lcz/acrobits/gui/softphone/R$string;->edit_rule:I

    goto :goto_0

    :cond_0
    sget v1, Lcz/acrobits/gui/softphone/R$string;->new_dnd_rule:I

    :goto_0
    invoke-virtual {p1, v1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v1, "LABEL"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p1

    if-eqz p2, :cond_1

    .line 84
    iget-object v0, p2, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;->mRule:Lcz/acrobits/data/dnd/DndRule;

    goto :goto_1

    :cond_1
    new-instance v0, Lcz/acrobits/data/dnd/DndRule;

    invoke-direct {v0}, Lcz/acrobits/data/dnd/DndRule;-><init>()V

    :goto_1
    const-string v1, "extra_dnd_rule"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    move-result-object p1

    if-eqz p2, :cond_2

    .line 85
    iget p2, p2, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;->mPosition:I

    goto :goto_2

    :cond_2
    const/4 p2, -0x1

    :goto_2
    const-string v0, "extra_entry_index"

    invoke-virtual {p1, v0, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic createIntent(Landroid/content/Context;Ljava/lang/Object;)Landroid/content/Intent;
    .locals 0

    .line 50
    check-cast p2, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract;->createIntent(Landroid/content/Context;Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public parseResult(ILandroid/content/Intent;)Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;
    .locals 2

    if-eqz p2, :cond_0

    .line 94
    new-instance p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;

    const/4 v0, -0x1

    const-string v1, "extra_entry_index"

    .line 95
    invoke-virtual {p2, v1, v0}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result v0

    const-string v1, "extra_dnd_rule"

    .line 96
    invoke-virtual {p2, v1}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p2

    check-cast p2, Lcz/acrobits/data/dnd/DndRule;

    invoke-direct {p1, v0, p2}, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;-><init>(ILcz/acrobits/data/dnd/DndRule;)V

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public bridge synthetic parseResult(ILandroid/content/Intent;)Ljava/lang/Object;
    .locals 0

    .line 50
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract;->parseResult(ILandroid/content/Intent;)Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;

    move-result-object p1

    return-object p1
.end method
