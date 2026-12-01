.class public final enum Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;
.super Ljava/lang/Enum;
.source "RoundedCornerDrawable.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Direction"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

.field public static final enum LEFT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

.field public static final enum RIGHT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    .line 25
    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->LEFT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->RIGHT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 28
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    const-string v1, "LEFT"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->LEFT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    .line 29
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    const-string v1, "RIGHT"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->RIGHT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    .line 25
    invoke-static {}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->$values()[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->$VALUES:[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 25
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;
    .locals 1

    .line 25
    const-class v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;
    .locals 1

    .line 25
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->$VALUES:[Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    return-object v0
.end method
