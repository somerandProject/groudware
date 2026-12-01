.class public Lcz/acrobits/forms/condition/MessagingEnabledCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "MessagingEnabledCondition.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 17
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

    .line 25
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isReadyForMessaging()Z

    move-result v0

    return v0
.end method
