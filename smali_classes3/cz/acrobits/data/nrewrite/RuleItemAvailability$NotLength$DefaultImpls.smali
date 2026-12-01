.class public final Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLength$DefaultImpls;
.super Ljava/lang/Object;
.source "RuleItemAvailability.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLength;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DefaultImpls"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nRuleItemAvailability.kt\nKotlin\n*S Kotlin\n*F\n+ 1 RuleItemAvailability.kt\ncz/acrobits/data/nrewrite/RuleItemAvailability$NotLength$DefaultImpls\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,84:1\n2620#2,3:85\n*S KotlinDebug\n*F\n+ 1 RuleItemAvailability.kt\ncz/acrobits/data/nrewrite/RuleItemAvailability$NotLength$DefaultImpls\n*L\n44#1:85,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public static isAvailable(Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLength;ILjava/util/Collection;)Z
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLength;",
            "I",
            "Ljava/util/Collection<",
            "+",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;)Z"
        }
    .end annotation

    const-string v0, "currentSelect"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    invoke-static {p0, p1, p2}, Lcz/acrobits/data/nrewrite/RuleItemAvailability$DefaultImpls;->isAvailable(Lcz/acrobits/data/nrewrite/RuleItemAvailability;ILjava/util/Collection;)Z

    move-result p0

    const/4 p1, 0x0

    const/4 v0, 0x1

    if-eqz p0, :cond_4

    .line 44
    check-cast p2, Ljava/lang/Iterable;

    .line 85
    move-object p0, p2

    check-cast p0, Ljava/util/Collection;

    invoke-interface {p0}, Ljava/util/Collection;->isEmpty()Z

    move-result p0

    if-eqz p0, :cond_1

    :cond_0
    move p0, v0

    goto :goto_1

    .line 86
    :cond_1
    invoke-interface {p2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :cond_2
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/data/nrewrite/RuleItem;

    .line 44
    instance-of v1, p2, Lcz/acrobits/data/nrewrite/RuleCondition$ShorterThen;

    if-eqz v1, :cond_3

    move p2, v0

    goto :goto_0

    :cond_3
    instance-of p2, p2, Lcz/acrobits/data/nrewrite/RuleCondition$LongerThen;

    :goto_0
    if-eqz p2, :cond_2

    move p0, p1

    :goto_1
    if-eqz p0, :cond_4

    move p1, v0

    :cond_4
    return p1
.end method
