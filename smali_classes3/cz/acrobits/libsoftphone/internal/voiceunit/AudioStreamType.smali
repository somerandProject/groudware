.class public final enum Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;
.super Ljava/lang/Enum;
.source "AudioStreamType.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType$AudioStreamTypeConstant;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum Accessibility:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum Alarm:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum Assistant:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum BluetoothSCO:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum DTMF:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum Default:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum Music:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum Notification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum Ring:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum System:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum SystemEnforced:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum TTS:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

.field public static final enum VoiceCall:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;


# instance fields
.field private final mAudioStreamTypeConstant:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;
    .locals 3

    const/16 v0, 0xd

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 14
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Default:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->VoiceCall:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->System:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Ring:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Music:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Alarm:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Notification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->BluetoothSCO:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->SystemEnforced:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->DTMF:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->TTS:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/16 v2, 0xa

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Accessibility:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/16 v2, 0xb

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Assistant:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const/16 v2, 0xc

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "Default"

    const/4 v2, 0x0

    const/high16 v3, -0x80000000

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Default:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 18
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "VoiceCall"

    const/4 v3, 0x1

    invoke-direct {v0, v1, v3, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->VoiceCall:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 19
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "System"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->System:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "Ring"

    const/4 v3, 0x3

    invoke-direct {v0, v1, v3, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Ring:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "Music"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Music:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "Alarm"

    const/4 v3, 0x5

    invoke-direct {v0, v1, v3, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Alarm:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "Notification"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Notification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "BluetoothSCO"

    const/4 v3, 0x7

    invoke-direct {v0, v1, v3, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->BluetoothSCO:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "SystemEnforced"

    const/16 v2, 0x8

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->SystemEnforced:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "DTMF"

    const/16 v3, 0x9

    invoke-direct {v0, v1, v3, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->DTMF:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "TTS"

    const/16 v2, 0xa

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->TTS:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType$$ExternalSyntheticLambda0;

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/16 v3, 0x1a

    invoke-static {v3, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "Accessibility"

    const/16 v3, 0xb

    invoke-direct {v0, v2, v3, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Accessibility:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    const-string v1, "Assistant"

    const/16 v2, 0xc

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Assistant:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    .line 14
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->$values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 55
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 56
    iput p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->mAudioStreamTypeConstant:I

    return-void
.end method

.method public static fromAudioStreamTypeConstant(I)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;
    .locals 5

    .line 71
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 73
    iget v4, v3, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->mAudioStreamTypeConstant:I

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

    const/16 v0, 0xa

    .line 28
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;
    .locals 1

    .line 14
    const-class v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;
    .locals 1

    .line 14
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    return-object v0
.end method


# virtual methods
.method public toAudioStreamTypeConstant()I
    .locals 1

    .line 64
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->mAudioStreamTypeConstant:I

    return v0
.end method
