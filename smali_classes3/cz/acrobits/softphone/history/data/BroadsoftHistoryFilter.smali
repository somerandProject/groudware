.class public final enum Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;
.super Ljava/lang/Enum;
.source "BroadsoftHistoryFilter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\n\u0008\u0086\u0001\u0018\u0000 \u000c2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000cB\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000b\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;",
        "",
        "filter",
        "",
        "(Ljava/lang/String;ILjava/lang/String;)V",
        "getFilter",
        "()Ljava/lang/String;",
        "ALL",
        "PLACED",
        "RECEIVED",
        "MISSED",
        "NONE",
        "Companion",
        "GUI.Softphone_release"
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
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

.field public static final enum ALL:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

.field public static final Companion:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;

.field public static final enum MISSED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

.field public static final enum NONE:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

.field public static final enum PLACED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

.field public static final enum RECEIVED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;


# instance fields
.field private final filter:Ljava/lang/String;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;
    .locals 3

    const/4 v0, 0x5

    new-array v0, v0, [Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    sget-object v1, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ALL:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->PLACED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->RECEIVED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->MISSED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->NONE:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 7
    new-instance v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const-string v1, "ALL"

    const/4 v2, 0x0

    const-string v3, "all"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ALL:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    .line 8
    new-instance v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const-string v1, "PLACED"

    const/4 v2, 0x1

    const-string v3, "placed"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->PLACED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    .line 9
    new-instance v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const-string v1, "RECEIVED"

    const/4 v2, 0x2

    const-string v3, "received"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->RECEIVED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    .line 10
    new-instance v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const-string v1, "MISSED"

    const/4 v2, 0x3

    const-string v3, "missed"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->MISSED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    .line 11
    new-instance v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    const-string v1, "NONE"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->NONE:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    invoke-static {}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->$values()[Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->$VALUES:[Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    new-instance v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;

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

    .line 4
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput-object p3, p0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->filter:Ljava/lang/String;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->$VALUES:[Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    return-object v0
.end method


# virtual methods
.method public final getFilter()Ljava/lang/String;
    .locals 1

    .line 4
    iget-object v0, p0, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->filter:Ljava/lang/String;

    return-object v0
.end method
