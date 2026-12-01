.class public final enum Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;
.super Ljava/lang/Enum;
.source "UserDeviceTypeSelectionStorage.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "StoredDeviceType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

.field public static final enum Phone:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

.field public static final enum Tablet:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

.field public static final enum Unselected:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;


# instance fields
.field private final mValue:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    .line 17
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Unselected:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    const-string v1, "Unselected"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Unselected:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    const-string v1, "Tablet"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    const-string v1, "Phone"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    .line 17
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->$values()[Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 30
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 31
    iput p3, p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->mValue:I

    return-void
.end method

.method public static fromInt(I)Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;
    .locals 1

    const/4 v0, 0x1

    if-eq p0, v0, :cond_1

    const/4 v0, 0x2

    if-eq p0, v0, :cond_0

    .line 49
    sget-object p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Unselected:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    return-object p0

    .line 48
    :cond_0
    sget-object p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    return-object p0

    .line 47
    :cond_1
    sget-object p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;
    .locals 1

    .line 17
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;
    .locals 1

    .line 17
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    return-object v0
.end method


# virtual methods
.method public toInt()I
    .locals 1

    .line 38
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->mValue:I

    return v0
.end method
