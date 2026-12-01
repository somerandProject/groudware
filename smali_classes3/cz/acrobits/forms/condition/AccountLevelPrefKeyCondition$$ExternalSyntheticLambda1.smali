.class public final synthetic Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$andThen(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method

.method public final apply(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;

    invoke-static {v0, p1}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;->$r8$lambda$FcJiu6L8qeki2rGtNTeaqSRPwc4(Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;Ljava/lang/Object;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
