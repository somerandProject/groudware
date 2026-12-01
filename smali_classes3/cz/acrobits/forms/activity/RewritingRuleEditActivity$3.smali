.class Lcz/acrobits/forms/activity/RewritingRuleEditActivity$3;
.super Landroid/widget/ArrayAdapter;
.source "RewritingRuleEditActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->addConditionView(Lcz/acrobits/data/nrewrite/RuleCondition;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroid/widget/ArrayAdapter<",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/RewritingRuleEditActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;Landroid/content/Context;ILjava/util/List;)V
    .locals 0

    .line 361
    iput-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$3;->this$0:Lcz/acrobits/forms/activity/RewritingRuleEditActivity;

    invoke-direct {p0, p2, p3, p4}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;ILjava/util/List;)V

    return-void
.end method


# virtual methods
.method public getDropDownView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 0

    .line 380
    invoke-super {p0, p1, p2, p3}, Landroid/widget/ArrayAdapter;->getDropDownView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    .line 381
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    return-object p1
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 0

    .line 369
    invoke-super {p0, p1, p2, p3}, Landroid/widget/ArrayAdapter;->getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    .line 370
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    return-object p1
.end method
