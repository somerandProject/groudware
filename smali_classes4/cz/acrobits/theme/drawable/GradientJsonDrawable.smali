.class public Lcz/acrobits/theme/drawable/GradientJsonDrawable;
.super Lcz/acrobits/theme/drawable/JsonDrawable;
.source "GradientJsonDrawable.java"


# static fields
.field private static final KEY_GRADIENT_ANGLE:Ljava/lang/String; = "angle"

.field private static final KEY_GRADIENT_COLORS:Ljava/lang/String; = "colors"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mColors:[I

.field private mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 20
    const-class v0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 39
    invoke-direct {p0}, Lcz/acrobits/theme/drawable/JsonDrawable;-><init>()V

    if-nez p1, :cond_0

    return-void

    :cond_0
    const-string v0, "colors"

    .line 43
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 44
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isArray()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 45
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->loadColors(Lcz/acrobits/ali/Json$Array;)V

    const-string v0, "angle"

    .line 51
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->parseInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;

    move-result-object p1

    .line 52
    invoke-direct {p0, p1}, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->loadOrientation(Ljava/lang/Integer;)V

    return-void

    .line 48
    :cond_1
    sget-object p1, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Cannot load empty colors array"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void
.end method

.method private loadColors(Lcz/acrobits/ali/Json$Array;)V
    .locals 4

    .line 59
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    new-array v0, v0, [I

    .line 61
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    const/4 v1, 0x0

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/ali/Json;

    .line 63
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/theme/Colors;->parse(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v2

    if-nez v2, :cond_0

    .line 66
    sget-object p1, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Failed to parse color"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    :cond_0
    add-int/lit8 v3, v1, 0x1

    .line 69
    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    aput v2, v0, v1

    move v1, v3

    goto :goto_0

    .line 71
    :cond_1
    iput-object v0, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mColors:[I

    return-void
.end method

.method private loadOrientation(Ljava/lang/Integer;)V
    .locals 1

    if-nez p1, :cond_0

    .line 80
    sget-object p1, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Cannot set orientation from null angle."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void

    .line 84
    :cond_0
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    rem-int/lit16 p1, p1, 0x168

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    .line 85
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    if-eqz p1, :cond_8

    const/16 v0, 0x2d

    if-eq p1, v0, :cond_7

    const/16 v0, 0x5a

    if-eq p1, v0, :cond_6

    const/16 v0, 0x87

    if-eq p1, v0, :cond_5

    const/16 v0, 0xb4

    if-eq p1, v0, :cond_4

    const/16 v0, 0xe1

    if-eq p1, v0, :cond_3

    const/16 v0, 0x10e

    if-eq p1, v0, :cond_2

    const/16 v0, 0x13b

    if-eq p1, v0, :cond_1

    .line 112
    sget-object p1, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Gradient angle must be multiple of 45"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    goto :goto_0

    .line 109
    :cond_1
    sget-object p1, Landroid/graphics/drawable/GradientDrawable$Orientation;->TL_BR:Landroid/graphics/drawable/GradientDrawable$Orientation;

    iput-object p1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;

    goto :goto_0

    .line 106
    :cond_2
    sget-object p1, Landroid/graphics/drawable/GradientDrawable$Orientation;->TOP_BOTTOM:Landroid/graphics/drawable/GradientDrawable$Orientation;

    iput-object p1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;

    goto :goto_0

    .line 103
    :cond_3
    sget-object p1, Landroid/graphics/drawable/GradientDrawable$Orientation;->TR_BL:Landroid/graphics/drawable/GradientDrawable$Orientation;

    iput-object p1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;

    goto :goto_0

    .line 100
    :cond_4
    sget-object p1, Landroid/graphics/drawable/GradientDrawable$Orientation;->RIGHT_LEFT:Landroid/graphics/drawable/GradientDrawable$Orientation;

    iput-object p1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;

    goto :goto_0

    .line 97
    :cond_5
    sget-object p1, Landroid/graphics/drawable/GradientDrawable$Orientation;->BR_TL:Landroid/graphics/drawable/GradientDrawable$Orientation;

    iput-object p1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;

    goto :goto_0

    .line 94
    :cond_6
    sget-object p1, Landroid/graphics/drawable/GradientDrawable$Orientation;->BOTTOM_TOP:Landroid/graphics/drawable/GradientDrawable$Orientation;

    iput-object p1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;

    goto :goto_0

    .line 91
    :cond_7
    sget-object p1, Landroid/graphics/drawable/GradientDrawable$Orientation;->BL_TR:Landroid/graphics/drawable/GradientDrawable$Orientation;

    iput-object p1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;

    goto :goto_0

    .line 88
    :cond_8
    sget-object p1, Landroid/graphics/drawable/GradientDrawable$Orientation;->LEFT_RIGHT:Landroid/graphics/drawable/GradientDrawable$Orientation;

    iput-object p1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;

    :goto_0
    return-void
.end method


# virtual methods
.method public get()Landroid/graphics/drawable/Drawable;
    .locals 2

    .line 121
    new-instance v0, Landroid/graphics/drawable/GradientDrawable;

    invoke-direct {v0}, Landroid/graphics/drawable/GradientDrawable;-><init>()V

    .line 122
    iget-object v1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mColors:[I

    if-eqz v1, :cond_0

    .line 123
    invoke-virtual {v0, v1}, Landroid/graphics/drawable/GradientDrawable;->setColors([I)V

    .line 124
    :cond_0
    iget-object v1, p0, Lcz/acrobits/theme/drawable/GradientJsonDrawable;->mOrientation:Landroid/graphics/drawable/GradientDrawable$Orientation;

    if-eqz v1, :cond_1

    .line 125
    invoke-virtual {v0, v1}, Landroid/graphics/drawable/GradientDrawable;->setOrientation(Landroid/graphics/drawable/GradientDrawable$Orientation;)V

    :cond_1
    return-object v0
.end method
