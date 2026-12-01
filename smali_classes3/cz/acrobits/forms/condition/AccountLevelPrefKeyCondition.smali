.class public Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "AccountLevelPrefKeyCondition.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$Attributes;,
        Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mAccountFilter:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

.field protected mKey:Ljava/lang/String;

.field protected mMethod:Lcz/acrobits/forms/validator/Validator;

.field protected mValue:Lcz/acrobits/ali/Json;


# direct methods
.method public static synthetic $r8$lambda$FcJiu6L8qeki2rGtNTeaqSRPwc4(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;Ljava/lang/Object;)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->doMethodEvaluate(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$GONP8rDmmQJLSAqQ9GqSvITBi0s(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->doValueEvaluate(Lcz/acrobits/util/AccountExt$AccountInfo;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$NGkZj0X-hhrR5FWFKZ4B-CrnXBk(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->doValueEvaluate(Lcz/acrobits/util/AccountExt$AccountInfo;)Z

    move-result p0

    return p0
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 20
    const-class v0, Lcz/acrobits/forms/condition/PrefKeyCondition;

    invoke-static {v0}, Lcz/acrobits/forms/condition/Condition;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 88
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const/4 v0, 0x0

    if-nez p1, :cond_0

    move-object v1, v0

    goto :goto_0

    :cond_0
    const-string v1, "method"

    .line 90
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    :goto_0
    invoke-static {p0, v1}, Lcz/acrobits/forms/validator/Validator;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/validator/Validator;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    if-nez p1, :cond_1

    move-object v1, v0

    goto :goto_1

    :cond_1
    const-string v1, "key"

    .line 91
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    :goto_1
    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mKey:Ljava/lang/String;

    if-nez p1, :cond_2

    goto :goto_2

    :cond_2
    const-string v0, "value"

    .line 92
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    :goto_2
    iput-object v0, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mValue:Lcz/acrobits/ali/Json;

    if-nez p1, :cond_3

    .line 93
    sget-object p1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->Any:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    goto :goto_3

    :cond_3
    const-string v0, "accountFilter"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->fromString(Ljava/lang/String;)Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    move-result-object p1

    :goto_3
    iput-object p1, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mAccountFilter:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    .line 95
    iget-object p1, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    if-nez p1, :cond_4

    iget-object p1, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mValue:Lcz/acrobits/ali/Json;

    if-eqz p1, :cond_4

    .line 96
    new-instance p1, Lcz/acrobits/forms/validator/EqualValidator;

    iget-object v0, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mValue:Lcz/acrobits/ali/Json;

    invoke-direct {p1, v0}, Lcz/acrobits/forms/validator/EqualValidator;-><init>(Lcz/acrobits/ali/Json;)V

    iput-object p1, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    .line 98
    :cond_4
    iget-object p1, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    if-nez p1, :cond_5

    .line 99
    sget-object p1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid specification"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_5
    return-void
.end method

.method private doMethodEvaluate(Ljava/lang/Object;)Z
    .locals 1

    .line 151
    iget-object v0, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/validator/Validator;->validate(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private doValueEvaluate(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 1

    .line 133
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->selectProp(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;

    move-result-object p1

    new-instance v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;)V

    .line 134
    invoke-virtual {p1, v0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    .line 135
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method private selectProp(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ")",
            "Lj$/util/Optional<",
            "*>;"
        }
    .end annotation

    .line 142
    iget-object v0, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mValue:Lcz/acrobits/ali/Json;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isBool()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 143
    iget-object v0, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mKey:Ljava/lang/String;

    invoke-virtual {p1, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 144
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mKey:Ljava/lang/String;

    invoke-virtual {p1, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 0

    return-void
.end method

.method protected evaluate()Z
    .locals 3

    .line 107
    iget-object v0, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 109
    :cond_0
    sget-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$1;->$SwitchMap$cz$acrobits$forms$condition$AccountLevelPrefKeyCondition$AccountFilter:[I

    iget-object v2, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->mAccountFilter:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    invoke-virtual {v2}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->ordinal()I

    move-result v2

    aget v0, v0, v2

    packed-switch v0, :pswitch_data_0

    .line 113
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->All:Lcz/acrobits/util/AccountExt$AccountFilter;

    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0

    .line 125
    :pswitch_0
    invoke-static {}, Lcz/acrobits/util/AccountExt;->findDefaultAccount()Lj$/util/Optional;

    move-result-object v0

    new-instance v2, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;)V

    invoke-virtual {v0, v2}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    return v0

    .line 123
    :pswitch_1
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->Disabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0

    .line 121
    :pswitch_2
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->Enabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0

    .line 119
    :pswitch_3
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->All:Lcz/acrobits/util/AccountExt$AccountFilter;

    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0

    .line 117
    :pswitch_4
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->Disabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0

    .line 115
    :pswitch_5
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->Enabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0

    nop

    :pswitch_data_0
    .packed-switch 0x2
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
