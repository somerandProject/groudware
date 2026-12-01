.class public final enum Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;
.super Ljava/lang/Enum;
.source "AudioFocusGain.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain$AudioFocusGainConstant;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

.field public static final enum Gain:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

.field public static final enum GainTransient:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

.field public static final enum GainTransientExclusive:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

.field public static final enum GainTransientMayDuck:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

.field public static final enum Loss:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

.field public static final enum LossTransient:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

.field public static final enum LossTransientCanDuck:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

.field public static final enum None:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;


# instance fields
.field private final mAudioFocusGainConstant:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;
    .locals 3

    const/16 v0, 0x8

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    .line 14
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->None:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->Gain:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->GainTransient:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->GainTransientMayDuck:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->GainTransientExclusive:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->Loss:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->LossTransient:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->LossTransientCanDuck:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 5

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain$$ExternalSyntheticLambda0;

    const/4 v2, 0x0

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    const/16 v4, 0x1a

    invoke-static {v4, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v3, "None"

    invoke-direct {v0, v3, v2, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->None:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    .line 18
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const-string v1, "Gain"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->Gain:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    .line 19
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const-string v1, "GainTransient"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->GainTransient:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const-string v1, "GainTransientMayDuck"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->GainTransientMayDuck:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const-string v1, "GainTransientExclusive"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->GainTransientExclusive:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const-string v1, "Loss"

    const/4 v2, 0x5

    const/4 v3, -0x1

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->Loss:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const-string v1, "LossTransient"

    const/4 v2, 0x6

    const/4 v3, -0x2

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->LossTransient:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    const-string v1, "LossTransientCanDuck"

    const/4 v2, 0x7

    const/4 v3, -0x3

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->LossTransientCanDuck:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    .line 14
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->$values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 48
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 49
    iput p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->mAudioFocusGainConstant:I

    return-void
.end method

.method public static fromAudioFocusGainConstant(I)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;
    .locals 5

    .line 64
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 66
    iget v4, v3, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->mAudioFocusGainConstant:I

    if-ne v4, p0, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x0

    return-object p0
.end method

.method static synthetic lambda$static$0()Ljava/lang/Integer;
    .locals 1

    const/4 v0, 0x0

    .line 17
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;
    .locals 1

    .line 14
    const-class v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;
    .locals 1

    .line 14
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    return-object v0
.end method


# virtual methods
.method public toAudioFocusGainConstant()I
    .locals 1

    .line 57
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->mAudioFocusGainConstant:I

    return v0
.end method
