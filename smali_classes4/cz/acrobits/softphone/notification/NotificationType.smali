.class public final enum Lcz/acrobits/softphone/notification/NotificationType;
.super Ljava/lang/Enum;
.source "NotificationType.java"

# interfaces
.implements Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;,
        Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/notification/NotificationType;",
        ">;",
        "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum BroadcastFail:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/notification/NotificationType;",
            ">;"
        }
    .end annotation
.end field

.field public static final enum CallInProgress:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum CallIncomingAnsweredElsewhere:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum CallPutOnHold:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum Chime:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum MessageAutoHide:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum MessageGeneral:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum MissedCall:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum Push:Lcz/acrobits/softphone/notification/NotificationType;

.field public static final enum Voicemail:Lcz/acrobits/softphone/notification/NotificationType;


# instance fields
.field private final mId:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/notification/NotificationType;
    .locals 3

    const/16 v0, 0xb

    new-array v0, v0, [Lcz/acrobits/softphone/notification/NotificationType;

    .line 13
    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->MessageGeneral:Lcz/acrobits/softphone/notification/NotificationType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->MessageAutoHide:Lcz/acrobits/softphone/notification/NotificationType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->MissedCall:Lcz/acrobits/softphone/notification/NotificationType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->CallInProgress:Lcz/acrobits/softphone/notification/NotificationType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->CallPutOnHold:Lcz/acrobits/softphone/notification/NotificationType;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->CallIncomingAnsweredElsewhere:Lcz/acrobits/softphone/notification/NotificationType;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->Voicemail:Lcz/acrobits/softphone/notification/NotificationType;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->Push:Lcz/acrobits/softphone/notification/NotificationType;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->BroadcastFail:Lcz/acrobits/softphone/notification/NotificationType;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->Chime:Lcz/acrobits/softphone/notification/NotificationType;

    const/16 v2, 0xa

    aput-object v1, v0, v2

    return-object v0
.end method

.method static bridge synthetic -$$Nest$smtryCreateFromId(I)Lj$/util/Optional;
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/notification/NotificationType;->tryCreateFromId(I)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 17
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "MessageGeneral"

    const/4 v2, 0x0

    const/16 v3, 0x64

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->MessageGeneral:Lcz/acrobits/softphone/notification/NotificationType;

    .line 18
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "MessageAutoHide"

    const/4 v2, 0x1

    const/16 v3, 0x65

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->MessageAutoHide:Lcz/acrobits/softphone/notification/NotificationType;

    .line 19
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "MissedCall"

    const/4 v2, 0x2

    const/16 v3, 0xc8

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->MissedCall:Lcz/acrobits/softphone/notification/NotificationType;

    .line 20
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "CallInProgress"

    const/4 v2, 0x3

    const/16 v3, 0x12c

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->CallInProgress:Lcz/acrobits/softphone/notification/NotificationType;

    .line 21
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "CallPutOnHold"

    const/4 v2, 0x4

    const/16 v3, 0x12d

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->CallPutOnHold:Lcz/acrobits/softphone/notification/NotificationType;

    .line 22
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "CallIncoming"

    const/4 v2, 0x5

    const/16 v3, 0x12e

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

    .line 23
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "CallIncomingAnsweredElsewhere"

    const/4 v2, 0x6

    const/16 v3, 0x12f

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->CallIncomingAnsweredElsewhere:Lcz/acrobits/softphone/notification/NotificationType;

    .line 24
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "Voicemail"

    const/4 v2, 0x7

    const/16 v3, 0x190

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->Voicemail:Lcz/acrobits/softphone/notification/NotificationType;

    .line 25
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "Push"

    const/16 v2, 0x8

    const/16 v3, 0x1f4

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->Push:Lcz/acrobits/softphone/notification/NotificationType;

    .line 27
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "BroadcastFail"

    const/16 v2, 0x9

    const v3, -0x1f0f5ffb

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->BroadcastFail:Lcz/acrobits/softphone/notification/NotificationType;

    .line 29
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType;

    const-string v1, "Chime"

    const/16 v2, 0xa

    const/16 v3, 0x66

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/notification/NotificationType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->Chime:Lcz/acrobits/softphone/notification/NotificationType;

    .line 13
    invoke-static {}, Lcz/acrobits/softphone/notification/NotificationType;->$values()[Lcz/acrobits/softphone/notification/NotificationType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->$VALUES:[Lcz/acrobits/softphone/notification/NotificationType;

    .line 64
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/notification/NotificationType$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 37
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 38
    iput p3, p0, Lcz/acrobits/softphone/notification/NotificationType;->mId:I

    return-void
.end method

.method public static createDynamic(Ljava/lang/String;)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;
    .locals 2

    .line 251
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;-><init>(Ljava/lang/String;Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType-IA;)V

    return-object v0
.end method

.method public static createFromId(I)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;
    .locals 3

    .line 258
    invoke-static {p0}, Lcz/acrobits/softphone/notification/NotificationType;->tryCreateFromId(I)Lj$/util/Optional;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    .line 259
    new-instance v2, Lcz/acrobits/softphone/notification/NotificationType$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/notification/NotificationType$$ExternalSyntheticLambda0;-><init>(Ljava/lang/Class;)V

    invoke-virtual {v0, v2}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/notification/NotificationType$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/notification/NotificationType$$ExternalSyntheticLambda2;-><init>(I)V

    .line 260
    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElseGet(Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    return-object p0
.end method

.method static synthetic lambda$createFromId$1(I)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;
    .locals 2

    .line 260
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;-><init>(ILcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType-IA;)V

    return-object v0
.end method

.method static synthetic lambda$tryCreateFromId$0(ILcz/acrobits/softphone/notification/NotificationType;)Z
    .locals 0

    .line 61
    iget p1, p1, Lcz/acrobits/softphone/notification/NotificationType;->mId:I

    if-ne p1, p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method private static tryCreateFromId(I)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Lj$/util/Optional<",
            "Lcz/acrobits/softphone/notification/NotificationType;",
            ">;"
        }
    .end annotation

    .line 61
    invoke-static {}, Lcz/acrobits/softphone/notification/NotificationType;->values()[Lcz/acrobits/softphone/notification/NotificationType;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/notification/NotificationType$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/notification/NotificationType$$ExternalSyntheticLambda1;-><init>(I)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/notification/NotificationType;
    .locals 1

    .line 13
    const-class v0, Lcz/acrobits/softphone/notification/NotificationType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/notification/NotificationType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/notification/NotificationType;
    .locals 1

    .line 13
    sget-object v0, Lcz/acrobits/softphone/notification/NotificationType;->$VALUES:[Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/notification/NotificationType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/notification/NotificationType;

    return-object v0
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public getId()I
    .locals 1

    .line 90
    iget v0, p0, Lcz/acrobits/softphone/notification/NotificationType;->mId:I

    return v0
.end method

.method public getName()Ljava/lang/String;
    .locals 2

    .line 98
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p0}, Lcz/acrobits/softphone/notification/NotificationType;->name()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "["

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcz/acrobits/softphone/notification/NotificationType;->mId:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, "]"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    .line 46
    iget p2, p0, Lcz/acrobits/softphone/notification/NotificationType;->mId:I

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    return-void
.end method
