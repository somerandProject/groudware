.class public Lcz/acrobits/forms/condition/ChimeConferencingCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "ChimeConferencingCondition.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 18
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

    .line 26
    invoke-static {}, Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil;->isChimeConferencingEnabled()Z

    move-result v0

    return v0
.end method
