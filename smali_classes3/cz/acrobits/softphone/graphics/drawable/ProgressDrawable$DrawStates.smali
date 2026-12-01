.class final enum Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;
.super Ljava/lang/Enum;
.source "ProgressDrawable.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x401a
    name = "DrawStates"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

.field public static final enum DRAW_FIRST_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

.field public static final enum DRAW_SECOND_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    .line 36
    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_FIRST_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_SECOND_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 39
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    const-string v1, "DRAW_FIRST_COLOR"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_FIRST_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    .line 40
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    const-string v1, "DRAW_SECOND_COLOR"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_SECOND_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    .line 36
    invoke-static {}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->$values()[Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->$VALUES:[Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 36
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;
    .locals 1

    .line 36
    const-class v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;
    .locals 1

    .line 36
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->$VALUES:[Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    return-object v0
.end method
