.class public Lcz/acrobits/forms/validator/EqualValidator;
.super Lcz/acrobits/forms/validator/Validator;
.source "EqualValidator.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/validator/EqualValidator$Attributes;
    }
.end annotation


# static fields
.field private static final DUMMY_DICT:Lcz/acrobits/ali/Json$Dict;


# instance fields
.field private mValue:Lcz/acrobits/ali/Json;


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 16
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    sput-object v0, Lcz/acrobits/forms/validator/EqualValidator;->DUMMY_DICT:Lcz/acrobits/ali/Json$Dict;

    const-string v1, "message"

    const-string v2, "Value not equal"

    .line 21
    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 51
    invoke-direct {p0, p1}, Lcz/acrobits/forms/validator/Validator;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "value"

    .line 54
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/validator/EqualValidator;->mValue:Lcz/acrobits/ali/Json;

    .line 56
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/validator/EqualValidator;->mValue:Lcz/acrobits/ali/Json;

    if-eqz p1, :cond_1

    return-void

    .line 57
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Value required"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 1

    .line 69
    sget-object v0, Lcz/acrobits/forms/validator/EqualValidator;->DUMMY_DICT:Lcz/acrobits/ali/Json$Dict;

    invoke-direct {p0, v0}, Lcz/acrobits/forms/validator/Validator;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 71
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->clone()Lcz/acrobits/ali/Json;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/validator/EqualValidator;->mValue:Lcz/acrobits/ali/Json;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;Z)V
    .locals 1

    .line 85
    sget-object v0, Lcz/acrobits/forms/validator/EqualValidator;->DUMMY_DICT:Lcz/acrobits/ali/Json$Dict;

    invoke-direct {p0, v0}, Lcz/acrobits/forms/validator/Validator;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 87
    iput-object p1, p0, Lcz/acrobits/forms/validator/EqualValidator;->mValue:Lcz/acrobits/ali/Json;

    .line 88
    iput-boolean p2, p0, Lcz/acrobits/forms/validator/EqualValidator;->mCaseSensitive:Z

    return-void
.end method


# virtual methods
.method protected doValidate(Ljava/lang/Object;)Z
    .locals 7

    .line 96
    instance-of v0, p1, Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_3

    .line 98
    move-object v0, p1

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 99
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isBool()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 100
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asBool()Ljava/lang/Boolean;

    move-result-object p1

    goto :goto_0

    .line 101
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isString()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 102
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 103
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isDouble()Z

    move-result v1

    if-eqz v1, :cond_2

    .line 104
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asDouble()Ljava/lang/Double;

    move-result-object p1

    goto :goto_0

    .line 105
    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isInt()Z

    move-result v1

    if-eqz v1, :cond_3

    .line 106
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asInt()Ljava/lang/Integer;

    move-result-object p1

    .line 109
    :cond_3
    :goto_0
    instance-of v0, p1, Ljava/lang/Boolean;

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_5

    .line 110
    iget-object v0, p0, Lcz/acrobits/forms/validator/EqualValidator;->mValue:Lcz/acrobits/ali/Json;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getBool()Z

    move-result v0

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-ne v0, p1, :cond_4

    goto :goto_1

    :cond_4
    move v1, v2

    :goto_1
    return v1

    .line 111
    :cond_5
    instance-of v0, p1, Ljava/lang/String;

    if-eqz v0, :cond_7

    .line 113
    check-cast p1, Ljava/lang/String;

    .line 114
    iget-boolean v0, p0, Lcz/acrobits/forms/validator/EqualValidator;->mCaseSensitive:Z

    if-eqz v0, :cond_6

    .line 115
    iget-object v0, p0, Lcz/acrobits/forms/validator/EqualValidator;->mValue:Lcz/acrobits/ali/Json;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    goto :goto_2

    .line 116
    :cond_6
    iget-object v0, p0, Lcz/acrobits/forms/validator/EqualValidator;->mValue:Lcz/acrobits/ali/Json;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result p1

    :goto_2
    return p1

    .line 118
    :cond_7
    instance-of v0, p1, Ljava/lang/Double;

    if-eqz v0, :cond_9

    .line 119
    iget-object v0, p0, Lcz/acrobits/forms/validator/EqualValidator;->mValue:Lcz/acrobits/ali/Json;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getDouble()D

    move-result-wide v3

    check-cast p1, Ljava/lang/Double;

    invoke-virtual {p1}, Ljava/lang/Double;->doubleValue()D

    move-result-wide v5

    cmpl-double p1, v3, v5

    if-nez p1, :cond_8

    goto :goto_3

    :cond_8
    move v1, v2

    :goto_3
    return v1

    .line 120
    :cond_9
    instance-of v0, p1, Ljava/lang/Integer;

    if-eqz v0, :cond_b

    .line 121
    iget-object v0, p0, Lcz/acrobits/forms/validator/EqualValidator;->mValue:Lcz/acrobits/ali/Json;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getInt()I

    move-result v0

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    if-ne v0, p1, :cond_a

    goto :goto_4

    :cond_a
    move v1, v2

    :goto_4
    return v1

    :cond_b
    return v2
.end method
