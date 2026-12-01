.class public Lcz/acrobits/forms/validator/RangeValidator;
.super Lcz/acrobits/forms/validator/Validator;
.source "RangeValidator.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/validator/RangeValidator$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mMax:Lcz/acrobits/ali/Json;

.field private final mMin:Lcz/acrobits/ali/Json;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 19
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/validator/RangeValidator;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/validator/RangeValidator;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 53
    invoke-direct {p0, p1}, Lcz/acrobits/forms/validator/Validator;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-nez p1, :cond_0

    const/4 p1, 0x0

    .line 57
    iput-object p1, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMin:Lcz/acrobits/ali/Json;

    .line 58
    iput-object p1, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMax:Lcz/acrobits/ali/Json;

    goto :goto_0

    :cond_0
    const-string v0, "min"

    .line 62
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMin:Lcz/acrobits/ali/Json;

    const-string v0, "max"

    .line 63
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMax:Lcz/acrobits/ali/Json;

    :goto_0
    return-void
.end method


# virtual methods
.method public doValidate(Ljava/lang/Object;)Z
    .locals 8

    .line 72
    iget-object v0, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMin:Lcz/acrobits/ali/Json;

    const/4 v1, 0x1

    if-nez v0, :cond_0

    iget-object v2, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMax:Lcz/acrobits/ali/Json;

    if-nez v2, :cond_0

    return v1

    .line 75
    :cond_0
    instance-of v2, p1, Ljava/lang/Number;

    const/4 v3, 0x0

    if-nez v2, :cond_1

    .line 76
    instance-of v4, p1, Ljava/lang/String;

    if-nez v4, :cond_1

    return v3

    :cond_1
    if-eqz v2, :cond_2

    .line 79
    instance-of v2, p1, Ljava/lang/Double;

    if-nez v2, :cond_4

    :cond_2
    if-eqz v0, :cond_3

    .line 80
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isDouble()Z

    move-result v0

    if-nez v0, :cond_4

    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMax:Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_8

    .line 81
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isDouble()Z

    move-result v0

    if-eqz v0, :cond_8

    .line 83
    :cond_4
    const-class v0, Ljava/lang/Double;

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Double;

    if-eqz p1, :cond_6

    .line 84
    iget-object v0, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMin:Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_5

    .line 85
    invoke-virtual {p1}, Ljava/lang/Double;->doubleValue()D

    move-result-wide v4

    iget-object v0, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMin:Lcz/acrobits/ali/Json;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getDouble()D

    move-result-wide v6

    cmpl-double v0, v4, v6

    if-ltz v0, :cond_6

    :cond_5
    iget-object v0, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMax:Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_7

    .line 86
    invoke-virtual {p1}, Ljava/lang/Double;->doubleValue()D

    move-result-wide v4

    iget-object p1, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMax:Lcz/acrobits/ali/Json;

    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getDouble()D

    move-result-wide v6

    cmpg-double p1, v4, v6

    if-gtz p1, :cond_6

    goto :goto_0

    :cond_6
    move v1, v3

    :cond_7
    :goto_0
    return v1

    .line 89
    :cond_8
    const-class v0, Ljava/lang/Integer;

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    if-eqz p1, :cond_a

    .line 90
    iget-object v0, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMin:Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_9

    .line 91
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v0

    iget-object v2, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMin:Lcz/acrobits/ali/Json;

    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->getInt()I

    move-result v2

    if-lt v0, v2, :cond_a

    :cond_9
    iget-object v0, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMax:Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_b

    .line 92
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    iget-object v0, p0, Lcz/acrobits/forms/validator/RangeValidator;->mMax:Lcz/acrobits/ali/Json;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getInt()I

    move-result v0

    if-gt p1, v0, :cond_a

    goto :goto_1

    :cond_a
    move v1, v3

    :cond_b
    :goto_1
    return v1
.end method

.method public getDefaultMessage()Ljava/lang/String;
    .locals 2

    .line 100
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->value_invalid_range:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
