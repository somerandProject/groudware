.class public Lcz/acrobits/forms/condition/VersionCodeCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "VersionCodeCondition.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/VersionCodeCondition$Attributes;
    }
.end annotation


# instance fields
.field private mMaxVersionCode:I

.field private mMinVersionCode:I


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 36
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-nez p1, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    const-string v0, "min"

    .line 37
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    const/4 v1, 0x1

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;I)I

    move-result v0

    :goto_0
    iput v0, p0, Lcz/acrobits/forms/condition/VersionCodeCondition;->mMinVersionCode:I

    const v0, 0x7fffffff

    if-nez p1, :cond_1

    goto :goto_1

    :cond_1
    const-string v1, "max"

    .line 38
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;I)I

    move-result v0

    :goto_1
    iput v0, p0, Lcz/acrobits/forms/condition/VersionCodeCondition;->mMaxVersionCode:I

    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 0

    return-void
.end method

.method protected evaluate()Z
    .locals 2

    .line 54
    invoke-static {p0}, Lcz/acrobits/util/Util;->getApplicationVersionCode(Landroid/content/Context;)I

    move-result v0

    .line 55
    iget v1, p0, Lcz/acrobits/forms/condition/VersionCodeCondition;->mMinVersionCode:I

    if-lt v0, v1, :cond_0

    iget v1, p0, Lcz/acrobits/forms/condition/VersionCodeCondition;->mMaxVersionCode:I

    if-gt v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
