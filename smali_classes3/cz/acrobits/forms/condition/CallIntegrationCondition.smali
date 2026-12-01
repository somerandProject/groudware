.class public Lcz/acrobits/forms/condition/CallIntegrationCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "CallIntegrationCondition.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/CallIntegrationCondition$Attributes;
    }
.end annotation


# static fields
.field public static final MANAGED:Ljava/lang/String; = "managed"

.field public static final SELF_MANAGED:Ljava/lang/String; = "selfManaged"


# instance fields
.field private mIntegrationType:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 37
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const-string v0, ""

    if-nez p1, :cond_0

    goto :goto_0

    :cond_0
    const-string v1, "mode"

    .line 38
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    :goto_0
    iput-object v0, p0, Lcz/acrobits/forms/condition/CallIntegrationCondition;->mIntegrationType:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 0

    return-void
.end method

.method protected evaluate()Z
    .locals 2

    .line 46
    iget-object v0, p0, Lcz/acrobits/forms/condition/CallIntegrationCondition;->mIntegrationType:Ljava/lang/String;

    const-string v1, "managed"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 47
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isSystemManagedCallIntegrationEnabled()Z

    move-result v0

    return v0

    .line 48
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/condition/CallIntegrationCondition;->mIntegrationType:Ljava/lang/String;

    const-string v1, "selfManaged"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 49
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isSelfManagedCallIntegrationEnabled()Z

    move-result v0

    return v0

    .line 50
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isCallIntegrationEnabled()Z

    move-result v0

    return v0
.end method
