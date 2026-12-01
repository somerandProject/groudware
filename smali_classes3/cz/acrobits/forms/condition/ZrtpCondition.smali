.class public Lcz/acrobits/forms/condition/ZrtpCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "ZrtpCondition.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 24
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

    .line 32
    sget-object v0, Lcz/acrobits/libsoftphone/data/Addon;->ZRTP:Lcz/acrobits/libsoftphone/data/Addon;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Settings;->getAddonId(Lcz/acrobits/libsoftphone/data/Addon;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 33
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Settings;->isAddonEnabled(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
