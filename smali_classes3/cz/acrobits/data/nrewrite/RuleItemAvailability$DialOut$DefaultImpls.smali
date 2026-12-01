.class public final Lcz/acrobits/data/nrewrite/RuleItemAvailability$DialOut$DefaultImpls;
.super Ljava/lang/Object;
.source "RuleItemAvailability.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleItemAvailability$DialOut;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DefaultImpls"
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
.method public static isAvailable(Lcz/acrobits/data/nrewrite/RuleItemAvailability$DialOut;ILjava/util/Collection;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/data/nrewrite/RuleItemAvailability$DialOut;",
            "I",
            "Ljava/util/Collection<",
            "+",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;)Z"
        }
    .end annotation

    const-string v0, "currentSelect"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 52
    invoke-static {p0, p1, p2}, Lcz/acrobits/data/nrewrite/RuleItemAvailability$DefaultImpls;->isAvailable(Lcz/acrobits/data/nrewrite/RuleItemAvailability;ILjava/util/Collection;)Z

    move-result p0

    const/4 p2, 0x1

    if-eqz p0, :cond_0

    if-eq p1, p2, :cond_0

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    :goto_0
    return p2
.end method
