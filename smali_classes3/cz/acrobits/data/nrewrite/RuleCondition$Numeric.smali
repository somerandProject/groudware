.class public final Lcz/acrobits/data/nrewrite/RuleCondition$Numeric;
.super Lcz/acrobits/data/nrewrite/RuleCondition;
.source "RuleCondition.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleCondition;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Numeric"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002\u00a8\u0006\u0003"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleCondition$Numeric;",
        "Lcz/acrobits/data/nrewrite/RuleCondition;",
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

    .line 101
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->condition_is_numeric:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    const-string v0, "getResources().getString\u2026ing.condition_is_numeric)"

    invoke-static {v3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v4, "Numeric"

    const/16 v5, 0xa

    const/4 v6, 0x0

    const/4 v7, 0x0

    move-object v2, p0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/data/nrewrite/RuleCondition;-><init>(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method
