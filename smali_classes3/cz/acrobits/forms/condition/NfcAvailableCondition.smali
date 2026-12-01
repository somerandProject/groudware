.class public Lcz/acrobits/forms/condition/NfcAvailableCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "NfcAvailableCondition.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 25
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

    .line 33
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/nfc/NfcAdapter;->getDefaultAdapter(Landroid/content/Context;)Landroid/nfc/NfcAdapter;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
