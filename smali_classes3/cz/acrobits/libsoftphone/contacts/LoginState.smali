.class public final enum Lcz/acrobits/libsoftphone/contacts/LoginState;
.super Ljava/lang/Enum;
.source "LoginState.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/contacts/LoginState;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/contacts/LoginState;

.field public static final enum LoggedIn:Lcz/acrobits/libsoftphone/contacts/LoginState;

.field public static final enum LoggedOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

.field public static final enum LoggingIn:Lcz/acrobits/libsoftphone/contacts/LoginState;

.field public static final enum LoggingOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

.field public static final enum Undetermined:Lcz/acrobits/libsoftphone/contacts/LoginState;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/contacts/LoginState;
    .locals 3

    const/4 v0, 0x5

    new-array v0, v0, [Lcz/acrobits/libsoftphone/contacts/LoginState;

    .line 9
    sget-object v1, Lcz/acrobits/libsoftphone/contacts/LoginState;->Undetermined:Lcz/acrobits/libsoftphone/contacts/LoginState;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggedOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggingIn:Lcz/acrobits/libsoftphone/contacts/LoginState;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggedIn:Lcz/acrobits/libsoftphone/contacts/LoginState;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggingOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 13
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/LoginState;

    const-string v1, "Undetermined"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/contacts/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/LoginState;->Undetermined:Lcz/acrobits/libsoftphone/contacts/LoginState;

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/LoginState;

    const-string v1, "LoggedOut"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/contacts/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggedOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

    .line 15
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/LoginState;

    const-string v1, "LoggingIn"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/contacts/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggingIn:Lcz/acrobits/libsoftphone/contacts/LoginState;

    .line 16
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/LoginState;

    const-string v1, "LoggedIn"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/contacts/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggedIn:Lcz/acrobits/libsoftphone/contacts/LoginState;

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/LoginState;

    const-string v1, "LoggingOut"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/contacts/LoginState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggingOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

    .line 9
    invoke-static {}, Lcz/acrobits/libsoftphone/contacts/LoginState;->$values()[Lcz/acrobits/libsoftphone/contacts/LoginState;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/LoginState;->$VALUES:[Lcz/acrobits/libsoftphone/contacts/LoginState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 10
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/LoginState;
    .locals 1

    .line 9
    const-class v0, Lcz/acrobits/libsoftphone/contacts/LoginState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/contacts/LoginState;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/contacts/LoginState;
    .locals 1

    .line 9
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/LoginState;->$VALUES:[Lcz/acrobits/libsoftphone/contacts/LoginState;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/contacts/LoginState;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/contacts/LoginState;

    return-object v0
.end method
