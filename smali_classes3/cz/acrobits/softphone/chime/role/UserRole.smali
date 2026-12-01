.class public final enum Lcz/acrobits/softphone/chime/role/UserRole;
.super Ljava/lang/Enum;
.source "UserRole.kt"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/role/UserRole$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/chime/role/UserRole;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u000f\u0008\u0087\u0001\u0018\u0000 \u00112\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0011B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000cj\u0002\u0008\rj\u0002\u0008\u000ej\u0002\u0008\u000fj\u0002\u0008\u0010\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/role/UserRole;",
        "",
        "role",
        "",
        "(Ljava/lang/String;ILjava/lang/String;)V",
        "getRole",
        "()Ljava/lang/String;",
        "NONE",
        "OWNER",
        "MODERATOR",
        "AUTHORIZED_USER",
        "GUEST",
        "PSTN_GUEST",
        "RECORDER",
        "PSTN_OWNER",
        "PSTN_MODERATOR",
        "PSTN_AUTHORIZED_USER",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final enum AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final Companion:Lcz/acrobits/softphone/chime/role/UserRole$Companion;

.field public static final enum GUEST:Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final enum MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final enum NONE:Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final enum OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final enum PSTN_AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final enum PSTN_GUEST:Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final enum PSTN_MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final enum PSTN_OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

.field public static final enum RECORDER:Lcz/acrobits/softphone/chime/role/UserRole;


# instance fields
.field private final role:Ljava/lang/String;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/chime/role/UserRole;
    .locals 3

    const/16 v0, 0xa

    new-array v0, v0, [Lcz/acrobits/softphone/chime/role/UserRole;

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->NONE:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->GUEST:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_GUEST:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->RECORDER:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "NONE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->NONE:Lcz/acrobits/softphone/chime/role/UserRole;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "OWNER"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    .line 13
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "MODERATOR"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    .line 14
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "AUTHORIZED_USER"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

    .line 15
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "GUEST"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->GUEST:Lcz/acrobits/softphone/chime/role/UserRole;

    .line 16
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "PSTN_GUEST"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_GUEST:Lcz/acrobits/softphone/chime/role/UserRole;

    .line 17
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "RECORDER"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->RECORDER:Lcz/acrobits/softphone/chime/role/UserRole;

    .line 18
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "PSTN_OWNER"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    .line 19
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "PSTN_MODERATOR"

    const/16 v2, 0x8

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    .line 20
    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole;

    const-string v1, "PSTN_AUTHORIZED_USER"

    const/16 v2, 0x9

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/role/UserRole;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

    invoke-static {}, Lcz/acrobits/softphone/chime/role/UserRole;->$values()[Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->$VALUES:[Lcz/acrobits/softphone/chime/role/UserRole;

    new-instance v0, Lcz/acrobits/softphone/chime/role/UserRole$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/role/UserRole$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->Companion:Lcz/acrobits/softphone/chime/role/UserRole$Companion;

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

    .line 6
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 8
    iput-object p3, p0, Lcz/acrobits/softphone/chime/role/UserRole;->role:Ljava/lang/String;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/chime/role/UserRole;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/chime/role/UserRole;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/role/UserRole;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/chime/role/UserRole;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->$VALUES:[Lcz/acrobits/softphone/chime/role/UserRole;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/chime/role/UserRole;

    return-object v0
.end method


# virtual methods
.method public final getRole()Ljava/lang/String;
    .locals 1

    .line 8
    iget-object v0, p0, Lcz/acrobits/softphone/chime/role/UserRole;->role:Ljava/lang/String;

    return-object v0
.end method
