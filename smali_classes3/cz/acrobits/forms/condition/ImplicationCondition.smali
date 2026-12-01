.class public Lcz/acrobits/forms/condition/ImplicationCondition;
.super Lcz/acrobits/forms/condition/ConditionList;
.source "ImplicationCondition.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/ImplicationCondition$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 16
    const-class v0, Lcz/acrobits/forms/condition/ImplicationCondition;

    invoke-static {v0}, Lcz/acrobits/forms/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/condition/ImplicationCondition;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 49
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/ConditionList;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-nez p1, :cond_0

    return-void

    .line 54
    :cond_0
    new-instance v0, Ljava/util/ArrayList;

    const/4 v1, 0x2

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    iput-object v0, p0, Lcz/acrobits/forms/condition/ImplicationCondition;->mChildren:Ljava/util/List;

    const-string v0, "if"

    .line 56
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/condition/ImplicationCondition;->inflateChild(Lcz/acrobits/ali/Json;)V

    const-string v0, "then"

    .line 57
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/condition/ImplicationCondition;->inflateChild(Lcz/acrobits/ali/Json;)V

    .line 59
    iget-object p1, p0, Lcz/acrobits/forms/condition/ImplicationCondition;->mChildren:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    if-eq p1, v1, :cond_1

    .line 60
    sget-object p1, Lcz/acrobits/forms/condition/ImplicationCondition;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Wrong number of implication operands"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method


# virtual methods
.method protected evaluate()Z
    .locals 3

    .line 69
    iget-object v0, p0, Lcz/acrobits/forms/condition/ImplicationCondition;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x2

    if-eq v0, v2, :cond_0

    return v1

    .line 73
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/condition/ImplicationCondition;->mChildren:Ljava/util/List;

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/condition/Condition;

    invoke-virtual {v0}, Lcz/acrobits/forms/condition/Condition;->evaluate()Z

    move-result v0

    const/4 v2, 0x1

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/forms/condition/ImplicationCondition;->mChildren:Ljava/util/List;

    invoke-interface {v0, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/condition/Condition;

    invoke-virtual {v0}, Lcz/acrobits/forms/condition/Condition;->evaluate()Z

    move-result v0

    if-eqz v0, :cond_2

    :cond_1
    move v1, v2

    :cond_2
    return v1
.end method
