.class public abstract Lcz/acrobits/forms/condition/ConditionList;
.super Lcz/acrobits/forms/condition/Condition;
.source "ConditionList.java"

# interfaces
.implements Lcz/acrobits/forms/condition/Condition$Listener;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mChildren:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/forms/condition/Condition;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 25
    const-class v0, Lcz/acrobits/forms/condition/ConditionList;

    invoke-static {v0}, Lcz/acrobits/forms/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/condition/ConditionList;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 39
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const/4 p1, 0x0

    .line 28
    iput-object p1, p0, Lcz/acrobits/forms/condition/ConditionList;->mChildren:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 2

    .line 133
    iget-object v0, p0, Lcz/acrobits/forms/condition/ConditionList;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/condition/Condition;

    .line 134
    invoke-virtual {v1, p1}, Lcz/acrobits/forms/condition/Condition;->bind(Lcz/acrobits/forms/Item;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public bindListeners(Ljava/util/Set;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 113
    invoke-super {p0, p1}, Lcz/acrobits/forms/condition/Condition;->bindListeners(Ljava/util/Set;)V

    .line 114
    iget-object v0, p0, Lcz/acrobits/forms/condition/ConditionList;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/condition/Condition;

    .line 115
    invoke-virtual {v1, p1}, Lcz/acrobits/forms/condition/Condition;->bindListeners(Ljava/util/Set;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public collectListeners(Ljava/util/Set;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 104
    iget-object v0, p0, Lcz/acrobits/forms/condition/ConditionList;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/condition/Condition;

    .line 105
    invoke-virtual {v1, p1}, Lcz/acrobits/forms/condition/Condition;->collectListeners(Ljava/util/Set;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method protected inflateChild(Lcz/acrobits/ali/Json;)V
    .locals 1

    if-nez p1, :cond_0

    .line 86
    sget-object p1, Lcz/acrobits/forms/condition/ConditionList;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Missing child"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 89
    :cond_0
    invoke-static {p0, p1}, Lcz/acrobits/forms/condition/Condition;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/condition/Condition;

    move-result-object p1

    if-nez p1, :cond_1

    .line 92
    sget-object p1, Lcz/acrobits/forms/condition/ConditionList;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Child is not a condition"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 95
    :cond_1
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/condition/Condition;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    .line 96
    iget-object v0, p0, Lcz/acrobits/forms/condition/ConditionList;->mChildren:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method protected inflateChildren(Lcz/acrobits/ali/Json$Array;)V
    .locals 2

    .line 70
    new-instance v0, Ljava/util/ArrayList;

    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    iput-object v0, p0, Lcz/acrobits/forms/condition/ConditionList;->mChildren:Ljava/util/List;

    .line 71
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 72
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/condition/ConditionList;->inflateChild(Lcz/acrobits/ali/Json;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method protected inflateChildren(Lcz/acrobits/ali/Json;)V
    .locals 3

    .line 51
    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object v0

    if-nez v0, :cond_1

    .line 54
    sget-object v0, Lcz/acrobits/forms/condition/ConditionList;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    if-nez p1, :cond_0

    move p1, v2

    goto :goto_0

    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result p1

    :goto_0
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v1, v2

    const-string p1, "Invalid JSON type: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 58
    :cond_1
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/condition/ConditionList;->inflateChildren(Lcz/acrobits/ali/Json$Array;)V

    return-void
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 2

    .line 123
    invoke-super {p0, p1}, Lcz/acrobits/forms/condition/Condition;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 124
    iget-object v0, p0, Lcz/acrobits/forms/condition/ConditionList;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/condition/Condition;

    .line 125
    invoke-virtual {v1, p1}, Lcz/acrobits/forms/condition/Condition;->load(Lcz/acrobits/forms/storage/Storage;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onConditionChanged(Z)V
    .locals 0

    .line 143
    invoke-virtual {p0}, Lcz/acrobits/forms/condition/ConditionList;->evaluate()Z

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/condition/ConditionList;->conditionChanged(Z)V

    return-void
.end method
