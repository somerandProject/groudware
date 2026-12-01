.class public abstract Lcz/acrobits/data/nrewrite/RuleItem;
.super Ljava/lang/Object;
.source "RuleItem.kt"

# interfaces
.implements Lcz/acrobits/data/nrewrite/RuleItemAvailability;
.implements Lcz/acrobits/data/nrewrite/ContentDescription;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/data/nrewrite/RuleItem$Param;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nRuleItem.kt\nKotlin\n*S Kotlin\n*F\n+ 1 RuleItem.kt\ncz/acrobits/data/nrewrite/RuleItem\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,59:1\n1#2:60\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u000e\n\u0002\u0008\u0005\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0003\u0008&\u0018\u00002\u00020\u00012\u00020\u0002:\u0001\u0016B\u0005\u00a2\u0006\u0002\u0010\u0003J\u0010\u0010\u0008\u001a\u00020\u00142\u0008\u0010\u0015\u001a\u0004\u0018\u00010\u000bR\u001a\u0010\u0004\u001a\u0004\u0018\u00010\u0005X\u00a6\u000e\u00a2\u0006\u000c\u001a\u0004\u0008\u0006\u0010\u0007\"\u0004\u0008\u0008\u0010\tR\u0012\u0010\n\u001a\u00020\u000bX\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u000c\u0010\rR\u0012\u0010\u000e\u001a\u00020\u000bX\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u000f\u0010\rR\u0012\u0010\u0010\u001a\u00020\u0011X\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0012\u0010\u0013\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleItem;",
        "Lcz/acrobits/data/nrewrite/RuleItemAvailability;",
        "Lcz/acrobits/data/nrewrite/ContentDescription;",
        "()V",
        "param",
        "Lcz/acrobits/data/nrewrite/RuleItem$Param;",
        "getParam",
        "()Lcz/acrobits/data/nrewrite/RuleItem$Param;",
        "setParam",
        "(Lcz/acrobits/data/nrewrite/RuleItem$Param;)V",
        "prefix",
        "",
        "getPrefix",
        "()Ljava/lang/String;",
        "title",
        "getTitle",
        "type",
        "",
        "getType",
        "()I",
        "",
        "value",
        "Param",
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
    .locals 0

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getContentDescription()Ljava/lang/String;
    .locals 1

    .line 7
    invoke-static {p0}, Lcz/acrobits/data/nrewrite/ContentDescription$DefaultImpls;->getContentDescription(Lcz/acrobits/data/nrewrite/ContentDescription;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public abstract getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;
.end method

.method public abstract getPrefix()Ljava/lang/String;
.end method

.method public abstract getTitle()Ljava/lang/String;
.end method

.method public abstract getType()I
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

    .line 7
    invoke-static {p0, p1, p2}, Lcz/acrobits/data/nrewrite/RuleItemAvailability$DefaultImpls;->isAvailable(Lcz/acrobits/data/nrewrite/RuleItemAvailability;ILjava/util/Collection;)Z

    move-result p1

    return p1
.end method

.method public abstract setParam(Lcz/acrobits/data/nrewrite/RuleItem$Param;)V
.end method

.method public final setParam(Ljava/lang/String;)V
    .locals 1

    if-eqz p1, :cond_1

    .line 17
    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem;->getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0, p1}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->withValue(Ljava/lang/String;)Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-virtual {p0, p1}, Lcz/acrobits/data/nrewrite/RuleItem;->setParam(Lcz/acrobits/data/nrewrite/RuleItem$Param;)V

    :cond_1
    return-void
.end method
