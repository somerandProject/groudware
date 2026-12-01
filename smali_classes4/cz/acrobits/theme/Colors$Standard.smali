.class public final enum Lcz/acrobits/theme/Colors$Standard;
.super Ljava/lang/Enum;
.source "Colors.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/theme/Colors;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Standard"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/theme/Colors$Standard;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/theme/Colors$Standard;

.field public static final enum AQUA:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum BLACK:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum BLUE:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum FUCHSIA:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum GRAY:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum GREEN:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum LIME:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum MAROON:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum NAVY:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum NONE:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum OLIVE:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum PURPLE:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum RED:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum SILVER:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum TEAL:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum WHITE:Lcz/acrobits/theme/Colors$Standard;

.field public static final enum YELLOW:Lcz/acrobits/theme/Colors$Standard;


# instance fields
.field public final value:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/theme/Colors$Standard;
    .locals 3

    const/16 v0, 0x11

    new-array v0, v0, [Lcz/acrobits/theme/Colors$Standard;

    .line 43
    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->NONE:Lcz/acrobits/theme/Colors$Standard;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->WHITE:Lcz/acrobits/theme/Colors$Standard;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->SILVER:Lcz/acrobits/theme/Colors$Standard;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->GRAY:Lcz/acrobits/theme/Colors$Standard;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->BLACK:Lcz/acrobits/theme/Colors$Standard;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->RED:Lcz/acrobits/theme/Colors$Standard;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->MAROON:Lcz/acrobits/theme/Colors$Standard;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->YELLOW:Lcz/acrobits/theme/Colors$Standard;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->OLIVE:Lcz/acrobits/theme/Colors$Standard;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->LIME:Lcz/acrobits/theme/Colors$Standard;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->GREEN:Lcz/acrobits/theme/Colors$Standard;

    const/16 v2, 0xa

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->AQUA:Lcz/acrobits/theme/Colors$Standard;

    const/16 v2, 0xb

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->TEAL:Lcz/acrobits/theme/Colors$Standard;

    const/16 v2, 0xc

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->BLUE:Lcz/acrobits/theme/Colors$Standard;

    const/16 v2, 0xd

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->NAVY:Lcz/acrobits/theme/Colors$Standard;

    const/16 v2, 0xe

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->FUCHSIA:Lcz/acrobits/theme/Colors$Standard;

    const/16 v2, 0xf

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/theme/Colors$Standard;->PURPLE:Lcz/acrobits/theme/Colors$Standard;

    const/16 v2, 0x10

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 46
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "NONE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->NONE:Lcz/acrobits/theme/Colors$Standard;

    .line 47
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "WHITE"

    const/4 v2, 0x1

    const/4 v3, -0x1

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->WHITE:Lcz/acrobits/theme/Colors$Standard;

    .line 48
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "SILVER"

    const/4 v2, 0x2

    const v3, -0x3f3f40

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->SILVER:Lcz/acrobits/theme/Colors$Standard;

    .line 49
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "GRAY"

    const/4 v2, 0x3

    const v3, -0x7f7f80

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->GRAY:Lcz/acrobits/theme/Colors$Standard;

    .line 50
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "BLACK"

    const/4 v2, 0x4

    const/high16 v3, -0x1000000

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->BLACK:Lcz/acrobits/theme/Colors$Standard;

    .line 51
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "RED"

    const/4 v2, 0x5

    const/high16 v3, -0x10000

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->RED:Lcz/acrobits/theme/Colors$Standard;

    .line 52
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "MAROON"

    const/4 v2, 0x6

    const/high16 v3, -0x800000    # Float.NEGATIVE_INFINITY

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->MAROON:Lcz/acrobits/theme/Colors$Standard;

    .line 53
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "YELLOW"

    const/4 v2, 0x7

    const/16 v3, -0x100

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->YELLOW:Lcz/acrobits/theme/Colors$Standard;

    .line 54
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "OLIVE"

    const/16 v2, 0x8

    const v3, -0x7f8000

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->OLIVE:Lcz/acrobits/theme/Colors$Standard;

    .line 55
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "LIME"

    const/16 v2, 0x9

    const v3, -0xff0100

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->LIME:Lcz/acrobits/theme/Colors$Standard;

    .line 56
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "GREEN"

    const/16 v2, 0xa

    const v3, -0xff8000

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->GREEN:Lcz/acrobits/theme/Colors$Standard;

    .line 57
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "AQUA"

    const/16 v2, 0xb

    const v3, -0xff0001

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->AQUA:Lcz/acrobits/theme/Colors$Standard;

    .line 58
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "TEAL"

    const/16 v2, 0xc

    const v3, -0xff7f80

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->TEAL:Lcz/acrobits/theme/Colors$Standard;

    .line 59
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "BLUE"

    const/16 v2, 0xd

    const v3, -0xffff01

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->BLUE:Lcz/acrobits/theme/Colors$Standard;

    .line 60
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "NAVY"

    const/16 v2, 0xe

    const v3, -0xffff80

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->NAVY:Lcz/acrobits/theme/Colors$Standard;

    .line 61
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "FUCHSIA"

    const/16 v2, 0xf

    const v3, -0xff01

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->FUCHSIA:Lcz/acrobits/theme/Colors$Standard;

    .line 62
    new-instance v0, Lcz/acrobits/theme/Colors$Standard;

    const-string v1, "PURPLE"

    const/16 v2, 0x10

    const v3, -0x7fff80

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/theme/Colors$Standard;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->PURPLE:Lcz/acrobits/theme/Colors$Standard;

    .line 43
    invoke-static {}, Lcz/acrobits/theme/Colors$Standard;->$values()[Lcz/acrobits/theme/Colors$Standard;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/Colors$Standard;->$VALUES:[Lcz/acrobits/theme/Colors$Standard;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 77
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 78
    iput p3, p0, Lcz/acrobits/theme/Colors$Standard;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/theme/Colors$Standard;
    .locals 1

    .line 43
    const-class v0, Lcz/acrobits/theme/Colors$Standard;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/theme/Colors$Standard;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/theme/Colors$Standard;
    .locals 1

    .line 43
    sget-object v0, Lcz/acrobits/theme/Colors$Standard;->$VALUES:[Lcz/acrobits/theme/Colors$Standard;

    invoke-virtual {v0}, [Lcz/acrobits/theme/Colors$Standard;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/theme/Colors$Standard;

    return-object v0
.end method
