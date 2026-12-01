.class public final enum Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;
.super Ljava/lang/Enum;
.source "Call.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call$RecordingStatus;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "State"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

.field public static final enum Initial:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

.field public static final enum Paused:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

.field public static final enum Recording:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    .line 251
    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->Initial:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->Recording:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->Paused:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 260
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    const-string v1, "Initial"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->Initial:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    .line 263
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    const-string v1, "Recording"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->Recording:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    .line 266
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    const-string v1, "Paused"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->Paused:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    .line 251
    invoke-static {}, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->$values()[Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->$VALUES:[Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 252
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;
    .locals 1

    .line 251
    const-class v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;
    .locals 1

    .line 251
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->$VALUES:[Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    return-object v0
.end method
