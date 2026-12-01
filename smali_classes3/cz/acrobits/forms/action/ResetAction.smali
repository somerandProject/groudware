.class public Lcz/acrobits/forms/action/ResetAction;
.super Lcz/acrobits/forms/action/Action;
.source "ResetAction.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 29
    invoke-direct {p0, p1}, Lcz/acrobits/forms/action/Action;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method public trigger(Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 43
    iget-object p1, p0, Lcz/acrobits/forms/action/ResetAction;->mController:Lcz/acrobits/forms/FormController;

    invoke-interface {p1}, Lcz/acrobits/forms/FormController;->reset()V

    return-void
.end method
