.class public Lcz/acrobits/forms/collection/RootViewHandle;
.super Ljava/lang/Object;
.source "RootViewHandle.java"


# instance fields
.field protected final mConditionOwner:Lcz/acrobits/forms/ConditionOwner;

.field protected final mRootView:Landroid/view/View;


# direct methods
.method public constructor <init>(Landroid/view/View;Lcz/acrobits/forms/ConditionOwner;)V
    .locals 0

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 21
    iput-object p1, p0, Lcz/acrobits/forms/collection/RootViewHandle;->mRootView:Landroid/view/View;

    .line 22
    iput-object p2, p0, Lcz/acrobits/forms/collection/RootViewHandle;->mConditionOwner:Lcz/acrobits/forms/ConditionOwner;

    return-void
.end method


# virtual methods
.method public changeRootVisiblity(Z)V
    .locals 1

    const/16 v0, 0x8

    if-nez p1, :cond_0

    .line 31
    iget-object p1, p0, Lcz/acrobits/forms/collection/RootViewHandle;->mRootView:Landroid/view/View;

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    return-void

    .line 36
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/collection/RootViewHandle;->mConditionOwner:Lcz/acrobits/forms/ConditionOwner;

    invoke-interface {p1}, Lcz/acrobits/forms/ConditionOwner;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 37
    invoke-virtual {p1}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result p1

    if-nez p1, :cond_1

    .line 39
    iget-object p1, p0, Lcz/acrobits/forms/collection/RootViewHandle;->mRootView:Landroid/view/View;

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    return-void

    .line 43
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/collection/RootViewHandle;->mRootView:Landroid/view/View;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public getChildWidget(Lcz/acrobits/forms/widget/Widget;)Landroid/view/View;
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/forms/collection/RootViewHandle;->mRootView:Landroid/view/View;

    invoke-virtual {v0, p1}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method
