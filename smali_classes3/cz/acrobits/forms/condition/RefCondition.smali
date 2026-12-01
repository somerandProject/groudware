.class public Lcz/acrobits/forms/condition/RefCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "RefCondition.java"

# interfaces
.implements Lcz/acrobits/forms/condition/Condition$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/RefCondition$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mRef:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 23
    const-class v0, Lcz/acrobits/forms/condition/RefCondition;

    invoke-static {v0}, Lcz/acrobits/forms/condition/Condition;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/condition/RefCondition;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 50
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "ref"

    .line 53
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/condition/RefCondition;->mRef:Ljava/lang/String;

    .line 55
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/condition/RefCondition;->mRef:Ljava/lang/String;

    if-nez p1, :cond_1

    .line 56
    sget-object p1, Lcz/acrobits/forms/condition/RefCondition;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Reference required"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 2

    .line 64
    iget-object v0, p0, Lcz/acrobits/forms/condition/RefCondition;->mRef:Ljava/lang/String;

    if-nez v0, :cond_0

    return-void

    .line 67
    :cond_0
    instance-of v1, p1, Lcz/acrobits/forms/condition/Condition;

    if-nez v1, :cond_1

    return-void

    .line 70
    :cond_1
    check-cast p1, Lcz/acrobits/forms/condition/Condition;

    .line 71
    invoke-virtual {p1}, Lcz/acrobits/forms/condition/Condition;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    return-void

    .line 74
    :cond_2
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/condition/Condition;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    return-void
.end method

.method public collectListeners(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 99
    iget-object v0, p0, Lcz/acrobits/forms/condition/RefCondition;->mRef:Ljava/lang/String;

    if-eqz v0, :cond_0

    .line 100
    invoke-interface {p1, p0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    :cond_0
    return-void
.end method

.method protected evaluate()Z
    .locals 1

    .line 91
    new-instance v0, Ljava/lang/UnsupportedOperationException;

    invoke-direct {v0}, Ljava/lang/UnsupportedOperationException;-><init>()V

    throw v0
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 0

    return-void
.end method

.method public onConditionChanged(Z)V
    .locals 0

    .line 108
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/condition/RefCondition;->conditionChanged(Z)V

    return-void
.end method
