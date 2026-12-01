.class public final enum Lcz/acrobits/commons/units/Size$Decimal;
.super Ljava/lang/Enum;
.source "Size.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/commons/units/Size;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Decimal"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/commons/units/Size$Decimal;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/commons/units/Size$Decimal;

.field public static final enum B:Lcz/acrobits/commons/units/Size$Decimal;

.field public static final enum EB:Lcz/acrobits/commons/units/Size$Decimal;

.field public static final enum GB:Lcz/acrobits/commons/units/Size$Decimal;

.field public static final enum MB:Lcz/acrobits/commons/units/Size$Decimal;

.field public static final enum PB:Lcz/acrobits/commons/units/Size$Decimal;

.field public static final enum TB:Lcz/acrobits/commons/units/Size$Decimal;

.field public static final enum YB:Lcz/acrobits/commons/units/Size$Decimal;

.field public static final enum ZB:Lcz/acrobits/commons/units/Size$Decimal;

.field public static final enum kB:Lcz/acrobits/commons/units/Size$Decimal;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/commons/units/Size$Decimal;
    .locals 3

    const/16 v0, 0x9

    new-array v0, v0, [Lcz/acrobits/commons/units/Size$Decimal;

    .line 19
    sget-object v1, Lcz/acrobits/commons/units/Size$Decimal;->B:Lcz/acrobits/commons/units/Size$Decimal;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Decimal;->kB:Lcz/acrobits/commons/units/Size$Decimal;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Decimal;->MB:Lcz/acrobits/commons/units/Size$Decimal;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Decimal;->GB:Lcz/acrobits/commons/units/Size$Decimal;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Decimal;->TB:Lcz/acrobits/commons/units/Size$Decimal;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Decimal;->PB:Lcz/acrobits/commons/units/Size$Decimal;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Decimal;->EB:Lcz/acrobits/commons/units/Size$Decimal;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Decimal;->ZB:Lcz/acrobits/commons/units/Size$Decimal;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/commons/units/Size$Decimal;->YB:Lcz/acrobits/commons/units/Size$Decimal;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 21
    new-instance v0, Lcz/acrobits/commons/units/Size$Decimal;

    const-string v1, "B"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Decimal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->B:Lcz/acrobits/commons/units/Size$Decimal;

    .line 22
    new-instance v0, Lcz/acrobits/commons/units/Size$Decimal;

    const-string v1, "kB"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Decimal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->kB:Lcz/acrobits/commons/units/Size$Decimal;

    .line 23
    new-instance v0, Lcz/acrobits/commons/units/Size$Decimal;

    const-string v1, "MB"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Decimal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->MB:Lcz/acrobits/commons/units/Size$Decimal;

    .line 24
    new-instance v0, Lcz/acrobits/commons/units/Size$Decimal;

    const-string v1, "GB"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Decimal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->GB:Lcz/acrobits/commons/units/Size$Decimal;

    .line 25
    new-instance v0, Lcz/acrobits/commons/units/Size$Decimal;

    const-string v1, "TB"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Decimal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->TB:Lcz/acrobits/commons/units/Size$Decimal;

    .line 26
    new-instance v0, Lcz/acrobits/commons/units/Size$Decimal;

    const-string v1, "PB"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Decimal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->PB:Lcz/acrobits/commons/units/Size$Decimal;

    .line 27
    new-instance v0, Lcz/acrobits/commons/units/Size$Decimal;

    const-string v1, "EB"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Decimal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->EB:Lcz/acrobits/commons/units/Size$Decimal;

    .line 28
    new-instance v0, Lcz/acrobits/commons/units/Size$Decimal;

    const-string v1, "ZB"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Decimal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->ZB:Lcz/acrobits/commons/units/Size$Decimal;

    .line 29
    new-instance v0, Lcz/acrobits/commons/units/Size$Decimal;

    const-string v1, "YB"

    const/16 v2, 0x8

    invoke-direct {v0, v1, v2}, Lcz/acrobits/commons/units/Size$Decimal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->YB:Lcz/acrobits/commons/units/Size$Decimal;

    .line 19
    invoke-static {}, Lcz/acrobits/commons/units/Size$Decimal;->$values()[Lcz/acrobits/commons/units/Size$Decimal;

    move-result-object v0

    sput-object v0, Lcz/acrobits/commons/units/Size$Decimal;->$VALUES:[Lcz/acrobits/commons/units/Size$Decimal;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 19
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/commons/units/Size$Decimal;
    .locals 1

    .line 19
    const-class v0, Lcz/acrobits/commons/units/Size$Decimal;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/commons/units/Size$Decimal;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/commons/units/Size$Decimal;
    .locals 1

    .line 19
    sget-object v0, Lcz/acrobits/commons/units/Size$Decimal;->$VALUES:[Lcz/acrobits/commons/units/Size$Decimal;

    invoke-virtual {v0}, [Lcz/acrobits/commons/units/Size$Decimal;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/commons/units/Size$Decimal;

    return-object v0
.end method
