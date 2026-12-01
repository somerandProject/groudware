.class public final enum Lcz/acrobits/libsoftphone/data/Call$State;
.super Ljava/lang/Enum;
.source "Call.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "State"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/Call$State;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum Busy:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum Error:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum Established:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final FAILED_STATES:Ljava/util/EnumSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ">;"
        }
    .end annotation
.end field

.field public static final enum IncomingAnswered:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum IncomingAnsweredElsewhere:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum IncomingForwarded:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum IncomingIgnored:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum IncomingMissed:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum IncomingRejected:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum IncomingTrying:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final NON_FAILED_STATES:Ljava/util/EnumSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ">;"
        }
    .end annotation
.end field

.field public static final NON_TERMINAL_STATES:Ljava/util/EnumSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ">;"
        }
    .end annotation
.end field

.field public static final enum RedirectedToAlternativeService:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum Ringing:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final TERMINAL_STATES:Ljava/util/EnumSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ">;"
        }
    .end annotation
.end field

.field public static final enum Terminated:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum Trying:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum Unauthorized:Lcz/acrobits/libsoftphone/data/Call$State;

.field public static final enum Unknown:Lcz/acrobits/libsoftphone/data/Call$State;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/Call$State;
    .locals 3

    const/16 v0, 0x11

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/Call$State;

    .line 282
    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Unknown:Lcz/acrobits/libsoftphone/data/Call$State;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Trying:Lcz/acrobits/libsoftphone/data/Call$State;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Ringing:Lcz/acrobits/libsoftphone/data/Call$State;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Busy:Lcz/acrobits/libsoftphone/data/Call$State;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingAnswered:Lcz/acrobits/libsoftphone/data/Call$State;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingTrying:Lcz/acrobits/libsoftphone/data/Call$State;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingIgnored:Lcz/acrobits/libsoftphone/data/Call$State;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRejected:Lcz/acrobits/libsoftphone/data/Call$State;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingMissed:Lcz/acrobits/libsoftphone/data/Call$State;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    const/16 v2, 0xa

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Error:Lcz/acrobits/libsoftphone/data/Call$State;

    const/16 v2, 0xb

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Unauthorized:Lcz/acrobits/libsoftphone/data/Call$State;

    const/16 v2, 0xc

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Terminated:Lcz/acrobits/libsoftphone/data/Call$State;

    const/16 v2, 0xd

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingForwarded:Lcz/acrobits/libsoftphone/data/Call$State;

    const/16 v2, 0xe

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingAnsweredElsewhere:Lcz/acrobits/libsoftphone/data/Call$State;

    const/16 v2, 0xf

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->RedirectedToAlternativeService:Lcz/acrobits/libsoftphone/data/Call$State;

    const/16 v2, 0x10

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 16

    .line 287
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v1, "Unknown"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Unknown:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 290
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v1, "Trying"

    const/4 v3, 0x1

    invoke-direct {v0, v1, v3}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Trying:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 293
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v1, "Ringing"

    const/4 v4, 0x2

    invoke-direct {v0, v1, v4}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Ringing:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 296
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v1, "Busy"

    const/4 v5, 0x3

    invoke-direct {v0, v1, v5}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Busy:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 299
    new-instance v1, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v6, "IncomingAnswered"

    const/4 v7, 0x4

    invoke-direct {v1, v6, v7}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingAnswered:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 302
    new-instance v1, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v6, "IncomingTrying"

    const/4 v8, 0x5

    invoke-direct {v1, v6, v8}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingTrying:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 305
    new-instance v1, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v6, "IncomingRinging"

    const/4 v9, 0x6

    invoke-direct {v1, v6, v9}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 308
    new-instance v1, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v6, "IncomingIgnored"

    const/4 v10, 0x7

    invoke-direct {v1, v6, v10}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingIgnored:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 311
    new-instance v1, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v6, "IncomingRejected"

    const/16 v11, 0x8

    invoke-direct {v1, v6, v11}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRejected:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 314
    new-instance v6, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v11, "IncomingMissed"

    const/16 v12, 0x9

    invoke-direct {v6, v11, v12}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v6, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingMissed:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 317
    new-instance v11, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v12, "Established"

    const/16 v13, 0xa

    invoke-direct {v11, v12, v13}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v11, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 320
    new-instance v11, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v12, "Error"

    const/16 v13, 0xb

    invoke-direct {v11, v12, v13}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v11, Lcz/acrobits/libsoftphone/data/Call$State;->Error:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 323
    new-instance v12, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v13, "Unauthorized"

    const/16 v14, 0xc

    invoke-direct {v12, v13, v14}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v12, Lcz/acrobits/libsoftphone/data/Call$State;->Unauthorized:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 326
    new-instance v13, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v14, "Terminated"

    const/16 v15, 0xd

    invoke-direct {v13, v14, v15}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v13, Lcz/acrobits/libsoftphone/data/Call$State;->Terminated:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 329
    new-instance v14, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v15, "IncomingForwarded"

    const/16 v9, 0xe

    invoke-direct {v14, v15, v9}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v14, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingForwarded:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 332
    new-instance v9, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v15, "IncomingAnsweredElsewhere"

    const/16 v8, 0xf

    invoke-direct {v9, v15, v8}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v9, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingAnsweredElsewhere:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 335
    new-instance v8, Lcz/acrobits/libsoftphone/data/Call$State;

    const-string v15, "RedirectedToAlternativeService"

    const/16 v7, 0x10

    invoke-direct {v8, v15, v7}, Lcz/acrobits/libsoftphone/data/Call$State;-><init>(Ljava/lang/String;I)V

    sput-object v8, Lcz/acrobits/libsoftphone/data/Call$State;->RedirectedToAlternativeService:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 282
    invoke-static {}, Lcz/acrobits/libsoftphone/data/Call$State;->$values()[Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v7

    sput-object v7, Lcz/acrobits/libsoftphone/data/Call$State;->$VALUES:[Lcz/acrobits/libsoftphone/data/Call$State;

    new-array v7, v10, [Lcz/acrobits/libsoftphone/data/Call$State;

    aput-object v13, v7, v2

    aput-object v1, v7, v3

    aput-object v14, v7, v4

    aput-object v9, v7, v5

    const/4 v1, 0x4

    aput-object v6, v7, v1

    const/4 v1, 0x5

    aput-object v12, v7, v1

    const/4 v1, 0x6

    aput-object v11, v7, v1

    .line 338
    invoke-static {v0, v7}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;[Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v1

    sput-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->TERMINAL_STATES:Ljava/util/EnumSet;

    .line 349
    invoke-static {v1}, Ljava/util/EnumSet;->complementOf(Ljava/util/EnumSet;)Ljava/util/EnumSet;

    move-result-object v1

    sput-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->NON_TERMINAL_STATES:Ljava/util/EnumSet;

    .line 351
    invoke-static {v0, v12, v11}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;Ljava/lang/Enum;Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->FAILED_STATES:Ljava/util/EnumSet;

    .line 357
    invoke-static {v0}, Ljava/util/EnumSet;->complementOf(Ljava/util/EnumSet;)Ljava/util/EnumSet;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->NON_FAILED_STATES:Ljava/util/EnumSet;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 283
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static isFailed(Lcz/acrobits/libsoftphone/data/Call$State;)Z
    .locals 1

    .line 404
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->FAILED_STATES:Ljava/util/EnumSet;

    invoke-virtual {v0, p0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static isTerminal(Lcz/acrobits/libsoftphone/data/Call$State;)Z
    .locals 1

    .line 373
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->TERMINAL_STATES:Ljava/util/EnumSet;

    invoke-virtual {v0, p0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Call$State;
    .locals 1

    .line 282
    const-class v0, Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/Call$State;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/Call$State;
    .locals 1

    .line 282
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->$VALUES:[Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/Call$State;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/Call$State;

    return-object v0
.end method


# virtual methods
.method public getLabel()Ljava/lang/String;
    .locals 3

    .line 430
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$1;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result v1

    aget v0, v0, v1

    packed-switch v0, :pswitch_data_0

    .line 450
    new-instance v0, Ljava/lang/IllegalStateException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unknown state "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0

    :pswitch_0
    const-string v0, "acrobits_call_state_unknown"

    .line 448
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_1
    const-string v0, "acrobits_call_state_terminated"

    .line 447
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_2
    const-string v0, "acrobits_call_state_unauthorized"

    .line 446
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_3
    const-string v0, "acrobits_call_state_redirected_to_alternative_service"

    .line 445
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_4
    const-string v0, "acrobits_call_state_error"

    .line 444
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_5
    const-string v0, "acrobits_call_state_established"

    .line 443
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_6
    const-string v0, "acrobits_call_state_incoming_missed"

    .line 442
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_7
    const-string v0, "acrobits_call_state_incoming_ignored"

    .line 441
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_8
    const-string v0, "acrobits_call_state_busy"

    .line 440
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_9
    const-string v0, "acrobits_call_state_incoming_ringing"

    .line 439
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_a
    const-string v0, "acrobits_call_state_ringing"

    .line 438
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_b
    const-string v0, "acrobits_call_state_incoming_trying"

    .line 437
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_c
    const-string v0, "acrobits_call_state_trying"

    .line 436
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_d
    const-string v0, "acrobits_call_state_incoming_rejected"

    .line 435
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_e
    const-string v0, "acrobits_call_state_incoming_answered_elsewhere"

    .line 434
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_f
    const-string v0, "acrobits_call_state_incoming_answered"

    .line 433
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_10
    const-string v0, "acrobits_call_state_forwarded"

    .line 432
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_10
        :pswitch_f
        :pswitch_e
        :pswitch_d
        :pswitch_c
        :pswitch_b
        :pswitch_a
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public isFailed()Z
    .locals 1

    .line 418
    invoke-static {p0}, Lcz/acrobits/libsoftphone/data/Call$State;->isFailed(Lcz/acrobits/libsoftphone/data/Call$State;)Z

    move-result v0

    return v0
.end method

.method public isTerminal()Z
    .locals 1

    .line 387
    invoke-static {p0}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal(Lcz/acrobits/libsoftphone/data/Call$State;)Z

    move-result v0

    return v0
.end method
