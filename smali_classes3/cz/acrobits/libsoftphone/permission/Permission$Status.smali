.class public final enum Lcz/acrobits/libsoftphone/permission/Permission$Status;
.super Ljava/lang/Enum;
.source "Permission.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/permission/Permission;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Status"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/permission/Permission$Status;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/permission/Permission$Status;

.field public static final enum DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

.field public static final enum DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

.field public static final enum Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/permission/Permission$Status;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/permission/Permission$Status;

    .line 191
    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 199
    new-instance v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;

    const-string v1, "Granted"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/permission/Permission$Status;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    .line 204
    new-instance v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;

    const-string v1, "DeniedForNow"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/permission/Permission$Status;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    .line 209
    new-instance v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;

    const-string v1, "DeniedPermanently"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/permission/Permission$Status;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    .line 191
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->$values()[Lcz/acrobits/libsoftphone/permission/Permission$Status;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->$VALUES:[Lcz/acrobits/libsoftphone/permission/Permission$Status;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 193
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission$Status;
    .locals 1

    .line 191
    const-class v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/permission/Permission$Status;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/permission/Permission$Status;
    .locals 1

    .line 191
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->$VALUES:[Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/permission/Permission$Status;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/permission/Permission$Status;

    return-object v0
.end method


# virtual methods
.method public isDenied()Z
    .locals 1

    .line 233
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->isGranted()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public isDeniedForNow()Z
    .locals 1

    .line 257
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isDeniedPermanently()Z
    .locals 1

    .line 245
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isGranted()Z
    .locals 1

    .line 221
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isPermanent()Z
    .locals 3

    .line 269
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$1;->$SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_0

    const/4 v2, 0x2

    if-eq v0, v2, :cond_0

    const/4 v0, 0x0

    return v0

    :cond_0
    return v1
.end method
