.class public final enum Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;
.super Ljava/lang/Enum;
.source "BackStackObservingWebViewClient.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/browser/BackStackObservingWebViewClient;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "HistoryOperation"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u000e\u0008\u0086\u0001\u0018\u0000 \u00102\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0010B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000cj\u0002\u0008\rj\u0002\u0008\u000ej\u0002\u0008\u000f\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;",
        "",
        "opName",
        "",
        "(Ljava/lang/String;ILjava/lang/String;)V",
        "getOpName",
        "()Ljava/lang/String;",
        "PUSH_STATE",
        "REPLACE_STATE",
        "GO",
        "BACK",
        "FORWARD",
        "POP_STATE",
        "PAGE_STARTED",
        "PAGE_FINISHED",
        "UNKNOWN",
        "Companion",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public static final enum BACK:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public static final Companion:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;

.field public static final enum FORWARD:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public static final enum GO:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public static final enum PAGE_FINISHED:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public static final enum PAGE_STARTED:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public static final enum POP_STATE:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public static final enum PUSH_STATE:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public static final enum REPLACE_STATE:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public static final enum UNKNOWN:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;


# instance fields
.field private final opName:Ljava/lang/String;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;
    .locals 3

    const/16 v0, 0x9

    new-array v0, v0, [Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    sget-object v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->PUSH_STATE:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->REPLACE_STATE:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->GO:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->BACK:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->FORWARD:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->POP_STATE:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->PAGE_STARTED:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->PAGE_FINISHED:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->UNKNOWN:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 57
    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const-string v1, "PUSH_STATE"

    const/4 v2, 0x0

    const-string v3, "pushState"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->PUSH_STATE:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    .line 58
    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const-string v1, "REPLACE_STATE"

    const/4 v2, 0x1

    const-string v3, "replaceState"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->REPLACE_STATE:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    .line 59
    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const-string v1, "GO"

    const/4 v2, 0x2

    const-string v3, "go"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->GO:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    .line 60
    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const-string v1, "BACK"

    const/4 v2, 0x3

    const-string v3, "back"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->BACK:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    .line 61
    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const-string v1, "FORWARD"

    const/4 v2, 0x4

    const-string v3, "forward"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->FORWARD:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    .line 62
    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const-string v1, "POP_STATE"

    const/4 v2, 0x5

    const-string v3, "popstate"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->POP_STATE:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    .line 63
    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const-string v1, "PAGE_STARTED"

    const/4 v2, 0x6

    const-string v3, "pageStarted"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->PAGE_STARTED:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    .line 64
    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const-string v1, "PAGE_FINISHED"

    const/4 v2, 0x7

    const-string v3, "pageFinished"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->PAGE_FINISHED:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    .line 65
    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    const-string v1, "UNKNOWN"

    const/16 v2, 0x8

    const-string v3, "unknown"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->UNKNOWN:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    invoke-static {}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->$values()[Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    move-result-object v0

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->$VALUES:[Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->Companion:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 55
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput-object p3, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->opName:Ljava/lang/String;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;
    .locals 1

    const-class v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;
    .locals 1

    sget-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->$VALUES:[Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    return-object v0
.end method


# virtual methods
.method public final getOpName()Ljava/lang/String;
    .locals 1

    .line 55
    iget-object v0, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->opName:Ljava/lang/String;

    return-object v0
.end method
