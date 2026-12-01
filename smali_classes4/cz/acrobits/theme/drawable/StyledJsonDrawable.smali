.class public Lcz/acrobits/theme/drawable/StyledJsonDrawable;
.super Lcz/acrobits/theme/drawable/JsonDrawable;
.source "StyledJsonDrawable.java"


# static fields
.field private static final KEY_ALPHA:Ljava/lang/String; = "alpha"

.field private static final KEY_DRAWABLE:Ljava/lang/String; = "drawable"

.field private static final KEY_TINT:Ljava/lang/String; = "tint"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAlpha:Ljava/lang/Integer;

.field private mDrawableJson:Lcz/acrobits/ali/Json;

.field private mTint:Ljava/lang/Integer;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 18
    const-class v0, Lcz/acrobits/theme/drawable/StyledJsonDrawable;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 36
    invoke-direct {p0}, Lcz/acrobits/theme/drawable/JsonDrawable;-><init>()V

    if-nez p1, :cond_0

    .line 39
    sget-object p1, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid Json"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    :cond_0
    const-string v0, "drawable"

    .line 42
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->mDrawableJson:Lcz/acrobits/ali/Json;

    if-nez v0, :cond_1

    .line 44
    sget-object v0, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "JSON does not contain base Drawable?"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :cond_1
    const-string v0, "alpha"

    .line 45
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->parseFloat(Lcz/acrobits/ali/Json;)Ljava/lang/Float;

    move-result-object v0

    if-eqz v0, :cond_2

    const/high16 v1, 0x437f0000    # 255.0f

    .line 47
    invoke-virtual {v0}, Ljava/lang/Float;->floatValue()F

    move-result v0

    mul-float/2addr v0, v1

    float-to-int v0, v0

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->mAlpha:Ljava/lang/Integer;

    :cond_2
    const-string v0, "tint"

    .line 48
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-eqz p1, :cond_3

    .line 50
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/theme/Colors;->parse(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->mTint:Ljava/lang/Integer;

    :cond_3
    return-void
.end method


# virtual methods
.method public get()Landroid/graphics/drawable/Drawable;
    .locals 3

    .line 57
    iget-object v0, p0, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->mDrawableJson:Lcz/acrobits/ali/Json;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getDrawable(Lcz/acrobits/ali/Json;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 61
    :cond_0
    iget-object v1, p0, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->mAlpha:Ljava/lang/Integer;

    if-eqz v1, :cond_1

    .line 62
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/graphics/drawable/Drawable;->setAlpha(I)V

    .line 63
    :cond_1
    iget-object v1, p0, Lcz/acrobits/theme/drawable/StyledJsonDrawable;->mTint:Ljava/lang/Integer;

    if-eqz v1, :cond_2

    .line 64
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    sget-object v2, Landroid/graphics/PorterDuff$Mode;->SRC_IN:Landroid/graphics/PorterDuff$Mode;

    invoke-virtual {v0, v1, v2}, Landroid/graphics/drawable/Drawable;->setColorFilter(ILandroid/graphics/PorterDuff$Mode;)V

    :cond_2
    return-object v0
.end method
