.class public Lcz/acrobits/data/nrewrite/NRewriting;
.super Ljava/lang/Object;
.source "NRewriting.java"


# static fields
.field private static final ACTION:Ljava/lang/String; = "action"

.field private static final ACTIONS:Ljava/lang/String; = "actions"

.field private static final ATT_PARAM:Ljava/lang/String; = "param"

.field private static final ATT_TYPE:Ljava/lang/String; = "type"

.field private static final CONDITION:Ljava/lang/String; = "condition"

.field private static final CONDITIONS:Ljava/lang/String; = "conditions"

.field public static final EXTRA_INDEX_RULE_EDIT:Ljava/lang/String; = "edit_rule"

.field public static final PREFS_NREWRITING:Ljava/lang/String; = "NumberRewriting"

.field public static final PREFS_NREWRITING_MAIN:Ljava/lang/String; = "MainRewriting"

.field private static final REWRITING:Ljava/lang/String; = "rewriting"

.field private static final RULE:Ljava/lang/String; = "rule"


# instance fields
.field private final mRules:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/Rule;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Xml;)V
    .locals 6

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 28
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    if-nez p1, :cond_0

    return-void

    .line 37
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object p1

    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_3

    aget-object v2, p1, v1

    .line 39
    new-instance v3, Lcz/acrobits/data/nrewrite/Rule;

    invoke-direct {v3}, Lcz/acrobits/data/nrewrite/Rule;-><init>()V

    const-string v4, "conditions"

    .line 41
    invoke-virtual {v2, v4}, Lcz/acrobits/ali/Xml;->getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v4

    if-eqz v4, :cond_1

    .line 44
    invoke-virtual {v4}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object v4

    invoke-static {v4}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v4

    new-instance v5, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda0;

    invoke-direct {v5, v3}, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/data/nrewrite/Rule;)V

    invoke-interface {v4, v5}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    :cond_1
    const-string v4, "actions"

    .line 54
    invoke-virtual {v2, v4}, Lcz/acrobits/ali/Xml;->getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v2

    if-eqz v2, :cond_2

    .line 57
    invoke-virtual {v2}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object v2

    invoke-static {v2}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v2

    new-instance v4, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda1;

    invoke-direct {v4, v3}, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/data/nrewrite/Rule;)V

    invoke-interface {v2, v4}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    .line 67
    :cond_2
    invoke-virtual {p0, v3}, Lcz/acrobits/data/nrewrite/NRewriting;->addRule(Lcz/acrobits/data/nrewrite/Rule;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_3
    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 74
    invoke-static {p1}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Lcz/acrobits/ali/Xml;)V

    return-void
.end method

.method static synthetic lambda$containsDialAction$4(Lcz/acrobits/data/nrewrite/Rule;)Lj$/util/stream/Stream;
    .locals 0

    .line 198
    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object p0

    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$containsDialAction$5(Lcz/acrobits/data/nrewrite/RuleAction;)Z
    .locals 0

    .line 199
    instance-of p0, p0, Lcz/acrobits/data/nrewrite/RuleAction$DialAction;

    return p0
.end method

.method static synthetic lambda$containsDialOut$2(Lcz/acrobits/data/nrewrite/Rule;)Lj$/util/stream/Stream;
    .locals 0

    .line 189
    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object p0

    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$containsDialOut$3(Lcz/acrobits/data/nrewrite/RuleAction;)Z
    .locals 0

    .line 190
    instance-of p0, p0, Lcz/acrobits/data/nrewrite/RuleAction$DialOut;

    return p0
.end method

.method static synthetic lambda$new$0(Lcz/acrobits/data/nrewrite/Rule;Lcz/acrobits/ali/Xml;)V
    .locals 2

    .line 45
    sget-object v0, Lcz/acrobits/data/nrewrite/RuleCondition;->Companion:Lcz/acrobits/data/nrewrite/RuleCondition$Companion;

    const-string v1, "type"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/data/nrewrite/RuleCondition$Companion;->fromString(Ljava/lang/String;)Lcz/acrobits/data/nrewrite/RuleCondition;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "param"

    .line 48
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/data/nrewrite/RuleCondition;->setParam(Ljava/lang/String;)V

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object p0

    invoke-interface {p0, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    return-void
.end method

.method static synthetic lambda$new$1(Lcz/acrobits/data/nrewrite/Rule;Lcz/acrobits/ali/Xml;)V
    .locals 2

    .line 58
    sget-object v0, Lcz/acrobits/data/nrewrite/RuleAction;->Companion:Lcz/acrobits/data/nrewrite/RuleAction$Companion;

    const-string v1, "type"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/data/nrewrite/RuleAction$Companion;->fromString(Ljava/lang/String;)Lcz/acrobits/data/nrewrite/RuleAction;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "param"

    .line 61
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/data/nrewrite/RuleAction;->setParam(Ljava/lang/String;)V

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object p0

    invoke-interface {p0, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    return-void
.end method


# virtual methods
.method public addRule(Lcz/acrobits/data/nrewrite/Rule;)V
    .locals 1

    .line 159
    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 160
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    return-void
.end method

.method public addRule(Lcz/acrobits/data/nrewrite/Rule;I)V
    .locals 1

    .line 167
    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 168
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-interface {v0, p2, p1}, Ljava/util/List;->add(ILjava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public containsDialAction()Z
    .locals 2

    .line 197
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda2;

    .line 198
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->flatMap(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda4;

    .line 199
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0
.end method

.method public containsDialOut()Z
    .locals 2

    .line 188
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda3;

    .line 189
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->flatMap(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda5;

    .line 190
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0
.end method

.method public getRuleAt(I)Lcz/acrobits/data/nrewrite/Rule;
    .locals 1

    .line 129
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/data/nrewrite/Rule;

    return-object p1
.end method

.method public getRuleCount()I
    .locals 1

    .line 122
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public getRules()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/Rule;",
            ">;"
        }
    .end annotation

    .line 115
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    return-object v0
.end method

.method public getRulesXML()Lcz/acrobits/ali/Xml;
    .locals 11

    .line 81
    new-instance v0, Lcz/acrobits/ali/Xml;

    const-string v1, "rewriting"

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    .line 82
    iget-object v1, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_4

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/nrewrite/Rule;

    const-string v3, "rule"

    .line 84
    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Xml;->createChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v3

    const-string v4, "conditions"

    .line 85
    invoke-virtual {v3, v4}, Lcz/acrobits/ali/Xml;->createChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v4

    .line 86
    invoke-virtual {v2}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object v5

    invoke-interface {v5}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v5

    :cond_1
    :goto_0
    invoke-interface {v5}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    const-string v7, "param"

    const-string v8, "type"

    if-eqz v6, :cond_2

    invoke-interface {v5}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/data/nrewrite/RuleCondition;

    const-string v9, "condition"

    .line 88
    invoke-virtual {v4, v9}, Lcz/acrobits/ali/Xml;->createChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v9

    .line 89
    invoke-virtual {v6}, Lcz/acrobits/data/nrewrite/RuleCondition;->getType()I

    move-result v10

    invoke-static {v10}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v10

    invoke-virtual {v9, v8, v10}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 91
    invoke-virtual {v6}, Lcz/acrobits/data/nrewrite/RuleCondition;->getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object v6

    if-eqz v6, :cond_1

    .line 93
    invoke-interface {v6}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getValue()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v9, v7, v6}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    const-string v4, "actions"

    .line 96
    invoke-virtual {v3, v4}, Lcz/acrobits/ali/Xml;->createChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v3

    .line 97
    invoke-virtual {v2}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_3
    :goto_1
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_0

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/data/nrewrite/RuleAction;

    const-string v5, "action"

    .line 99
    invoke-virtual {v3, v5}, Lcz/acrobits/ali/Xml;->createChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v5

    .line 100
    invoke-virtual {v4}, Lcz/acrobits/data/nrewrite/RuleAction;->getType()I

    move-result v6

    invoke-static {v6}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v5, v8, v6}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 102
    invoke-virtual {v4}, Lcz/acrobits/data/nrewrite/RuleAction;->getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object v4

    if-eqz v4, :cond_3

    .line 104
    invoke-interface {v4}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getValue()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v5, v7, v4}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_1

    :cond_4
    return-object v0
.end method

.method public moveRule(II)V
    .locals 1

    .line 136
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-static {v0, p1, p2}, Ljava/util/Collections;->swap(Ljava/util/List;II)V

    return-void
.end method

.method public removeRuleAt(I)V
    .locals 1

    if-ltz p1, :cond_1

    .line 143
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-lt p1, v0, :cond_0

    goto :goto_0

    .line 146
    :cond_0
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    :cond_1
    :goto_0
    return-void
.end method

.method public updateRule(Lcz/acrobits/data/nrewrite/Rule;I)V
    .locals 1

    if-ltz p2, :cond_2

    .line 175
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-lt p2, v0, :cond_0

    goto :goto_0

    .line 178
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 179
    invoke-virtual {p0, p2}, Lcz/acrobits/data/nrewrite/NRewriting;->removeRuleAt(I)V

    goto :goto_0

    .line 181
    :cond_1
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting;->mRules:Ljava/util/List;

    invoke-interface {v0, p2, p1}, Ljava/util/List;->set(ILjava/lang/Object;)Ljava/lang/Object;

    :cond_2
    :goto_0
    return-void
.end method
