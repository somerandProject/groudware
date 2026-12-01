.class public final Lcz/acrobits/commons/units/Size;
.super Ljava/math/BigInteger;
.source "Size.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/units/Size$Decimal;,
        Lcz/acrobits/commons/units/Size$Binary;
    }
.end annotation


# static fields
.field private static final BINARY_BASE:Ljava/lang/String; = "1024"

.field private static final DECIMAL_BASE:Ljava/lang/String; = "1000"

.field private static final NON_BREAKING_SPACE:Ljava/lang/String; = "\u00a0"


# direct methods
.method private constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 59
    invoke-direct {p0, p1}, Ljava/math/BigInteger;-><init>(Ljava/lang/String;)V

    return-void
.end method

.method private static convert(Ljava/lang/String;Ljava/lang/String;I)Ljava/lang/String;
    .locals 1

    .line 54
    new-instance v0, Ljava/math/BigInteger;

    invoke-direct {v0, p0}, Ljava/math/BigInteger;-><init>(Ljava/lang/String;)V

    invoke-static {p1, p2}, Lcz/acrobits/commons/units/Size;->operand(Ljava/lang/String;I)Ljava/math/BigInteger;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/math/BigInteger;->multiply(Ljava/math/BigInteger;)Ljava/math/BigInteger;

    move-result-object p0

    invoke-virtual {p0}, Ljava/math/BigInteger;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private getFactor(Ljava/lang/String;)I
    .locals 3

    .line 92
    new-instance v0, Ljava/math/BigDecimal;

    invoke-direct {v0, p0}, Ljava/math/BigDecimal;-><init>(Ljava/math/BigInteger;)V

    .line 93
    new-instance v1, Ljava/math/BigDecimal;

    invoke-direct {v1, p1}, Ljava/math/BigDecimal;-><init>(Ljava/lang/String;)V

    const/4 p1, 0x0

    .line 94
    :goto_0
    invoke-virtual {v0, v1}, Ljava/math/BigDecimal;->compareTo(Ljava/math/BigDecimal;)I

    move-result v2

    if-ltz v2, :cond_0

    .line 96
    sget-object v2, Ljava/math/RoundingMode;->DOWN:Ljava/math/RoundingMode;

    invoke-virtual {v0, v1, v2}, Ljava/math/BigDecimal;->divide(Ljava/math/BigDecimal;Ljava/math/RoundingMode;)Ljava/math/BigDecimal;

    move-result-object v0

    add-int/lit8 p1, p1, 0x1

    goto :goto_0

    :cond_0
    return p1
.end method

.method public static of(Ljava/lang/String;Lcz/acrobits/commons/units/Size$Binary;)Lcz/acrobits/commons/units/Size;
    .locals 2

    .line 73
    new-instance v0, Lcz/acrobits/commons/units/Size;

    invoke-virtual {p1}, Lcz/acrobits/commons/units/Size$Binary;->ordinal()I

    move-result p1

    const-string v1, "1024"

    invoke-static {p0, v1, p1}, Lcz/acrobits/commons/units/Size;->convert(Ljava/lang/String;Ljava/lang/String;I)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Lcz/acrobits/commons/units/Size;-><init>(Ljava/lang/String;)V

    return-object v0
.end method

.method public static of(Ljava/lang/String;Lcz/acrobits/commons/units/Size$Decimal;)Lcz/acrobits/commons/units/Size;
    .locals 2

    .line 66
    new-instance v0, Lcz/acrobits/commons/units/Size;

    invoke-virtual {p1}, Lcz/acrobits/commons/units/Size$Decimal;->ordinal()I

    move-result p1

    const-string v1, "1000"

    invoke-static {p0, v1, p1}, Lcz/acrobits/commons/units/Size;->convert(Ljava/lang/String;Ljava/lang/String;I)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Lcz/acrobits/commons/units/Size;-><init>(Ljava/lang/String;)V

    return-object v0
.end method

.method private static operand(Ljava/lang/String;I)Ljava/math/BigInteger;
    .locals 1

    .line 48
    new-instance v0, Ljava/math/BigInteger;

    invoke-direct {v0, p0}, Ljava/math/BigInteger;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, p1}, Ljava/math/BigInteger;->pow(I)Ljava/math/BigInteger;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public to(Lcz/acrobits/commons/units/Size$Binary;I)Ljava/math/BigDecimal;
    .locals 3

    .line 85
    new-instance v0, Ljava/math/BigDecimal;

    invoke-direct {v0, p0}, Ljava/math/BigDecimal;-><init>(Ljava/math/BigInteger;)V

    new-instance v1, Ljava/math/BigDecimal;

    invoke-virtual {p1}, Lcz/acrobits/commons/units/Size$Binary;->ordinal()I

    move-result p1

    const-string v2, "1024"

    invoke-static {v2, p1}, Lcz/acrobits/commons/units/Size;->operand(Ljava/lang/String;I)Ljava/math/BigInteger;

    move-result-object p1

    invoke-direct {v1, p1}, Ljava/math/BigDecimal;-><init>(Ljava/math/BigInteger;)V

    sget-object p1, Ljava/math/RoundingMode;->HALF_EVEN:Ljava/math/RoundingMode;

    invoke-virtual {v0, v1, p2, p1}, Ljava/math/BigDecimal;->divide(Ljava/math/BigDecimal;ILjava/math/RoundingMode;)Ljava/math/BigDecimal;

    move-result-object p1

    return-object p1
.end method

.method public to(Lcz/acrobits/commons/units/Size$Decimal;I)Ljava/math/BigDecimal;
    .locals 3

    .line 79
    new-instance v0, Ljava/math/BigDecimal;

    invoke-direct {v0, p0}, Ljava/math/BigDecimal;-><init>(Ljava/math/BigInteger;)V

    new-instance v1, Ljava/math/BigDecimal;

    invoke-virtual {p1}, Lcz/acrobits/commons/units/Size$Decimal;->ordinal()I

    move-result p1

    const-string v2, "1000"

    invoke-static {v2, p1}, Lcz/acrobits/commons/units/Size;->operand(Ljava/lang/String;I)Ljava/math/BigInteger;

    move-result-object p1

    invoke-direct {v1, p1}, Ljava/math/BigDecimal;-><init>(Ljava/math/BigInteger;)V

    sget-object p1, Ljava/math/RoundingMode;->HALF_EVEN:Ljava/math/RoundingMode;

    invoke-virtual {v0, v1, p2, p1}, Ljava/math/BigDecimal;->divide(Ljava/math/BigDecimal;ILjava/math/RoundingMode;)Ljava/math/BigDecimal;

    move-result-object p1

    return-object p1
.end method

.method public toHumanReadableBinary(Ljava/util/Locale;)Ljava/lang/String;
    .locals 3

    .line 116
    invoke-static {}, Lcz/acrobits/commons/units/Size$Binary;->values()[Lcz/acrobits/commons/units/Size$Binary;

    move-result-object v0

    const-string v1, "1024"

    .line 117
    invoke-direct {p0, v1}, Lcz/acrobits/commons/units/Size;->getFactor(Ljava/lang/String;)I

    move-result v1

    array-length v2, v0

    add-int/lit8 v2, v2, -0x1

    invoke-static {v1, v2}, Ljava/lang/Math;->min(II)I

    move-result v1

    .line 118
    aget-object v0, v0, v1

    const/4 v1, 0x3

    .line 119
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/commons/units/Size;->to(Lcz/acrobits/commons/units/Size$Binary;I)Ljava/math/BigDecimal;

    move-result-object v1

    .line 121
    invoke-static {p1}, Ljava/text/NumberFormat;->getInstance(Ljava/util/Locale;)Ljava/text/NumberFormat;

    move-result-object p1

    .line 122
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p1, v1}, Ljava/text/NumberFormat;->format(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "\u00a0"

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Lcz/acrobits/commons/units/Size$Binary;->name()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public toHumanReadableDecimal(Ljava/util/Locale;)Ljava/lang/String;
    .locals 3

    .line 105
    invoke-static {}, Lcz/acrobits/commons/units/Size$Decimal;->values()[Lcz/acrobits/commons/units/Size$Decimal;

    move-result-object v0

    const-string v1, "1000"

    .line 106
    invoke-direct {p0, v1}, Lcz/acrobits/commons/units/Size;->getFactor(Ljava/lang/String;)I

    move-result v1

    array-length v2, v0

    add-int/lit8 v2, v2, -0x1

    invoke-static {v1, v2}, Ljava/lang/Math;->min(II)I

    move-result v1

    .line 107
    aget-object v0, v0, v1

    const/4 v1, 0x3

    .line 108
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/commons/units/Size;->to(Lcz/acrobits/commons/units/Size$Decimal;I)Ljava/math/BigDecimal;

    move-result-object v1

    .line 110
    invoke-static {p1}, Ljava/text/NumberFormat;->getInstance(Ljava/util/Locale;)Ljava/text/NumberFormat;

    move-result-object p1

    .line 111
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p1, v1}, Ljava/text/NumberFormat;->format(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "\u00a0"

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Lcz/acrobits/commons/units/Size$Decimal;->name()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method
