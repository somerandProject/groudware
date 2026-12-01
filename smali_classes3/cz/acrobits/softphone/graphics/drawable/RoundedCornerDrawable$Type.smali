.class public final enum Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;
.super Ljava/lang/Enum;
.source "RoundedCornerDrawable.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Type"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

.field public static final enum FIRST:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

.field public static final enum LAST:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

.field public static final enum MIDDLE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

.field public static final enum SINGLE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    .line 15
    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->SINGLE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->FIRST:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->LAST:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->MIDDLE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 18
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    const-string v1, "SINGLE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->SINGLE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    .line 19
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    const-string v1, "FIRST"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->FIRST:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    .line 20
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    const-string v1, "LAST"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->LAST:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    .line 21
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    const-string v1, "MIDDLE"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->MIDDLE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    .line 15
    invoke-static {}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->$values()[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->$VALUES:[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 15
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;
    .locals 1

    .line 15
    const-class v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;
    .locals 1

    .line 15
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->$VALUES:[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;

    return-object v0
.end method
