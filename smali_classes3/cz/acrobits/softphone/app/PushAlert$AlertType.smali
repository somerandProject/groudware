.class public final enum Lcz/acrobits/softphone/app/PushAlert$AlertType;
.super Ljava/lang/Enum;
.source "PushAlert.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/PushAlert;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "AlertType"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/PushAlert$AlertType$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/app/PushAlert$AlertType;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\t\u0008\u0086\u0001\u0018\u0000 \u000b2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000bB\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\n\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/softphone/app/PushAlert$AlertType;",
        "",
        "type",
        "",
        "(Ljava/lang/String;ILjava/lang/String;)V",
        "getType",
        "()Ljava/lang/String;",
        "CALL_MISSED",
        "CALL_ANSWERED_ELSEWHERE",
        "ACCOUNT_EXPIRED",
        "DEFAULT",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/app/PushAlert$AlertType;

.field public static final enum ACCOUNT_EXPIRED:Lcz/acrobits/softphone/app/PushAlert$AlertType;

.field public static final enum CALL_ANSWERED_ELSEWHERE:Lcz/acrobits/softphone/app/PushAlert$AlertType;

.field public static final enum CALL_MISSED:Lcz/acrobits/softphone/app/PushAlert$AlertType;

.field public static final Companion:Lcz/acrobits/softphone/app/PushAlert$AlertType$Companion;

.field public static final enum DEFAULT:Lcz/acrobits/softphone/app/PushAlert$AlertType;


# instance fields
.field private final type:Ljava/lang/String;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/app/PushAlert$AlertType;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/softphone/app/PushAlert$AlertType;

    sget-object v1, Lcz/acrobits/softphone/app/PushAlert$AlertType;->CALL_MISSED:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/PushAlert$AlertType;->CALL_ANSWERED_ELSEWHERE:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/PushAlert$AlertType;->ACCOUNT_EXPIRED:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/PushAlert$AlertType;->DEFAULT:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 14
    new-instance v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;

    const-string v1, "CALL_MISSED"

    const/4 v2, 0x0

    const-string v3, "incoming_call_missed"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/app/PushAlert$AlertType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;->CALL_MISSED:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    .line 15
    new-instance v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;

    const-string v1, "CALL_ANSWERED_ELSEWHERE"

    const/4 v2, 0x1

    const-string v3, "incoming_call_answered_elsewhere"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/app/PushAlert$AlertType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;->CALL_ANSWERED_ELSEWHERE:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    .line 16
    new-instance v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;

    const-string v1, "ACCOUNT_EXPIRED"

    const/4 v2, 0x2

    const-string v3, "push_account_expired"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/app/PushAlert$AlertType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;->ACCOUNT_EXPIRED:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    .line 17
    new-instance v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;

    const-string v1, "DEFAULT"

    const/4 v2, 0x3

    const-string v3, "default"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/app/PushAlert$AlertType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;->DEFAULT:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    invoke-static {}, Lcz/acrobits/softphone/app/PushAlert$AlertType;->$values()[Lcz/acrobits/softphone/app/PushAlert$AlertType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;->$VALUES:[Lcz/acrobits/softphone/app/PushAlert$AlertType;

    new-instance v0, Lcz/acrobits/softphone/app/PushAlert$AlertType$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/app/PushAlert$AlertType$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;->Companion:Lcz/acrobits/softphone/app/PushAlert$AlertType$Companion;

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

    .line 12
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput-object p3, p0, Lcz/acrobits/softphone/app/PushAlert$AlertType;->type:Ljava/lang/String;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/app/PushAlert$AlertType;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/app/PushAlert$AlertType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/app/PushAlert$AlertType;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/app/PushAlert$AlertType;->$VALUES:[Lcz/acrobits/softphone/app/PushAlert$AlertType;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/app/PushAlert$AlertType;

    return-object v0
.end method


# virtual methods
.method public final getType()Ljava/lang/String;
    .locals 1

    .line 12
    iget-object v0, p0, Lcz/acrobits/softphone/app/PushAlert$AlertType;->type:Ljava/lang/String;

    return-object v0
.end method
