.class public final enum Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;
.super Ljava/lang/Enum;
.source "CallAudioProcessingResult.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

.field public static final enum DiscardData:Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

.field public static final enum KeepData:Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    .line 6
    sget-object v1, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;->KeepData:Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;->DiscardData:Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 10
    new-instance v0, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    const-string v1, "KeepData"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;->KeepData:Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    .line 11
    new-instance v0, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    const-string v1, "DiscardData"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;->DiscardData:Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    .line 6
    invoke-static {}, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;->$values()[Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;->$VALUES:[Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 7
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;->$VALUES:[Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/CallAudioProcessingResult;

    return-object v0
.end method
