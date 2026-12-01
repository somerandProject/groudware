.class public final Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;
.super Ljava/lang/Object;
.source "RuleItem.kt"

# interfaces
.implements Lcz/acrobits/data/nrewrite/RuleItem$Param;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleItem$Param;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "TextParam"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u000b\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\u0008\u0004\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000e\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000f\u001a\u00020\u0006H\u00c6\u0003J\'\u0010\u0010\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u0006H\u00c6\u0001J\u0013\u0010\u0011\u001a\u00020\u00122\u0008\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u00d6\u0003J\t\u0010\u0015\u001a\u00020\u0006H\u00d6\u0001J\t\u0010\u0016\u001a\u00020\u0003H\u00d6\u0001J\u0010\u0010\u0017\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u0016R\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\u0014\u0010\u0005\u001a\u00020\u0006X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u000bR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\t\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;",
        "Lcz/acrobits/data/nrewrite/RuleItem$Param;",
        "value",
        "",
        "hint",
        "inputType",
        "",
        "(Ljava/lang/String;Ljava/lang/String;I)V",
        "getHint",
        "()Ljava/lang/String;",
        "getInputType",
        "()Ljava/lang/Integer;",
        "getValue",
        "component1",
        "component2",
        "component3",
        "copy",
        "equals",
        "",
        "other",
        "",
        "hashCode",
        "toString",
        "withValue",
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
.field private final hint:Ljava/lang/String;

.field private final inputType:I

.field private final value:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;I)V
    .locals 1

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "hint"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 50
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 51
    iput-object p1, p0, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->value:Ljava/lang/String;

    .line 52
    iput-object p2, p0, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->hint:Ljava/lang/String;

    .line 53
    iput p3, p0, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->inputType:I

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;Ljava/lang/String;Ljava/lang/String;IILjava/lang/Object;)Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;
    .locals 0

    and-int/lit8 p5, p4, 0x1

    if-eqz p5, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getValue()Ljava/lang/String;

    move-result-object p1

    :cond_0
    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getHint()Ljava/lang/String;

    move-result-object p2

    :cond_1
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_2

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getInputType()Ljava/lang/Integer;

    move-result-object p3

    invoke-virtual {p3}, Ljava/lang/Integer;->intValue()I

    move-result p3

    :cond_2
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->copy(Ljava/lang/String;Ljava/lang/String;I)Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/lang/String;
    .locals 1

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getValue()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public final component2()Ljava/lang/String;
    .locals 1

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getHint()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public final component3()I
    .locals 1

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getInputType()Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    return v0
.end method

.method public final copy(Ljava/lang/String;Ljava/lang/String;I)Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;
    .locals 1

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "hint"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;

    invoke-direct {v0, p1, p2, p3}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;-><init>(Ljava/lang/String;Ljava/lang/String;I)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getValue()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getValue()Ljava/lang/String;

    move-result-object v3

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getHint()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getHint()Ljava/lang/String;

    move-result-object v3

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getInputType()Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getInputType()Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    if-eq v1, p1, :cond_4

    return v2

    :cond_4
    return v0
.end method

.method public getHint()Ljava/lang/String;
    .locals 1

    .line 52
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->hint:Ljava/lang/String;

    return-object v0
.end method

.method public getInputType()Ljava/lang/Integer;
    .locals 1

    .line 53
    iget v0, p0, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->inputType:I

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public getValue()Ljava/lang/String;
    .locals 1

    .line 51
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->value:Ljava/lang/String;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getValue()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getHint()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getInputType()Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 5

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getValue()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getHint()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->getInputType()Ljava/lang/Integer;

    move-result-object v2

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "TextParam(value="

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", hint="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", inputType="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public withValue(Ljava/lang/String;)Lcz/acrobits/data/nrewrite/RuleItem$Param;
    .locals 7

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x6

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    .line 56
    invoke-static/range {v1 .. v6}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;->copy$default(Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;Ljava/lang/String;Ljava/lang/String;IILjava/lang/Object;)Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;

    move-result-object p1

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleItem$Param;

    return-object p1
.end method
