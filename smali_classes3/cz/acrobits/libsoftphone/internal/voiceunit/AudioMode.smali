.class public final enum Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;
.super Ljava/lang/Enum;
.source "AudioMode.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum CallRedirect:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum CallScreening:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum CommunicationRedirect:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum Current:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum InCall:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum InCommunication:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum Invalid:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum Normal:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum NumModes:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field public static final enum Ringtone:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;


# instance fields
.field private final mValue:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;
    .locals 3

    const/16 v0, 0xa

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 9
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Invalid:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Current:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Normal:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Ringtone:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->InCall:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->InCommunication:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->CallScreening:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->CallRedirect:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->CommunicationRedirect:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->NumModes:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 6

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const-string v1, "Invalid"

    const/4 v2, 0x0

    const/4 v3, -0x2

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Invalid:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const-string v1, "Current"

    const/4 v3, 0x1

    const/4 v4, -0x1

    invoke-direct {v0, v1, v3, v4}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Current:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 31
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const-string v1, "Normal"

    const/4 v4, 0x2

    invoke-direct {v0, v1, v4, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Normal:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 32
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const-string v1, "Ringtone"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Ringtone:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 33
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const-string v1, "InCall"

    const/4 v3, 0x4

    invoke-direct {v0, v1, v3, v4}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->InCall:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 34
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const-string v1, "InCommunication"

    const/4 v4, 0x5

    invoke-direct {v0, v1, v4, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->InCommunication:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 35
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode$$ExternalSyntheticLambda0;

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/16 v3, 0x1e

    invoke-static {v3, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "CallScreening"

    const/4 v3, 0x6

    invoke-direct {v0, v2, v3, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->CallScreening:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 36
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode$$ExternalSyntheticLambda1;

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/16 v4, 0x21

    invoke-static {v4, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "CallRedirect"

    const/4 v5, 0x7

    invoke-direct {v0, v2, v5, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->CallRedirect:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode$$ExternalSyntheticLambda2;

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v4, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "CommunicationRedirect"

    const/16 v3, 0x8

    invoke-direct {v0, v2, v3, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->CommunicationRedirect:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 38
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const-string v1, "NumModes"

    const/16 v2, 0x9

    invoke-direct {v0, v1, v2, v5}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->NumModes:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 9
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->$values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 46
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 47
    iput p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->mValue:I

    return-void
.end method

.method public static fromValue(I)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;
    .locals 5

    .line 61
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 63
    iget v4, v3, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->mValue:I

    if-ne v4, p0, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 69
    :cond_1
    sget-object p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Invalid:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    return-object p0
.end method

.method static synthetic lambda$static$0()Ljava/lang/Integer;
    .locals 1

    const/4 v0, 0x4

    .line 35
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$1()Ljava/lang/Integer;
    .locals 1

    const/4 v0, 0x5

    .line 36
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$2()Ljava/lang/Integer;
    .locals 1

    const/4 v0, 0x6

    .line 37
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;
    .locals 1

    .line 9
    const-class v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;
    .locals 1

    .line 9
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    return-object v0
.end method


# virtual methods
.method public toAudioManagerConstant()I
    .locals 1

    .line 54
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->mValue:I

    return v0
.end method
