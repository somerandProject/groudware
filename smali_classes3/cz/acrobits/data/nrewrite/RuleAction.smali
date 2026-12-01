.class public abstract Lcz/acrobits/data/nrewrite/RuleAction;
.super Lcz/acrobits/data/nrewrite/RuleItem;
.source "RuleAction.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/data/nrewrite/RuleAction$Companion;,
        Lcz/acrobits/data/nrewrite/RuleAction$ReplaceWith;,
        Lcz/acrobits/data/nrewrite/RuleAction$Prepend;,
        Lcz/acrobits/data/nrewrite/RuleAction$Append;,
        Lcz/acrobits/data/nrewrite/RuleAction$Continue;,
        Lcz/acrobits/data/nrewrite/RuleAction$DialOut;,
        Lcz/acrobits/data/nrewrite/RuleAction$RecordCall;,
        Lcz/acrobits/data/nrewrite/RuleAction$DialAction;,
        Lcz/acrobits/data/nrewrite/RuleAction$SetHeader;,
        Lcz/acrobits/data/nrewrite/RuleAction$RejectCall;,
        Lcz/acrobits/data/nrewrite/RuleAction$ForwardCall;,
        Lcz/acrobits/data/nrewrite/RuleAction$AnswerImmediately;,
        Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;,
        Lcz/acrobits/data/nrewrite/RuleAction$ShowCustomAlert;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000V\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u00086\u0018\u0000 \u00172\u00020\u0001:\u000e\u0015\u0016\u0017\u0018\u0019\u001a\u001b\u001c\u001d\u001e\u001f !\"B+\u0008\u0004\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\n\u0008\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u0008\u00a2\u0006\u0002\u0010\tR\u001c\u0010\u0007\u001a\u0004\u0018\u00010\u0008X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\n\u0010\u000b\"\u0004\u0008\u000c\u0010\rR\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000fR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u000fR\u001a\u0010\u0005\u001a\u00020\u0006X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012\"\u0004\u0008\u0013\u0010\u0014\u0082\u0001\r#$%&\'()*+,-./\u00a8\u00060"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleAction;",
        "Lcz/acrobits/data/nrewrite/RuleItem;",
        "title",
        "",
        "prefix",
        "type",
        "",
        "param",
        "Lcz/acrobits/data/nrewrite/RuleItem$Param;",
        "(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;)V",
        "getParam",
        "()Lcz/acrobits/data/nrewrite/RuleItem$Param;",
        "setParam",
        "(Lcz/acrobits/data/nrewrite/RuleItem$Param;)V",
        "getPrefix",
        "()Ljava/lang/String;",
        "getTitle",
        "getType",
        "()I",
        "setType",
        "(I)V",
        "AnswerImmediately",
        "Append",
        "Companion",
        "Continue",
        "DialAction",
        "DialOut",
        "ForwardCall",
        "OverrideLocationPolicy",
        "Prepend",
        "RecordCall",
        "RejectCall",
        "ReplaceWith",
        "SetHeader",
        "ShowCustomAlert",
        "Lcz/acrobits/data/nrewrite/RuleAction$AnswerImmediately;",
        "Lcz/acrobits/data/nrewrite/RuleAction$Append;",
        "Lcz/acrobits/data/nrewrite/RuleAction$Continue;",
        "Lcz/acrobits/data/nrewrite/RuleAction$DialAction;",
        "Lcz/acrobits/data/nrewrite/RuleAction$DialOut;",
        "Lcz/acrobits/data/nrewrite/RuleAction$ForwardCall;",
        "Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;",
        "Lcz/acrobits/data/nrewrite/RuleAction$Prepend;",
        "Lcz/acrobits/data/nrewrite/RuleAction$RecordCall;",
        "Lcz/acrobits/data/nrewrite/RuleAction$RejectCall;",
        "Lcz/acrobits/data/nrewrite/RuleAction$ReplaceWith;",
        "Lcz/acrobits/data/nrewrite/RuleAction$SetHeader;",
        "Lcz/acrobits/data/nrewrite/RuleAction$ShowCustomAlert;",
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
.field public static final Companion:Lcz/acrobits/data/nrewrite/RuleAction$Companion;


# instance fields
.field private param:Lcz/acrobits/data/nrewrite/RuleItem$Param;

.field private final prefix:Ljava/lang/String;

.field private final title:Ljava/lang/String;

.field private type:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/data/nrewrite/RuleAction$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/data/nrewrite/RuleAction$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/data/nrewrite/RuleAction;->Companion:Lcz/acrobits/data/nrewrite/RuleAction$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;)V
    .locals 0

    .line 13
    invoke-direct {p0}, Lcz/acrobits/data/nrewrite/RuleItem;-><init>()V

    .line 9
    iput-object p1, p0, Lcz/acrobits/data/nrewrite/RuleAction;->title:Ljava/lang/String;

    .line 10
    iput-object p2, p0, Lcz/acrobits/data/nrewrite/RuleAction;->prefix:Ljava/lang/String;

    .line 11
    iput p3, p0, Lcz/acrobits/data/nrewrite/RuleAction;->type:I

    .line 12
    iput-object p4, p0, Lcz/acrobits/data/nrewrite/RuleAction;->param:Lcz/acrobits/data/nrewrite/RuleItem$Param;

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 6

    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_0

    .line 12
    sget-object v0, Lcz/acrobits/data/nrewrite/RuleItem$Param;->Companion:Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x7

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;->invoke$default(Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;Ljava/lang/String;Ljava/lang/String;IILjava/lang/Object;)Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object p4

    :cond_0
    move-object v4, p4

    const/4 v5, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move v3, p3

    .line 9
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/data/nrewrite/RuleAction;-><init>(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/data/nrewrite/RuleAction;-><init>(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;)V

    return-void
.end method


# virtual methods
.method public getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;
    .locals 1

    .line 12
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/RuleAction;->param:Lcz/acrobits/data/nrewrite/RuleItem$Param;

    return-object v0
.end method

.method public getPrefix()Ljava/lang/String;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/RuleAction;->prefix:Ljava/lang/String;

    return-object v0
.end method

.method public getTitle()Ljava/lang/String;
    .locals 1

    .line 9
    iget-object v0, p0, Lcz/acrobits/data/nrewrite/RuleAction;->title:Ljava/lang/String;

    return-object v0
.end method

.method public getType()I
    .locals 1

    .line 11
    iget v0, p0, Lcz/acrobits/data/nrewrite/RuleAction;->type:I

    return v0
.end method

.method public setParam(Lcz/acrobits/data/nrewrite/RuleItem$Param;)V
    .locals 0

    .line 12
    iput-object p1, p0, Lcz/acrobits/data/nrewrite/RuleAction;->param:Lcz/acrobits/data/nrewrite/RuleItem$Param;

    return-void
.end method

.method public setType(I)V
    .locals 0

    .line 11
    iput p1, p0, Lcz/acrobits/data/nrewrite/RuleAction;->type:I

    return-void
.end method
