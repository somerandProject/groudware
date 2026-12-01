.class public Lcz/acrobits/forms/condition/AndCondition;
.super Lcz/acrobits/forms/condition/ConditionList;
.source "AndCondition.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/AndCondition$Attributes;
    }
.end annotation


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 37
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/ConditionList;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "operands"

    .line 40
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/condition/AndCondition;->inflateChildren(Lcz/acrobits/ali/Json;)V

    :cond_0
    return-void
.end method


# virtual methods
.method protected evaluate()Z
    .locals 2

    .line 49
    iget-object v0, p0, Lcz/acrobits/forms/condition/AndCondition;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/condition/Condition;

    .line 50
    invoke-virtual {v1}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result v1

    if-nez v1, :cond_0

    const/4 v0, 0x0

    return v0

    :cond_1
    const/4 v0, 0x1

    return v0
.end method
