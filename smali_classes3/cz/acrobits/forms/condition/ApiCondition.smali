.class public Lcz/acrobits/forms/condition/ApiCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "ApiCondition.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/ApiCondition$Attributes;
    }
.end annotation


# instance fields
.field private mMaxApi:I

.field private mMinApi:I


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 37
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const/4 v0, 0x1

    if-nez p1, :cond_0

    goto :goto_0

    :cond_0
    const-string v1, "min"

    .line 38
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1, v0}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;I)I

    move-result v0

    :goto_0
    iput v0, p0, Lcz/acrobits/forms/condition/ApiCondition;->mMinApi:I

    const v0, 0x7fffffff

    if-nez p1, :cond_1

    goto :goto_1

    :cond_1
    const-string v1, "max"

    .line 39
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;I)I

    move-result v0

    :goto_1
    iput v0, p0, Lcz/acrobits/forms/condition/ApiCondition;->mMaxApi:I

    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 0

    return-void
.end method

.method protected evaluate()Z
    .locals 2

    .line 56
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    iget v1, p0, Lcz/acrobits/forms/condition/ApiCondition;->mMinApi:I

    if-lt v0, v1, :cond_0

    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    iget v1, p0, Lcz/acrobits/forms/condition/ApiCondition;->mMaxApi:I

    if-gt v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
