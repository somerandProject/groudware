.class public final Lcz/acrobits/data/nrewrite/Rule;
.super Ljava/lang/Object;
.source "Rule.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u000c\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\r0\u000cJ\u0014\u0010\u000e\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u000c2\u0006\u0010\u000f\u001a\u00020\u0010J\u0014\u0010\u0011\u001a\u0008\u0012\u0004\u0012\u00020\t0\u000c2\u0006\u0010\u000f\u001a\u00020\u0010J\u0006\u0010\u0012\u001a\u00020\u0013R\u0017\u0010\u0003\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007R\u0017\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\t0\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u0007\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/Rule;",
        "",
        "()V",
        "selectedActions",
        "",
        "Lcz/acrobits/data/nrewrite/RuleAction;",
        "getSelectedActions",
        "()Ljava/util/List;",
        "selectedConditions",
        "Lcz/acrobits/data/nrewrite/RuleCondition;",
        "getSelectedConditions",
        "getAllSelectedItems",
        "",
        "Lcz/acrobits/data/nrewrite/RuleItem;",
        "getAvailableActions",
        "type",
        "",
        "getAvailableConditions",
        "isEmpty",
        "",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final selectedActions:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleAction;",
            ">;"
        }
    .end annotation
.end field

.field private final selectedConditions:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleCondition;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$F-LUsXpuzvC7bfgeysstd2N4OGY(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Z
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/data/nrewrite/Rule;->getAvailableConditions$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$SEsKJmmTiCiPyY7waN3jB6ZuuVE(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Z
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/data/nrewrite/Rule;->getAvailableActions$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public constructor <init>()V
    .locals 1

    .line 9
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 12
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    iput-object v0, p0, Lcz/acrobits/data/nrewrite/Rule;->selectedConditions:Ljava/util/List;

    .line 13
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    iput-object v0, p0, Lcz/acrobits/data/nrewrite/Rule;->selectedActions:Ljava/util/List;

    return-void
.end method

.method private static final getAvailableActions$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Z
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method private static final getAvailableConditions$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Z
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method


# virtual methods
.method public final getAllSelectedItems()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;"
        }
    .end annotation

    .line 16
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/Rule;->selectedActions:Ljava/util/List;

    check-cast v0, Ljava/util/Collection;

    iget-object v1, p0, Lcz/acrobits/data/nrewrite/Rule;->selectedConditions:Ljava/util/List;

    check-cast v1, Ljava/lang/Iterable;

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->plus(Ljava/util/Collection;Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public final getAvailableActions(I)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleAction;",
            ">;"
        }
    .end annotation

    .line 34
    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/Rule;->getAllSelectedItems()Ljava/util/List;

    move-result-object v0

    .line 35
    sget-object v1, Lcz/acrobits/data/nrewrite/RuleAction;->Companion:Lcz/acrobits/data/nrewrite/RuleAction$Companion;

    invoke-virtual {v1}, Lcz/acrobits/data/nrewrite/RuleAction$Companion;->getAllActions()Ljava/util/List;

    move-result-object v1

    invoke-static {v1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v1

    new-instance v2, Lcz/acrobits/data/nrewrite/Rule$getAvailableActions$1;

    invoke-direct {v2, p1, v0}, Lcz/acrobits/data/nrewrite/Rule$getAvailableActions$1;-><init>(ILjava/util/List;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance p1, Lcz/acrobits/data/nrewrite/Rule$$ExternalSyntheticLambda1;

    invoke-direct {p1, v2}, Lcz/acrobits/data/nrewrite/Rule$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-interface {v1, p1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    const-string v0, "@RewritingBase.Type type\u2026lect(Collectors.toList())"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/util/List;

    return-object p1
.end method

.method public final getAvailableConditions(I)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleCondition;",
            ">;"
        }
    .end annotation

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/Rule;->getAllSelectedItems()Ljava/util/List;

    move-result-object v0

    .line 29
    sget-object v1, Lcz/acrobits/data/nrewrite/RuleCondition;->Companion:Lcz/acrobits/data/nrewrite/RuleCondition$Companion;

    invoke-virtual {v1}, Lcz/acrobits/data/nrewrite/RuleCondition$Companion;->getAllConditions()Ljava/util/List;

    move-result-object v1

    invoke-static {v1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v1

    new-instance v2, Lcz/acrobits/data/nrewrite/Rule$getAvailableConditions$1;

    invoke-direct {v2, p1, v0}, Lcz/acrobits/data/nrewrite/Rule$getAvailableConditions$1;-><init>(ILjava/util/List;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance p1, Lcz/acrobits/data/nrewrite/Rule$$ExternalSyntheticLambda0;

    invoke-direct {p1, v2}, Lcz/acrobits/data/nrewrite/Rule$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-interface {v1, p1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    const-string v0, "@RewritingBase.Type type\u2026lect(Collectors.toList())"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/util/List;

    return-object p1
.end method

.method public final getSelectedActions()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleAction;",
            ">;"
        }
    .end annotation

    .line 13
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/Rule;->selectedActions:Ljava/util/List;

    return-object v0
.end method

.method public final getSelectedConditions()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleCondition;",
            ">;"
        }
    .end annotation

    .line 12
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/Rule;->selectedConditions:Ljava/util/List;

    return-object v0
.end method

.method public final isEmpty()Z
    .locals 1

    .line 23
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/Rule;->selectedConditions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/data/nrewrite/Rule;->selectedActions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
