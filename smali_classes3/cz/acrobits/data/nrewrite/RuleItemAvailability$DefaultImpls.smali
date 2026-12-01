.class public final Lcz/acrobits/data/nrewrite/RuleItemAvailability$DefaultImpls;
.super Ljava/lang/Object;
.source "RuleItemAvailability.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleItemAvailability;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DefaultImpls"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nRuleItemAvailability.kt\nKotlin\n*S Kotlin\n*F\n+ 1 RuleItemAvailability.kt\ncz/acrobits/data/nrewrite/RuleItemAvailability$DefaultImpls\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,84:1\n2620#2,3:85\n*S KotlinDebug\n*F\n+ 1 RuleItemAvailability.kt\ncz/acrobits/data/nrewrite/RuleItemAvailability$DefaultImpls\n*L\n10#1:85,3\n*E\n"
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
.method public static isAvailable(Lcz/acrobits/data/nrewrite/RuleItemAvailability;ILjava/util/Collection;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/data/nrewrite/RuleItemAvailability;",
            "I",
            "Ljava/util/Collection<",
            "+",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;)Z"
        }
    .end annotation

    const-string p1, "currentSelect"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    check-cast p2, Ljava/lang/Iterable;

    .line 85
    move-object p1, p2

    check-cast p1, Ljava/util/Collection;

    invoke-interface {p1}, Ljava/util/Collection;->isEmpty()Z

    move-result p1

    const/4 v0, 0x1

    if-eqz p1, :cond_0

    goto :goto_0

    .line 86
    :cond_0
    invoke-interface {p2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/data/nrewrite/RuleItem;

    .line 10
    invoke-virtual {p2}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p2

    invoke-virtual {p2, p0}, Ljava/lang/Class;->isInstance(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_1

    const/4 v0, 0x0

    :cond_2
    :goto_0
    return v0
.end method
