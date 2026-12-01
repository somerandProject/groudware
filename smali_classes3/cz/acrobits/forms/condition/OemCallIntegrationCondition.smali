.class public Lcz/acrobits/forms/condition/OemCallIntegrationCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "OemCallIntegrationCondition.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/OemCallIntegrationCondition$Attributes;
    }
.end annotation


# static fields
.field public static final CONFIRMATION:Ljava/lang/String; = "confirmation"

.field public static final SUPPORTED:Ljava/lang/String; = "supported"

.field public static final UNSUPPORTED:Ljava/lang/String; = "unsupported"


# instance fields
.field private mOemSupport:I


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 5

    .line 38
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_3

    const-string v0, "support"

    .line 41
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const-string v0, ""

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 43
    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    const/4 v0, -0x1

    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    move-result v1

    const/4 v2, 0x2

    const/4 v3, 0x1

    const/4 v4, 0x0

    sparse-switch v1, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v1, "confirmation"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    goto :goto_0

    :cond_0
    move v0, v2

    goto :goto_0

    :sswitch_1
    const-string v1, "unsupported"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_1

    goto :goto_0

    :cond_1
    move v0, v3

    goto :goto_0

    :sswitch_2
    const-string v1, "supported"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v4

    :goto_0
    packed-switch v0, :pswitch_data_0

    goto :goto_1

    .line 47
    :pswitch_0
    iput v2, p0, Lcz/acrobits/forms/condition/OemCallIntegrationCondition;->mOemSupport:I

    goto :goto_1

    .line 46
    :pswitch_1
    iput v3, p0, Lcz/acrobits/forms/condition/OemCallIntegrationCondition;->mOemSupport:I

    goto :goto_1

    .line 45
    :pswitch_2
    iput v4, p0, Lcz/acrobits/forms/condition/OemCallIntegrationCondition;->mOemSupport:I

    :cond_3
    :goto_1
    return-void

    nop

    :sswitch_data_0
    .sparse-switch
        -0x12e2b52 -> :sswitch_2
        0x2e62235 -> :sswitch_1
        0x7d1e8c35 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 0

    return-void
.end method

.method protected evaluate()Z
    .locals 2

    .line 57
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->considerCISupport()I

    move-result v0

    iget v1, p0, Lcz/acrobits/forms/condition/OemCallIntegrationCondition;->mOemSupport:I

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
