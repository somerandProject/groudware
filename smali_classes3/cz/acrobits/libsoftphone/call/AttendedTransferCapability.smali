.class public final enum Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;
.super Ljava/lang/Enum;
.source "AttendedTransferCapability.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

.field public static final enum Direct:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

.field public static final enum NewCall:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

.field public static final enum NotAvailable:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

.field public static final enum PickAnotherCall:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    .line 6
    sget-object v1, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->Direct:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->NewCall:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->NotAvailable:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->PickAnotherCall:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    const-string v1, "Direct"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->Direct:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    .line 12
    new-instance v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    const-string v1, "NewCall"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->NewCall:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    .line 13
    new-instance v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    const-string v1, "NotAvailable"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->NotAvailable:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    const-string v1, "PickAnotherCall"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->PickAnotherCall:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    .line 6
    invoke-static {}, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->$values()[Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->$VALUES:[Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 8
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->$VALUES:[Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    return-object v0
.end method
