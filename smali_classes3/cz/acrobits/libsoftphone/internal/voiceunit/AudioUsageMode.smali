.class public final enum Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;
.super Ljava/lang/Enum;
.source "AudioUsageMode.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode$AudioUsageModeConstant;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum Alarm:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum AssistanceAccessibility:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum AssistanceNavigationGuidance:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum AssistanceSonification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum Assistant:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum Game:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum Media:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum Notification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum NotificationCommunicationDelayed:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum NotificationCommunicationInstant:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum NotificationCommunicationRequest:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum NotificationEvent:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum NotificationRingtone:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum Unknown:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum VirtualSource:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum VoiceCommunication:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

.field public static final enum VoiceCommunicationSignalling:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;


# instance fields
.field private final mAudioUsageModeConstant:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;
    .locals 3

    const/16 v0, 0x11

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 14
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Unknown:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Media:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->VoiceCommunication:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->VoiceCommunicationSignalling:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Alarm:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Notification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationRingtone:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationCommunicationRequest:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationCommunicationInstant:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationCommunicationDelayed:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationEvent:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/16 v2, 0xa

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->AssistanceAccessibility:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/16 v2, 0xb

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->AssistanceNavigationGuidance:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/16 v2, 0xc

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->AssistanceSonification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/16 v2, 0xd

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Game:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/16 v2, 0xe

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->VirtualSource:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/16 v2, 0xf

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Assistant:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const/16 v2, 0x10

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 5

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "Unknown"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Unknown:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 18
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "Media"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Media:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 19
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "VoiceCommunication"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->VoiceCommunication:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "VoiceCommunicationSignalling"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->VoiceCommunicationSignalling:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "Alarm"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Alarm:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "Notification"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Notification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "NotificationRingtone"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationRingtone:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "NotificationCommunicationRequest"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationCommunicationRequest:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "NotificationCommunicationInstant"

    const/16 v2, 0x8

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationCommunicationInstant:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "NotificationCommunicationDelayed"

    const/16 v2, 0x9

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationCommunicationDelayed:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "NotificationEvent"

    const/16 v2, 0xa

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationEvent:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "AssistanceAccessibility"

    const/16 v2, 0xb

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->AssistanceAccessibility:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "AssistanceNavigationGuidance"

    const/16 v2, 0xc

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->AssistanceNavigationGuidance:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "AssistanceSonification"

    const/16 v2, 0xd

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->AssistanceSonification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 31
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "Game"

    const/16 v2, 0xe

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Game:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 32
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    const-string v1, "VirtualSource"

    const/16 v2, 0xf

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->VirtualSource:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 33
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode$$ExternalSyntheticLambda0;

    const/16 v2, 0x10

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    const/16 v4, 0x1a

    invoke-static {v4, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v3, "Assistant"

    invoke-direct {v0, v3, v2, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Assistant:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    .line 14
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->$values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 65
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 66
    iput p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->mAudioUsageModeConstant:I

    return-void
.end method

.method public static fromAudioUsageModeConstant(I)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;
    .locals 5

    .line 81
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 83
    iget v4, v3, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->mAudioUsageModeConstant:I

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

    const/16 v0, 0x10

    .line 33
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;
    .locals 1

    .line 14
    const-class v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;
    .locals 1

    .line 14
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    return-object v0
.end method


# virtual methods
.method public toAudioUsageModeConstant()I
    .locals 1

    .line 74
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->mAudioUsageModeConstant:I

    return v0
.end method
