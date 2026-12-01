.class public final enum Lcz/acrobits/softphone/chime/data/FailureReason;
.super Ljava/lang/Enum;
.source "FailureReason.kt"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/chime/data/FailureReason;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0008\u0008\u0087\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002j\u0002\u0008\u0003j\u0002\u0008\u0004j\u0002\u0008\u0005j\u0002\u0008\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008\u00a8\u0006\t"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/FailureReason;",
        "",
        "(Ljava/lang/String;I)V",
        "None",
        "PasswordRequired",
        "ModeratorPresenceRequired",
        "CidOrNetworkMismatch",
        "MeetingSessionLocked",
        "Blacklist",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/chime/data/FailureReason;

.field public static final enum Blacklist:Lcz/acrobits/softphone/chime/data/FailureReason;

.field public static final enum CidOrNetworkMismatch:Lcz/acrobits/softphone/chime/data/FailureReason;

.field public static final enum MeetingSessionLocked:Lcz/acrobits/softphone/chime/data/FailureReason;

.field public static final enum ModeratorPresenceRequired:Lcz/acrobits/softphone/chime/data/FailureReason;

.field public static final enum None:Lcz/acrobits/softphone/chime/data/FailureReason;

.field public static final enum PasswordRequired:Lcz/acrobits/softphone/chime/data/FailureReason;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/chime/data/FailureReason;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/softphone/chime/data/FailureReason;

    sget-object v1, Lcz/acrobits/softphone/chime/data/FailureReason;->None:Lcz/acrobits/softphone/chime/data/FailureReason;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/FailureReason;->PasswordRequired:Lcz/acrobits/softphone/chime/data/FailureReason;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/FailureReason;->ModeratorPresenceRequired:Lcz/acrobits/softphone/chime/data/FailureReason;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/FailureReason;->CidOrNetworkMismatch:Lcz/acrobits/softphone/chime/data/FailureReason;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/FailureReason;->MeetingSessionLocked:Lcz/acrobits/softphone/chime/data/FailureReason;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/FailureReason;->Blacklist:Lcz/acrobits/softphone/chime/data/FailureReason;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/softphone/chime/data/FailureReason;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/FailureReason;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/FailureReason;->None:Lcz/acrobits/softphone/chime/data/FailureReason;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/chime/data/FailureReason;

    const-string v1, "PasswordRequired"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/FailureReason;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/FailureReason;->PasswordRequired:Lcz/acrobits/softphone/chime/data/FailureReason;

    .line 13
    new-instance v0, Lcz/acrobits/softphone/chime/data/FailureReason;

    const-string v1, "ModeratorPresenceRequired"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/FailureReason;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/FailureReason;->ModeratorPresenceRequired:Lcz/acrobits/softphone/chime/data/FailureReason;

    .line 14
    new-instance v0, Lcz/acrobits/softphone/chime/data/FailureReason;

    const-string v1, "CidOrNetworkMismatch"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/FailureReason;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/FailureReason;->CidOrNetworkMismatch:Lcz/acrobits/softphone/chime/data/FailureReason;

    .line 15
    new-instance v0, Lcz/acrobits/softphone/chime/data/FailureReason;

    const-string v1, "MeetingSessionLocked"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/FailureReason;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/FailureReason;->MeetingSessionLocked:Lcz/acrobits/softphone/chime/data/FailureReason;

    .line 16
    new-instance v0, Lcz/acrobits/softphone/chime/data/FailureReason;

    const-string v1, "Blacklist"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/FailureReason;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/FailureReason;->Blacklist:Lcz/acrobits/softphone/chime/data/FailureReason;

    invoke-static {}, Lcz/acrobits/softphone/chime/data/FailureReason;->$values()[Lcz/acrobits/softphone/chime/data/FailureReason;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/data/FailureReason;->$VALUES:[Lcz/acrobits/softphone/chime/data/FailureReason;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 6
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/FailureReason;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/chime/data/FailureReason;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/data/FailureReason;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/chime/data/FailureReason;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/data/FailureReason;->$VALUES:[Lcz/acrobits/softphone/chime/data/FailureReason;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/chime/data/FailureReason;

    return-object v0
.end method
