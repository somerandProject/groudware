.class public final enum Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;
.super Ljava/lang/Enum;
.source "PushTestScheduleResult.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

.field public static final enum Failure:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

.field public static final enum NoPushToken:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

.field public static final enum PushNotEnabled:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

.field public static final enum Success:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

.field public static final enum Timeout:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;
    .locals 3

    const/4 v0, 0x5

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    .line 19
    sget-object v1, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->Success:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->PushNotEnabled:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->NoPushToken:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->Timeout:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->Failure:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const-string v1, "Success"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->Success:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const-string v1, "PushNotEnabled"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->PushNotEnabled:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    .line 31
    new-instance v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const-string v1, "NoPushToken"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->NoPushToken:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    .line 34
    new-instance v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const-string v1, "Timeout"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->Timeout:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    const-string v1, "Failure"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->Failure:Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    .line 19
    invoke-static {}, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->$values()[Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->$VALUES:[Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 21
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;
    .locals 1

    .line 19
    const-class v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;
    .locals 1

    .line 19
    sget-object v0, Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->$VALUES:[Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;

    return-object v0
.end method
