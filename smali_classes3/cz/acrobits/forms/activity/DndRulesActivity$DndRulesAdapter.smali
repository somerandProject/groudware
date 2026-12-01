.class Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "DndRulesActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/DndRulesActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "DndRulesAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;",
        ">;"
    }
.end annotation


# instance fields
.field private mEditMode:Z

.field final synthetic this$0:Lcz/acrobits/forms/activity/DndRulesActivity;


# direct methods
.method static bridge synthetic -$$Nest$fgetmEditMode(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->mEditMode:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fputmEditMode(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->mEditMode:Z

    return-void
.end method

.method private constructor <init>(Lcz/acrobits/forms/activity/DndRulesActivity;)V
    .locals 0

    .line 281
    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    const/4 p1, 0x0

    .line 284
    iput-boolean p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->mEditMode:Z

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/forms/activity/DndRulesActivity;Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 401
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmDndRules(Lcz/acrobits/forms/activity/DndRulesActivity;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public isEditMode()Z
    .locals 1

    .line 408
    iget-boolean v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->mEditMode:Z

    return v0
.end method

.method public synthetic lambda$onBindViewHolder$0$cz-acrobits-forms-activity-DndRulesActivity$DndRulesAdapter(Lcz/acrobits/data/dnd/DndRule;Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;)V
    .locals 5

    .line 331
    invoke-virtual {p1}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_2

    .line 333
    iget-object p1, p2, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->name:Landroid/widget/TextView;

    invoke-virtual {p1}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object p1

    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    .line 335
    iget-object v0, p2, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->name:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getLayout()Landroid/text/Layout;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/text/Layout;->getEllipsisStart(I)I

    move-result v0

    .line 336
    iget-object v2, p2, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->nameOverflow:Landroid/widget/TextView;

    const/4 v3, 0x4

    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setVisibility(I)V

    if-lez v0, :cond_2

    .line 337
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v2

    if-ge v0, v2, :cond_2

    .line 339
    iget-object v2, p2, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->nameOverflow:Landroid/widget/TextView;

    invoke-virtual {v2, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 340
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v2

    invoke-virtual {p1, v0, v2}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p1

    move v0, v1

    move v2, v0

    :cond_0
    :goto_0
    const/4 v3, -0x1

    if-eq v0, v3, :cond_1

    const-string v4, ", "

    .line 349
    invoke-virtual {p1, v4, v0}, Ljava/lang/String;->indexOf(Ljava/lang/String;I)I

    move-result v0

    if-eq v0, v3, :cond_0

    add-int/lit8 v2, v2, 0x1

    add-int/lit8 v0, v0, 0x2

    goto :goto_0

    .line 357
    :cond_1
    iget-object p1, p2, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->nameOverflow:Landroid/widget/TextView;

    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    sget v3, Lcz/acrobits/gui/softphone/R$string;->dnd_rule_name_overflow_text:I

    const/4 v4, 0x1

    new-array v4, v4, [Ljava/lang/Object;

    .line 358
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    aput-object v2, v4, v1

    invoke-virtual {v0, v3, v4}, Lcz/acrobits/forms/activity/DndRulesActivity;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 362
    :cond_2
    iget-object p1, p2, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->nameOverflow:Landroid/widget/TextView;

    invoke-virtual {p1}, Landroid/widget/TextView;->requestLayout()V

    return-void
.end method

.method public synthetic lambda$onBindViewHolder$1$cz-acrobits-forms-activity-DndRulesActivity$DndRulesAdapter(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;Lcz/acrobits/data/dnd/DndRule;Landroid/view/View;IIIIIIII)V
    .locals 0

    .line 329
    iget-object p3, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->name:Landroid/widget/TextView;

    new-instance p4, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda1;

    invoke-direct {p4, p0, p2, p1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;Lcz/acrobits/data/dnd/DndRule;Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;)V

    const-wide/16 p1, 0x64

    invoke-virtual {p3, p4, p1, p2}, Landroid/widget/TextView;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 281
    check-cast p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->onBindViewHolder(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;I)V
    .locals 7

    .line 311
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmDndRules(Lcz/acrobits/forms/activity/DndRulesActivity;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/data/dnd/DndRule;

    .line 312
    iget-boolean v0, p2, Lcz/acrobits/data/dnd/DndRule;->unknownContact:Z

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->unknown_contacts:I

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->all_contacts:I

    :goto_0
    invoke-virtual {v0, v1}, Lcz/acrobits/forms/activity/DndRulesActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 313
    invoke-virtual {p2}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v1

    invoke-virtual {v1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-nez v1, :cond_2

    .line 315
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 316
    invoke-virtual {p2}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v1

    invoke-virtual {v1, v3}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    iget-object v1, v1, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->name:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 318
    iget-object v1, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->name:Landroid/widget/TextView;

    invoke-virtual {v1}, Landroid/widget/TextView;->getPaint()Landroid/text/TextPaint;

    move-result-object v1

    const-string v4, " "

    invoke-virtual {v1, v4}, Landroid/text/TextPaint;->measureText(Ljava/lang/String;)F

    move v1, v2

    .line 319
    :goto_1
    invoke-virtual {p2}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v4

    invoke-virtual {v4}, Ljava/util/ArrayList;->size()I

    move-result v4

    if-ge v1, v4, :cond_1

    const-string v4, ", "

    .line 321
    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 322
    invoke-virtual {p2}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v4

    invoke-virtual {v4, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    iget-object v4, v4, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->name:Ljava/lang/String;

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    .line 324
    :cond_1
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    .line 328
    :cond_2
    iget-object v1, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->name:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 329
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->name:Landroid/widget/TextView;

    new-instance v1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1, p2}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;Lcz/acrobits/data/dnd/DndRule;)V

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->addOnLayoutChangeListener(Landroid/view/View$OnLayoutChangeListener;)V

    .line 364
    iget-object v0, p2, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    if-nez v0, :cond_3

    .line 365
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->details:Landroid/widget/TextView;

    const-string v1, ""

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_2

    .line 367
    :cond_3
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->details:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v4, Lcz/acrobits/gui/softphone/R$string;->time_range:I

    const/4 v5, 0x2

    new-array v5, v5, [Ljava/lang/Object;

    iget-object v6, p2, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    .line 368
    invoke-virtual {v6}, Lcz/acrobits/util/Time;->format()Ljava/lang/String;

    move-result-object v6

    aput-object v6, v5, v3

    iget-object v6, p2, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    .line 369
    invoke-virtual {v6}, Lcz/acrobits/util/Time;->format()Ljava/lang/String;

    move-result-object v6

    aput-object v6, v5, v2

    .line 367
    invoke-virtual {v1, v4, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 372
    :goto_2
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->selectedIndicator:Landroid/widget/CheckBox;

    iget-boolean v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->mEditMode:Z

    if-eqz v1, :cond_4

    goto :goto_3

    :cond_4
    const/16 v3, 0x8

    :goto_3
    invoke-virtual {v0, v3}, Landroid/widget/CheckBox;->setVisibility(I)V

    .line 374
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->selectedIndicator:Landroid/widget/CheckBox;

    iget-boolean v1, p2, Lcz/acrobits/data/dnd/DndRule;->isSelected:Z

    invoke-virtual {v0, v1}, Landroid/widget/CheckBox;->setChecked(Z)V

    .line 375
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->rightAction:Landroid/widget/TextView;

    iget-boolean v1, p2, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    if-eqz v1, :cond_5

    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->disable:I

    goto :goto_4

    :cond_5
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->enable:I

    :goto_4
    invoke-virtual {v1, v2}, Lcz/acrobits/forms/activity/DndRulesActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 376
    iget-boolean v0, p2, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    if-eqz v0, :cond_6

    .line 378
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->rightAction:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->disable:I

    invoke-virtual {v1, v2}, Lcz/acrobits/forms/activity/DndRulesActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 379
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->name:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/softphone/R$color;->dnd_rule_enabled_text:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 380
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->details:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/softphone/R$color;->dnd_rule_enabled_text:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 381
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->comment:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/softphone/R$color;->account_item_name_color:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_5

    .line 385
    :cond_6
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->rightAction:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->enable:I

    invoke-virtual {v1, v2}, Lcz/acrobits/forms/activity/DndRulesActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 386
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->name:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/softphone/R$color;->dnd_rule_disabled_text:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 387
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->details:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/softphone/R$color;->dnd_rule_disabled_text:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 388
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->comment:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/softphone/R$color;->dnd_rule_disabled_text:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 391
    :goto_5
    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->daysIndicator:Lcz/acrobits/forms/widget/DndItemDaysIndicator;

    invoke-virtual {v0, p2}, Lcz/acrobits/forms/widget/DndItemDaysIndicator;->update(Lcz/acrobits/data/dnd/DndRule;)V

    .line 392
    iget-object v0, p2, Lcz/acrobits/data/dnd/DndRule;->comment:Ljava/lang/String;

    if-eqz v0, :cond_7

    .line 393
    iget-object p1, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->comment:Landroid/widget/TextView;

    iget-object p2, p2, Lcz/acrobits/data/dnd/DndRule;->comment:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :cond_7
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 281
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;
    .locals 2

    .line 293
    invoke-virtual {p1}, Landroid/view/ViewGroup;->getContext()Landroid/content/Context;

    move-result-object p2

    .line 292
    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->dnd_rules_list_item:I

    const/4 v1, 0x0

    .line 293
    invoke-virtual {p2, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 295
    new-instance p2, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;-><init>(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;Landroid/view/View;)V

    return-object p2
.end method

.method public setEditMode(Z)V
    .locals 0

    .line 302
    iput-boolean p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->mEditMode:Z

    .line 303
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->notifyDataSetChanged()V

    return-void
.end method
