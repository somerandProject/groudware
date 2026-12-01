.class final Lcz/acrobits/data/nrewrite/Rule$getAvailableConditions$1;
.super Lkotlin/jvm/internal/Lambda;
.source "Rule.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/data/nrewrite/Rule;->getAvailableConditions(I)Ljava/util/List;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/data/nrewrite/RuleCondition;",
        "Ljava/lang/Boolean;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0010\u0000\u001a\u00020\u00012\u000e\u0010\u0002\u001a\n \u0004*\u0004\u0018\u00010\u00030\u0003H\n\u00a2\u0006\u0004\u0008\u0005\u0010\u0006"
    }
    d2 = {
        "<anonymous>",
        "",
        "condition",
        "Lcz/acrobits/data/nrewrite/RuleCondition;",
        "kotlin.jvm.PlatformType",
        "invoke",
        "(Lcz/acrobits/data/nrewrite/RuleCondition;)Ljava/lang/Boolean;"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic $selectedItems:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $type:I


# direct methods
.method constructor <init>(ILjava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;)V"
        }
    .end annotation

    iput p1, p0, Lcz/acrobits/data/nrewrite/Rule$getAvailableConditions$1;->$type:I

    iput-object p2, p0, Lcz/acrobits/data/nrewrite/Rule$getAvailableConditions$1;->$selectedItems:Ljava/util/List;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Lcz/acrobits/data/nrewrite/RuleCondition;)Ljava/lang/Boolean;
    .locals 2

    .line 29
    iget v0, p0, Lcz/acrobits/data/nrewrite/Rule$getAvailableConditions$1;->$type:I

    iget-object v1, p0, Lcz/acrobits/data/nrewrite/Rule$getAvailableConditions$1;->$selectedItems:Ljava/util/List;

    check-cast v1, Ljava/util/Collection;

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/data/nrewrite/RuleCondition;->isAvailable(ILjava/util/Collection;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 29
    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    invoke-virtual {p0, p1}, Lcz/acrobits/data/nrewrite/Rule$getAvailableConditions$1;->invoke(Lcz/acrobits/data/nrewrite/RuleCondition;)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method
