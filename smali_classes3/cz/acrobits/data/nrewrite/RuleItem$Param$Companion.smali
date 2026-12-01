.class public final Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;
.super Ljava/lang/Object;
.source "RuleItem.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleItem$Param;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\'\u0010\u0003\u001a\u00020\u00042\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u00062\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u00062\u0008\u0008\u0002\u0010\u0008\u001a\u00020\tH\u0086\u0002J\u0018\u0010\n\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u000b2\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u0006J\u001a\u0010\u000c\u001a\u00020\u00042\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u00062\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u0006\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;",
        "",
        "()V",
        "invoke",
        "Lcz/acrobits/data/nrewrite/RuleItem$Param;",
        "value",
        "",
        "hint",
        "inputType",
        "",
        "ofBool",
        "",
        "ofText",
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
.field static final synthetic $$INSTANCE:Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;

    invoke-direct {v0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;-><init>()V

    sput-object v0, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;->$$INSTANCE:Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static synthetic invoke$default(Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;Ljava/lang/String;Ljava/lang/String;IILjava/lang/Object;)Lcz/acrobits/data/nrewrite/RuleItem$Param;
    .locals 1

    and-int/lit8 p5, p4, 0x1

    const-string v0, ""

    if-eqz p5, :cond_0

    move-object p1, v0

    :cond_0
    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_1

    move-object p2, v0

    :cond_1
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_2

    const/4 p3, 0x3

    .line 30
    :cond_2
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;->invoke(Ljava/lang/String;Ljava/lang/String;I)Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic ofBool$default(Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;ZLjava/lang/String;ILjava/lang/Object;)Lcz/acrobits/data/nrewrite/RuleItem$Param;
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const-string p2, ""

    .line 36
    :cond_0
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;->ofBool(ZLjava/lang/String;)Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic ofText$default(Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;Ljava/lang/String;Ljava/lang/String;ILjava/lang/Object;)Lcz/acrobits/data/nrewrite/RuleItem$Param;
    .locals 1

    and-int/lit8 p4, p3, 0x1

    const-string v0, ""

    if-eqz p4, :cond_0

    move-object p1, v0

    :cond_0
    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_1

    move-object p2, v0

    .line 38
    :cond_1
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;->ofText(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final invoke(Ljava/lang/String;Ljava/lang/String;I)Lcz/acrobits/data/nrewrite/RuleItem$Param;
    .locals 1

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "hint"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    new-instance v0, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;

    invoke-direct {v0, p1, p2, p3}, Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;-><init>(Ljava/lang/String;Ljava/lang/String;I)V

    check-cast v0, Lcz/acrobits/data/nrewrite/RuleItem$Param;

    return-object v0
.end method

.method public final ofBool(ZLjava/lang/String;)Lcz/acrobits/data/nrewrite/RuleItem$Param;
    .locals 1

    const-string v0, "hint"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 36
    new-instance v0, Lcz/acrobits/data/nrewrite/RuleItem$Param$BoolParam;

    if-eqz p1, :cond_0

    const-string p1, "1"

    goto :goto_0

    :cond_0
    const-string p1, "0"

    :goto_0
    invoke-direct {v0, p1, p2}, Lcz/acrobits/data/nrewrite/RuleItem$Param$BoolParam;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/data/nrewrite/RuleItem$Param;

    return-object v0
.end method

.method public final ofText(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/data/nrewrite/RuleItem$Param;
    .locals 1

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "hint"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 38
    invoke-virtual {p0, p1, p2, v0}, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;->invoke(Ljava/lang/String;Ljava/lang/String;I)Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object p1

    return-object p1
.end method
