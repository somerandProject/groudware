.class public final Lcz/acrobits/data/nrewrite/RuleCondition$DoesNotStartWith;
.super Lcz/acrobits/data/nrewrite/RuleCondition;
.source "RuleCondition.kt"

# interfaces
.implements Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleCondition;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DoesNotStartWith"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005\u00a2\u0006\u0002\u0010\u0003\u00a8\u0006\u0004"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleCondition$DoesNotStartWith;",
        "Lcz/acrobits/data/nrewrite/RuleCondition;",
        "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix;",
        "()V",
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


# direct methods
.method public constructor <init>()V
    .locals 8

    .line 71
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->condition_does_not_start_with:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    const-string v0, "getResources().getString\u2026tion_does_not_start_with)"

    invoke-static {v3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    sget-object v0, Lcz/acrobits/data/nrewrite/RuleItem$Param;->Companion:Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->prefix:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "getResources().getString(R.string.prefix)"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v2, 0x0

    const/4 v4, 0x1

    invoke-static {v0, v2, v1, v4, v2}, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;->ofText$default(Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;Ljava/lang/String;Ljava/lang/String;ILjava/lang/Object;)Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object v6

    const-string v4, "!^"

    const/4 v5, 0x2

    const/4 v7, 0x0

    move-object v2, p0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/data/nrewrite/RuleCondition;-><init>(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method


# virtual methods
.method public isAvailable(ILjava/util/Collection;)Z
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Ljava/util/Collection<",
            "+",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;)Z"
        }
    .end annotation

    .line 70
    invoke-static {p0, p1, p2}, Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix$DefaultImpls;->isAvailable(Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix;ILjava/util/Collection;)Z

    move-result p1

    return p1
.end method
