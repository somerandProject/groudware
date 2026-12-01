.class public Lcz/acrobits/forms/condition/OemCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "OemCondition.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/OemCondition$Attributes;
    }
.end annotation


# instance fields
.field private mOem:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 30
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "oem"

    .line 32
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/condition/OemCondition;->mOem:Ljava/lang/String;

    :cond_0
    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 0

    return-void
.end method

.method protected evaluate()Z
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/forms/condition/OemCondition;->mOem:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->hasPlatformModOEM(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->isDeviceWithModifications()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
