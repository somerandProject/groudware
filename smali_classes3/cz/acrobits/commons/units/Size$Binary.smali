.class public final enum Lcz/acrobits/commons/units/Size$Binary;
.super Ljava/lang/Enum;
.source "Size.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/commons/units/Size;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Binary"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/commons/units/Size$Binary;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/commons/units/Size$Binary;

.field public static final enum B:Lcz/acrobits/commons/units/Size$Binary;

.field public static final enum EiB:Lcz/acrobits/commons/units/Size$Binary;

.field public static final enum GiB:Lcz/acrobits/commons/units/Size$Binary;

.field public static final enum KiB:Lcz/acrobits/commons/units/Size$Binary;

.field public static final enum MiB:Lcz/acrobits/commons/units/Size$Binary;

.field public static final enum PiB:Lcz/acrobits/commons/units/Size$Binary;

.field public static final enum TiB:Lcz/acrobits/commons/units/Size$Binary;

.field public static final enum YiB:Lcz/acrobits/commons/units/Size$Binary;

.field public static final enum ZiB:Lcz/acrobits/commons/units/Size$Binary;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/commons/units/Size$Binary;
    .locals 3

    const/16 v0, 0x9

    new-array v0, v0, [Lcz/acrobits/commons/units/Size$Binary;

    .line 32
    sget-object v1, Lcz/acrobits/commons/units/Size$Binary;->B:Lcz/acrobits/commons/units/Size$Binary;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Binary;->KiB:Lcz/acrobits/commons/units/Size$Binary;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Binary;->MiB:Lcz/acrobits/commons/units/Size$Binary;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Binary;->GiB:Lcz/acrobits/commons/units/Size$Binary;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Binary;->TiB:Lcz/acrobits/commons/units/Size$Binary;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Binary;->PiB:Lcz/acrobits/commons/units/Size$Binary;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Binary;->EiB:Lcz/acrobits/commons/units/Size$Binary;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Binary;->ZiB:Lcz/acrobits/commons/units/Size$Binary;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Binary;->YiB:Lcz/acrobits/commons/units/Size$Binary;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 34
    new-instance v0, Lcz/acrobits/commons/units/Size$Binary;

    const-string v1, "B"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Binary;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->B:Lcz/acrobits/commons/units/Size$Binary;

    .line 35
    new-instance v0, Lcz/acrobits/commons/units/Size$Binary;

    const-string v1, "KiB"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Binary;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->KiB:Lcz/acrobits/commons/units/Size$Binary;

    .line 36
    new-instance v0, Lcz/acrobits/commons/units/Size$Binary;

    const-string v1, "MiB"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Binary;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->MiB:Lcz/acrobits/commons/units/Size$Binary;

    .line 37
    new-instance v0, Lcz/acrobits/commons/units/Size$Binary;

    const-string v1, "GiB"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Binary;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->GiB:Lcz/acrobits/commons/units/Size$Binary;

    .line 38
    new-instance v0, Lcz/acrobits/commons/units/Size$Binary;

    const-string v1, "TiB"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Binary;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->TiB:Lcz/acrobits/commons/units/Size$Binary;

    .line 39
    new-instance v0, Lcz/acrobits/commons/units/Size$Binary;

    const-string v1, "PiB"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Binary;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->PiB:Lcz/acrobits/commons/units/Size$Binary;

    .line 40
    new-instance v0, Lcz/acrobits/commons/units/Size$Binary;

    const-string v1, "EiB"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Binary;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->EiB:Lcz/acrobits/commons/units/Size$Binary;

    .line 41
    new-instance v0, Lcz/acrobits/commons/units/Size$Binary;

    const-string v1, "ZiB"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Binary;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->ZiB:Lcz/acrobits/commons/units/Size$Binary;

    .line 42
    new-instance v0, Lcz/acrobits/commons/units/Size$Binary;

    const-string v1, "YiB"

    const/16 v2, 0x8

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Binary;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->YiB:Lcz/acrobits/commons/units/Size$Binary;

    .line 32
    invoke-static {}, Lcz/acrobits/commons/units/Size$Binary;->$values()[Lcz/acrobits/commons/units/Size$Binary;

    move-result-object v0

    sput-object v0, Lcz/acrobits/commons/units/Size$Binary;->$VALUES:[Lcz/acrobits/commons/units/Size$Binary;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 32
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/commons/units/Size$Binary;
    .locals 1

    .line 32
    const-class v0, Lcz/acrobits/commons/units/Size$Binary;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/commons/units/Size$Binary;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/commons/units/Size$Binary;
    .locals 1

    .line 32
    sget-object v0, Lcz/acrobits/commons/units/Size$Binary;->$VALUES:[Lcz/acrobits/commons/units/Size$Binary;

    invoke-virtual {v0}, [Lcz/acrobits/commons/units/Size$Binary;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/commons/units/Size$Binary;

    return-object v0
.end method
