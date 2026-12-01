.class public Lcz/acrobits/forms/condition/MatchCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "MatchCondition.java"

# interfaces
.implements Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/MatchCondition$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mInput:Ljava/lang/Object;

.field protected mKey:Ljava/lang/String;

.field protected mMethod:Lcz/acrobits/forms/validator/Validator;

.field protected mRef:Ljava/lang/String;

.field protected mValue:Lcz/acrobits/ali/Json;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 25
    const-class v0, Lcz/acrobits/forms/condition/MatchCondition;

    invoke-static {v0}, Lcz/acrobits/forms/condition/Condition;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/condition/MatchCondition;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 72
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-nez p1, :cond_0

    return-void

    :cond_0
    const-string v0, "method"

    .line 76
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {p0, v0}, Lcz/acrobits/forms/validator/Validator;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/validator/Validator;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/condition/MatchCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    const-string v0, "key"

    .line 77
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/condition/MatchCondition;->mKey:Ljava/lang/String;

    const-string v0, "ref"

    .line 78
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/condition/MatchCondition;->mRef:Ljava/lang/String;

    const-string v0, "value"

    .line 79
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/condition/MatchCondition;->mValue:Lcz/acrobits/ali/Json;

    if-eqz p1, :cond_2

    .line 82
    iget-object p1, p0, Lcz/acrobits/forms/condition/MatchCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    if-nez p1, :cond_1

    .line 83
    new-instance p1, Lcz/acrobits/forms/validator/EqualValidator;

    iget-object v0, p0, Lcz/acrobits/forms/condition/MatchCondition;->mValue:Lcz/acrobits/ali/Json;

    invoke-direct {p1, v0}, Lcz/acrobits/forms/validator/EqualValidator;-><init>(Lcz/acrobits/ali/Json;)V

    iput-object p1, p0, Lcz/acrobits/forms/condition/MatchCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    goto :goto_0

    .line 85
    :cond_1
    sget-object p1, Lcz/acrobits/forms/condition/MatchCondition;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Both value and method specified"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_2
    :goto_0
    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 2

    .line 93
    instance-of v0, p1, Lcz/acrobits/forms/widget/Widget;

    if-nez v0, :cond_0

    return-void

    .line 96
    :cond_0
    instance-of v0, p1, Lcz/acrobits/forms/widget/KeyedWidget;

    if-eqz v0, :cond_1

    .line 98
    check-cast p1, Lcz/acrobits/forms/widget/KeyedWidget;

    .line 99
    iget-object v0, p0, Lcz/acrobits/forms/condition/MatchCondition;->mKey:Ljava/lang/String;

    if-eqz v0, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/forms/widget/KeyedWidget;->getKey()Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 100
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/KeyedWidget;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    goto :goto_0

    .line 104
    :cond_1
    check-cast p1, Lcz/acrobits/forms/widget/Widget;

    .line 105
    iget-object v0, p0, Lcz/acrobits/forms/condition/MatchCondition;->mRef:Ljava/lang/String;

    if-eqz v0, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Widget;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 106
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    :cond_2
    :goto_0
    return-void
.end method

.method protected evaluate()Z
    .locals 2

    .line 125
    iget-object v0, p0, Lcz/acrobits/forms/condition/MatchCondition;->mInput:Ljava/lang/Object;

    if-eqz v0, :cond_0

    iget-object v1, p0, Lcz/acrobits/forms/condition/MatchCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    if-eqz v1, :cond_0

    .line 127
    invoke-virtual {v1, v0}, Lcz/acrobits/forms/validator/Validator;->validate(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 1

    .line 115
    iget-object v0, p0, Lcz/acrobits/forms/condition/MatchCondition;->mKey:Ljava/lang/String;

    if-eqz v0, :cond_0

    .line 116
    invoke-interface {p1, v0}, Lcz/acrobits/forms/storage/Storage;->load(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/condition/MatchCondition;->mInput:Ljava/lang/Object;

    .line 117
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/condition/Condition;->load(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method public synthetic onBeforeValueChanged(Ljava/lang/Object;Ljava/lang/Object;)Z
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener$-CC;->$default$onBeforeValueChanged(Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public onValueChanged(Ljava/lang/Object;)V
    .locals 0

    .line 135
    iput-object p1, p0, Lcz/acrobits/forms/condition/MatchCondition;->mInput:Ljava/lang/Object;

    .line 136
    invoke-virtual {p0}, Lcz/acrobits/forms/condition/MatchCondition;->evaluate()Z

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/condition/MatchCondition;->conditionChanged(Z)V

    return-void
.end method
