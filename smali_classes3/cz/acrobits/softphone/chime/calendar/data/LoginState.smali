.class public final enum Lcz/acrobits/softphone/chime/calendar/data/LoginState;
.super Ljava/lang/Enum;
.source "LoginState.kt"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/chime/calendar/data/LoginState;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0007\u0008\u0087\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002j\u0002\u0008\u0003j\u0002\u0008\u0004j\u0002\u0008\u0005j\u0002\u0008\u0006j\u0002\u0008\u0007\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/data/LoginState;",
        "",
        "(Ljava/lang/String;I)V",
        "Undetermined",
        "LoggedOut",
        "LoggingIn",
        "LoggedIn",
        "LoggingOut",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/chime/calendar/data/LoginState;

.field public static final enum LoggedIn:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

.field public static final enum LoggedOut:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

.field public static final enum LoggingIn:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

.field public static final enum LoggingOut:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

.field public static final enum Undetermined:Lcz/acrobits/softphone/chime/calendar/data/LoginState;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/chime/calendar/data/LoginState;
    .locals 3

    const/4 v0, 0x5

    new-array v0, v0, [Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->Undetermined:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->LoggedOut:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->LoggingIn:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->LoggedIn:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->LoggingOut:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 9
    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const-string v1, "Undetermined"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/calendar/data/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->Undetermined:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    .line 10
    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const-string v1, "LoggedOut"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/calendar/data/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->LoggedOut:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    .line 11
    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const-string v1, "LoggingIn"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/calendar/data/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->LoggingIn:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const-string v1, "LoggedIn"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/calendar/data/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->LoggedIn:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    .line 13
    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    const-string v1, "LoggingOut"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/calendar/data/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->LoggingOut:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    invoke-static {}, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->$values()[Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->$VALUES:[Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 5
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/chime/calendar/data/LoginState;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/chime/calendar/data/LoginState;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->$VALUES:[Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    return-object v0
.end method
