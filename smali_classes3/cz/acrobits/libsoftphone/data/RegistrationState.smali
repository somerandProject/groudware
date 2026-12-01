.class public final enum Lcz/acrobits/libsoftphone/data/RegistrationState;
.super Ljava/lang/Enum;
.source "RegistrationState.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/RegistrationState;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/RegistrationState;

.field public static final enum Discovering:Lcz/acrobits/libsoftphone/data/RegistrationState;

.field public static final enum Error:Lcz/acrobits/libsoftphone/data/RegistrationState;

.field public static final enum None:Lcz/acrobits/libsoftphone/data/RegistrationState;

.field public static final enum NotRegistered:Lcz/acrobits/libsoftphone/data/RegistrationState;

.field public static final enum PushHandshake:Lcz/acrobits/libsoftphone/data/RegistrationState;

.field public static final enum Registered:Lcz/acrobits/libsoftphone/data/RegistrationState;

.field public static final enum Registering:Lcz/acrobits/libsoftphone/data/RegistrationState;

.field public static final enum Unauthorized:Lcz/acrobits/libsoftphone/data/RegistrationState;

.field public static final enum Unregistering:Lcz/acrobits/libsoftphone/data/RegistrationState;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/RegistrationState;
    .locals 3

    const/16 v0, 0x9

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 20
    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->None:Lcz/acrobits/libsoftphone/data/RegistrationState;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->Discovering:Lcz/acrobits/libsoftphone/data/RegistrationState;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->NotRegistered:Lcz/acrobits/libsoftphone/data/RegistrationState;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->PushHandshake:Lcz/acrobits/libsoftphone/data/RegistrationState;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->Registering:Lcz/acrobits/libsoftphone/data/RegistrationState;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->Registered:Lcz/acrobits/libsoftphone/data/RegistrationState;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->Unregistering:Lcz/acrobits/libsoftphone/data/RegistrationState;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->Unauthorized:Lcz/acrobits/libsoftphone/data/RegistrationState;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->Error:Lcz/acrobits/libsoftphone/data/RegistrationState;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/RegistrationState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->None:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    const-string v1, "Discovering"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/RegistrationState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->Discovering:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 31
    new-instance v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    const-string v1, "NotRegistered"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/RegistrationState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->NotRegistered:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 38
    new-instance v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    const-string v1, "PushHandshake"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/RegistrationState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->PushHandshake:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 42
    new-instance v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    const-string v1, "Registering"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/RegistrationState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->Registering:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 45
    new-instance v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    const-string v1, "Registered"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/RegistrationState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->Registered:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 48
    new-instance v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    const-string v1, "Unregistering"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/RegistrationState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->Unregistering:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 51
    new-instance v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    const-string v1, "Unauthorized"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/RegistrationState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->Unauthorized:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 54
    new-instance v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    const-string v1, "Error"

    const/16 v2, 0x8

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/RegistrationState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->Error:Lcz/acrobits/libsoftphone/data/RegistrationState;

    .line 20
    invoke-static {}, Lcz/acrobits/libsoftphone/data/RegistrationState;->$values()[Lcz/acrobits/libsoftphone/data/RegistrationState;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->$VALUES:[Lcz/acrobits/libsoftphone/data/RegistrationState;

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

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/RegistrationState;
    .locals 1

    .line 20
    const-class v0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/RegistrationState;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/RegistrationState;
    .locals 1

    .line 20
    sget-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->$VALUES:[Lcz/acrobits/libsoftphone/data/RegistrationState;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/RegistrationState;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/RegistrationState;

    return-object v0
.end method


# virtual methods
.method public getLabel()Ljava/lang/String;
    .locals 3

    .line 66
    sget-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState$1;->$SwitchMap$cz$acrobits$libsoftphone$data$RegistrationState:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/RegistrationState;->ordinal()I

    move-result v1

    aget v0, v0, v1

    packed-switch v0, :pswitch_data_0

    .line 77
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
    const-string v0, "acrobits_registration_state_error"

    .line 76
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_1
    const-string v0, "acrobits_registration_state_unauthorized"

    .line 75
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_2
    const-string v0, "acrobits_registration_state_unregistering"

    .line 74
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_3
    const-string v0, "acrobits_registration_state_registered"

    .line 73
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_4
    const-string v0, "acrobits_registration_state_registering"

    .line 72
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_5
    const-string v0, "acrobits_registration_state_push_handshake"

    .line 71
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_6
    const-string v0, "acrobits_registration_state_not_registered"

    .line 70
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_7
    const-string v0, "acrobits_registration_state_discovering"

    .line 69
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_8
    const-string v0, ""

    return-object v0

    nop

    :pswitch_data_0
    .packed-switch 0x1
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
