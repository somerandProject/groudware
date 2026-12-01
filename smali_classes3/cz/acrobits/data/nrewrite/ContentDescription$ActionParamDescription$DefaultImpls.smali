.class public final Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription$DefaultImpls;
.super Ljava/lang/Object;
.source "ContentDescription.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;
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
.method public static getContentDescription(Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;)Ljava/lang/String;
    .locals 2

    .line 14
    invoke-interface {p0}, Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;->getPrefix()Ljava/lang/String;

    move-result-object v0

    invoke-interface {p0}, Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;->getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object p0

    if-eqz p0, :cond_0

    invoke-interface {p0}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getValue()Ljava/lang/String;

    move-result-object p0

    if-nez p0, :cond_1

    :cond_0
    const-string p0, ""

    :cond_1
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, " = "

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method
