.class public interface abstract Lcz/acrobits/data/nrewrite/RuleItem$Param;
.super Ljava/lang/Object;
.source "RuleItem.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleItem;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Param"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;,
        Lcz/acrobits/data/nrewrite/RuleItem$Param$BoolParam;,
        Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\u0008\n\u0002\u0008\t\u0008f\u0018\u0000 \u000e2\u00020\u0001:\u0003\r\u000e\u000fJ\u0010\u0010\u000c\u001a\u00020\u00002\u0006\u0010\n\u001a\u00020\u0003H&R\u0012\u0010\u0002\u001a\u00020\u0003X\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0004\u0010\u0005R\u0014\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0008\u0010\tR\u0012\u0010\n\u001a\u00020\u0003X\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u000b\u0010\u0005\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleItem$Param;",
        "",
        "hint",
        "",
        "getHint",
        "()Ljava/lang/String;",
        "inputType",
        "",
        "getInputType",
        "()Ljava/lang/Integer;",
        "value",
        "getValue",
        "withValue",
        "BoolParam",
        "Companion",
        "TextParam",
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


# static fields
.field public static final Companion:Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    sget-object v0, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;->$$INSTANCE:Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;

    sput-object v0, Lcz/acrobits/data/nrewrite/RuleItem$Param;->Companion:Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;

    return-void
.end method


# virtual methods
.method public abstract getHint()Ljava/lang/String;
.end method

.method public abstract getInputType()Ljava/lang/Integer;
.end method

.method public abstract getValue()Ljava/lang/String;
.end method

.method public abstract withValue(Ljava/lang/String;)Lcz/acrobits/data/nrewrite/RuleItem$Param;
.end method
