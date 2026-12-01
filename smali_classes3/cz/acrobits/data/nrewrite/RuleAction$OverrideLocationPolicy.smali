.class public final Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;
.super Lcz/acrobits/data/nrewrite/RuleAction;
.source "RuleAction.kt"

# interfaces
.implements Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotIncomingCall;
.implements Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleAction;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "OverrideLocationPolicy"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005\u00a2\u0006\u0002\u0010\u0004\u00a8\u0006\u0005"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;",
        "Lcz/acrobits/data/nrewrite/RuleAction;",
        "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotIncomingCall;",
        "Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;",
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
    .locals 9

    .line 115
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->override_location_policy:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    const-string v0, "getResources().getString\u2026override_location_policy)"

    invoke-static {v3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v4, "locationPolicy"

    const/16 v5, 0xd

    const/4 v6, 0x0

    const/16 v7, 0x8

    const/4 v8, 0x0

    move-object v2, p0

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/data/nrewrite/RuleAction;-><init>(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method


# virtual methods
.method public getContentDescription()Ljava/lang/String;
    .locals 1

    .line 114
    invoke-static {p0}, Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription$DefaultImpls;->getContentDescription(Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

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

    .line 114
    invoke-static {p0, p1, p2}, Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotIncomingCall$DefaultImpls;->isAvailable(Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotIncomingCall;ILjava/util/Collection;)Z

    move-result p1

    return p1
.end method
