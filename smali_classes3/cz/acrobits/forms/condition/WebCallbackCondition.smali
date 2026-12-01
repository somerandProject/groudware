.class public Lcz/acrobits/forms/condition/WebCallbackCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "WebCallbackCondition.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 23
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 0

    return-void
.end method

.method protected evaluate()Z
    .locals 1

    const/4 v0, 0x0

    .line 31
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->readyForWebCallback(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method
