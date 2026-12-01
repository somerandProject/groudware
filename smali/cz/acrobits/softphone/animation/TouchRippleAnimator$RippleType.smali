.class final enum Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;
.super Ljava/lang/Enum;
.source "TouchRippleAnimator.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/animation/TouchRippleAnimator;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x401a
    name = "RippleType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

.field public static final enum NoRipple:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

.field public static final enum RippleCircle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

.field public static final enum RippleRectangle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

.field public static final enum RippleRoundRectangle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    .line 72
    sget-object v1, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->NoRipple:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleCircle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleRectangle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleRoundRectangle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 75
    new-instance v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    const-string v1, "NoRipple"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->NoRipple:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    .line 76
    new-instance v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    const-string v1, "RippleCircle"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleCircle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    .line 77
    new-instance v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    const-string v1, "RippleRectangle"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleRectangle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    .line 78
    new-instance v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    const-string v1, "RippleRoundRectangle"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleRoundRectangle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    .line 72
    invoke-static {}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->$values()[Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->$VALUES:[Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 72
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;
    .locals 1

    .line 72
    const-class v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;
    .locals 1

    .line 72
    sget-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->$VALUES:[Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    return-object v0
.end method
