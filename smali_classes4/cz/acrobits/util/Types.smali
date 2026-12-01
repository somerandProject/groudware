.class public Lcz/acrobits/util/Types;
.super Ljava/lang/Object;
.source "Types.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/Types$Converter;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 23
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/util/Types;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/util/Types;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 579
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object p0

    return-object p0
.end method

.method public static asBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 596
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asBool()Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method public static asBool(Lcz/acrobits/ali/Json;Z)Z
    .locals 0

    .line 613
    invoke-static {p0}, Lcz/acrobits/util/Types;->asBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static asDict(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Dict;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 628
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    return-object p0
.end method

.method public static asDouble(Lcz/acrobits/ali/Json;D)D
    .locals 0

    .line 664
    invoke-static {p0}, Lcz/acrobits/util/Types;->asDouble(Lcz/acrobits/ali/Json;)Ljava/lang/Double;

    move-result-object p0

    invoke-static {p1, p2}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Double;

    invoke-virtual {p0}, Ljava/lang/Double;->doubleValue()D

    move-result-wide p0

    return-wide p0
.end method

.method public static asDouble(Lcz/acrobits/ali/Json;)Ljava/lang/Double;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 646
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asDouble()Ljava/lang/Double;

    move-result-object p0

    return-object p0
.end method

.method public static asFloat(Lcz/acrobits/ali/Json;F)F
    .locals 0

    .line 701
    invoke-static {p0}, Lcz/acrobits/util/Types;->asFloat(Lcz/acrobits/ali/Json;)Ljava/lang/Float;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Float;

    invoke-virtual {p0}, Ljava/lang/Float;->floatValue()F

    move-result p0

    return p0
.end method

.method public static asFloat(Lcz/acrobits/ali/Json;)Ljava/lang/Float;
    .locals 0

    .line 680
    invoke-static {p0}, Lcz/acrobits/util/Types;->asDouble(Lcz/acrobits/ali/Json;)Ljava/lang/Double;

    move-result-object p0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 683
    :cond_0
    invoke-virtual {p0}, Ljava/lang/Double;->floatValue()F

    move-result p0

    invoke-static {p0}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p0

    return-object p0
.end method

.method public static asInt(Lcz/acrobits/ali/Json;I)I
    .locals 0

    .line 735
    invoke-static {p0}, Lcz/acrobits/util/Types;->asInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    return p0
.end method

.method public static asInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 718
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asInt()Ljava/lang/Integer;

    move-result-object p0

    return-object p0
.end method

.method public static asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 752
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static asString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 769
    invoke-static {p0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    return-object p0
.end method

.method public static clone(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 564
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->clone()Lcz/acrobits/ali/Json;

    move-result-object p0

    return-object p0
.end method

.method public static convert([Ljava/lang/Object;[Ljava/lang/Object;Lcz/acrobits/util/Types$Converter;)[Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            "R:",
            "Ljava/lang/Object;",
            ">([TT;[TR;",
            "Lcz/acrobits/util/Types$Converter<",
            "TT;TR;>;)[TR;"
        }
    .end annotation

    .line 65
    array-length v0, p1

    array-length v1, p0

    if-ge v0, v1, :cond_0

    .line 66
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Class;->getComponentType()Ljava/lang/Class;

    move-result-object p1

    array-length v0, p0

    invoke-static {p1, v0}, Ljava/lang/reflect/Array;->newInstance(Ljava/lang/Class;I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Ljava/lang/Object;

    :cond_0
    const/4 v0, 0x0

    .line 67
    :goto_0
    array-length v1, p1

    if-ge v0, v1, :cond_2

    .line 68
    array-length v1, p0

    if-ge v0, v1, :cond_1

    aget-object v1, p0, v0

    invoke-interface {p2, v1}, Lcz/acrobits/util/Types$Converter;->convert(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    goto :goto_1

    :cond_1
    const/4 v1, 0x0

    :goto_1
    aput-object v1, p1, v0

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_2
    return-object p1
.end method

.method public static convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            "R:",
            "Ljava/lang/Object;",
            ">(TR;",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    if-nez p1, :cond_0

    return-object p0

    :cond_0
    const/4 v0, 0x0

    if-nez p0, :cond_1

    return-object v0

    .line 125
    :cond_1
    const-class v1, Ljava/lang/String;

    if-ne p1, v1, :cond_2

    .line 126
    invoke-static {p0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 127
    :cond_2
    const-class v1, Ljava/lang/Boolean;

    if-ne p1, v1, :cond_3

    .line 128
    invoke-static {p0}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0

    .line 129
    :cond_3
    const-class v1, Ljava/lang/Byte;

    if-ne p1, v1, :cond_4

    .line 130
    invoke-static {p0}, Lcz/acrobits/util/Types;->toByte(Ljava/lang/Object;)Ljava/lang/Byte;

    move-result-object p0

    return-object p0

    .line 131
    :cond_4
    const-class v1, Ljava/lang/Integer;

    if-ne p1, v1, :cond_5

    .line 132
    invoke-static {p0}, Lcz/acrobits/util/Types;->toInt(Ljava/lang/Object;)Ljava/lang/Integer;

    move-result-object p0

    return-object p0

    .line 133
    :cond_5
    const-class v1, Ljava/lang/Long;

    if-ne p1, v1, :cond_6

    .line 134
    invoke-static {p0}, Lcz/acrobits/util/Types;->toLong(Ljava/lang/Object;)Ljava/lang/Long;

    move-result-object p0

    return-object p0

    .line 135
    :cond_6
    const-class v1, Ljava/lang/Float;

    if-ne p1, v1, :cond_7

    .line 136
    invoke-static {p0}, Lcz/acrobits/util/Types;->toFloat(Ljava/lang/Object;)Ljava/lang/Float;

    move-result-object p0

    return-object p0

    .line 137
    :cond_7
    const-class v1, Ljava/lang/Double;

    if-ne p1, v1, :cond_8

    .line 138
    invoke-static {p0}, Lcz/acrobits/util/Types;->toDouble(Ljava/lang/Object;)Ljava/lang/Double;

    move-result-object p0

    return-object p0

    .line 139
    :cond_8
    const-class v1, Lcz/acrobits/ali/Json;

    if-ne p1, v1, :cond_9

    .line 140
    invoke-static {p0}, Lcz/acrobits/util/Types;->toJson(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p0

    return-object p0

    .line 141
    :cond_9
    const-class v1, Ljava/io/File;

    if-ne p1, v1, :cond_a

    .line 142
    invoke-static {p0}, Lcz/acrobits/util/Types;->toFile(Ljava/lang/Object;)Ljava/io/File;

    move-result-object p0

    return-object p0

    .line 143
    :cond_a
    const-class v1, Lcz/acrobits/libsoftphone/data/DialAction;

    if-ne p1, v1, :cond_b

    .line 144
    invoke-static {p0}, Lcz/acrobits/util/Types;->toDialAction(Ljava/lang/Object;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p0

    return-object p0

    .line 145
    :cond_b
    const-class v1, Lcz/acrobits/forms/composite/CompositeValue;

    if-ne p1, v1, :cond_c

    .line 146
    invoke-static {p0}, Lcz/acrobits/util/Types;->toCompositeValue(Ljava/lang/Object;)Lcz/acrobits/forms/composite/CompositeValue;

    move-result-object p0

    return-object p0

    .line 147
    :cond_c
    sget-object v1, Lcz/acrobits/util/Types;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p0

    invoke-virtual {p0}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p0

    aput-object p0, v2, v3

    const/4 p0, 0x1

    invoke-virtual {p1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, p0

    const-string p0, "Failed to convert %s to %s"

    invoke-virtual {v1, p0, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v0
.end method

.method public static convertTo([Ljava/lang/Object;[Ljava/lang/Object;Ljava/lang/Class;)[Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            "R:",
            "Ljava/lang/Object;",
            ">([TT;[TR;",
            "Ljava/lang/Class<",
            "TR;>;)[TR;"
        }
    .end annotation

    .line 96
    array-length v0, p1

    array-length v1, p0

    if-ge v0, v1, :cond_0

    .line 97
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Class;->getComponentType()Ljava/lang/Class;

    move-result-object p1

    array-length v0, p0

    invoke-static {p1, v0}, Ljava/lang/reflect/Array;->newInstance(Ljava/lang/Class;I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Ljava/lang/Object;

    :cond_0
    const/4 v0, 0x0

    .line 98
    :goto_0
    array-length v1, p1

    if-ge v0, v1, :cond_2

    .line 99
    array-length v1, p0

    if-ge v0, v1, :cond_1

    aget-object v1, p0, v0

    invoke-static {v1, p2}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v1

    goto :goto_1

    :cond_1
    const/4 v1, 0x0

    :goto_1
    aput-object v1, p1, v0

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_2
    return-object p1
.end method

.method public static getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 786
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getBool()Z

    move-result p0

    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method public static getBool(Lcz/acrobits/ali/Json;Z)Z
    .locals 0

    .line 803
    invoke-static {p0}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static getClass(Ljava/lang/Object;)Ljava/lang/Class;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Object;",
            ")",
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation

    if-nez p0, :cond_0

    const/4 p0, 0x0

    goto :goto_0

    .line 970
    :cond_0
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p0

    :goto_0
    return-object p0
.end method

.method public static getDouble(Lcz/acrobits/ali/Json;D)D
    .locals 0

    .line 839
    invoke-static {p0}, Lcz/acrobits/util/Types;->getDouble(Lcz/acrobits/ali/Json;)Ljava/lang/Double;

    move-result-object p0

    invoke-static {p1, p2}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Double;

    invoke-virtual {p0}, Ljava/lang/Double;->doubleValue()D

    move-result-wide p0

    return-wide p0
.end method

.method public static getDouble(Lcz/acrobits/ali/Json;)Ljava/lang/Double;
    .locals 2

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 821
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getDouble()D

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object p0

    return-object p0
.end method

.method public static getFloat(Lcz/acrobits/ali/Json;F)F
    .locals 0

    .line 876
    invoke-static {p0}, Lcz/acrobits/util/Types;->getFloat(Lcz/acrobits/ali/Json;)Ljava/lang/Float;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Float;

    invoke-virtual {p0}, Ljava/lang/Float;->floatValue()F

    move-result p0

    return p0
.end method

.method public static getFloat(Lcz/acrobits/ali/Json;)Ljava/lang/Float;
    .locals 0

    .line 855
    invoke-static {p0}, Lcz/acrobits/util/Types;->getDouble(Lcz/acrobits/ali/Json;)Ljava/lang/Double;

    move-result-object p0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 858
    :cond_0
    invoke-virtual {p0}, Ljava/lang/Double;->floatValue()F

    move-result p0

    invoke-static {p0}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p0

    return-object p0
.end method

.method public static getInt(Lcz/acrobits/ali/Json;I)I
    .locals 0

    .line 910
    invoke-static {p0}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    return p0
.end method

.method public static getInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 893
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getInt()I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    return-object p0
.end method

.method public static getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 927
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 944
    invoke-static {p0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    return-object p0
.end method

.method public static getType(Lcz/acrobits/ali/Json;)I
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    goto :goto_0

    .line 957
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getType()I

    move-result p0

    :goto_0
    return p0
.end method

.method public static toBool(Ljava/lang/Object;)Ljava/lang/Boolean;
    .locals 7

    .line 161
    instance-of v0, p0, Ljava/lang/Boolean;

    if-eqz v0, :cond_0

    .line 162
    check-cast p0, Ljava/lang/Boolean;

    return-object p0

    .line 163
    :cond_0
    instance-of v0, p0, Ljava/lang/Number;

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_2

    .line 164
    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->doubleValue()D

    move-result-wide v3

    const-wide/16 v5, 0x0

    cmpl-double p0, v3, v5

    if-eqz p0, :cond_1

    goto :goto_0

    :cond_1
    move v1, v2

    :goto_0
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0

    .line 165
    :cond_2
    instance-of v0, p0, Ljava/lang/String;

    const/4 v3, 0x0

    if-eqz v0, :cond_7

    .line 167
    check-cast p0, Ljava/lang/String;

    const-string v0, "1"

    invoke-virtual {v0, p0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_6

    .line 168
    invoke-static {v1}, Ljava/lang/String;->valueOf(Z)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0, p0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_3

    goto :goto_2

    :cond_3
    const-string v0, "0"

    .line 170
    invoke-virtual {v0, p0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_5

    .line 171
    invoke-static {v2}, Ljava/lang/String;->valueOf(Z)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0, p0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_4

    goto :goto_1

    :cond_4
    return-object v3

    .line 172
    :cond_5
    :goto_1
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0

    .line 169
    :cond_6
    :goto_2
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0

    .line 176
    :cond_7
    instance-of v0, p0, Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_8

    .line 177
    check-cast p0, Lcz/acrobits/ali/Json;

    invoke-static {p0}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0

    :cond_8
    return-object v3
.end method

.method public static toBool(Ljava/lang/Object;Z)Z
    .locals 0

    .line 194
    invoke-static {p0}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;)Ljava/lang/Boolean;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static toByte(Ljava/lang/Object;B)B
    .locals 0

    .line 239
    invoke-static {p0}, Lcz/acrobits/util/Types;->toByte(Ljava/lang/Object;)Ljava/lang/Byte;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Byte;->valueOf(B)Ljava/lang/Byte;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Byte;

    invoke-virtual {p0}, Ljava/lang/Byte;->byteValue()B

    move-result p0

    return p0
.end method

.method public static toByte(Ljava/lang/Object;)Ljava/lang/Byte;
    .locals 2

    const/4 v0, 0x0

    .line 209
    :try_start_0
    instance-of v1, p0, Ljava/lang/Number;

    if-eqz v1, :cond_0

    .line 210
    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->byteValue()B

    move-result p0

    invoke-static {p0}, Ljava/lang/Byte;->valueOf(B)Ljava/lang/Byte;

    move-result-object p0

    return-object p0

    .line 211
    :cond_0
    instance-of v1, p0, Ljava/lang/String;

    if-eqz v1, :cond_1

    .line 212
    check-cast p0, Ljava/lang/String;

    invoke-static {p0}, Ljava/lang/Byte;->valueOf(Ljava/lang/String;)Ljava/lang/Byte;

    move-result-object p0

    return-object p0

    .line 213
    :cond_1
    instance-of v1, p0, Lcz/acrobits/ali/Json;

    if-eqz v1, :cond_3

    .line 215
    check-cast p0, Lcz/acrobits/ali/Json;

    invoke-static {p0}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;

    move-result-object p0

    if-nez p0, :cond_2

    goto :goto_0

    .line 216
    :cond_2
    invoke-virtual {p0}, Ljava/lang/Integer;->byteValue()B

    move-result p0

    invoke-static {p0}, Ljava/lang/Byte;->valueOf(B)Ljava/lang/Byte;

    move-result-object v0
    :try_end_0
    .catch Ljava/lang/NumberFormatException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_3
    :goto_0
    return-object v0
.end method

.method public static toCompositeValue(Ljava/lang/Object;)Lcz/acrobits/forms/composite/CompositeValue;
    .locals 2

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 525
    :cond_0
    instance-of v1, p0, Lcz/acrobits/forms/composite/CompositeValue;

    if-eqz v1, :cond_1

    .line 526
    check-cast p0, Lcz/acrobits/forms/composite/CompositeValue;

    return-object p0

    .line 527
    :cond_1
    instance-of v1, p0, Lcz/acrobits/ali/Json;

    if-eqz v1, :cond_2

    check-cast p0, Lcz/acrobits/ali/Json;

    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->isArray()Z

    move-result v1

    if-eqz v1, :cond_2

    .line 529
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object p0

    .line 530
    new-instance v0, Lcz/acrobits/forms/composite/CompositeValue;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/composite/CompositeValue;-><init>(Lcz/acrobits/ali/Json$Array;)V

    :cond_2
    return-object v0
.end method

.method public static toDialAction(Ljava/lang/Object;)Lcz/acrobits/libsoftphone/data/DialAction;
    .locals 2

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 498
    :cond_0
    instance-of v1, p0, Lcz/acrobits/libsoftphone/data/DialAction;

    if-eqz v1, :cond_1

    .line 499
    check-cast p0, Lcz/acrobits/libsoftphone/data/DialAction;

    return-object p0

    .line 500
    :cond_1
    instance-of v1, p0, Lcz/acrobits/ali/Json;

    if-eqz v1, :cond_2

    .line 502
    check-cast p0, Lcz/acrobits/ali/Json;

    .line 503
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->isString()Z

    move-result v1

    if-eqz v1, :cond_3

    .line 504
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/data/DialAction;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p0

    return-object p0

    .line 506
    :cond_2
    instance-of v1, p0, Ljava/lang/String;

    if-eqz v1, :cond_3

    .line 507
    check-cast p0, Ljava/lang/String;

    invoke-static {p0}, Lcz/acrobits/libsoftphone/data/DialAction;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p0

    return-object p0

    :cond_3
    return-object v0
.end method

.method public static toDouble(Ljava/lang/Object;D)D
    .locals 0

    .line 282
    invoke-static {p0}, Lcz/acrobits/util/Types;->toDouble(Ljava/lang/Object;)Ljava/lang/Double;

    move-result-object p0

    invoke-static {p1, p2}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Double;

    invoke-virtual {p0}, Ljava/lang/Double;->doubleValue()D

    move-result-wide p0

    return-wide p0
.end method

.method public static toDouble(Ljava/lang/Object;)Ljava/lang/Double;
    .locals 3

    const/4 v0, 0x0

    .line 254
    :try_start_0
    instance-of v1, p0, Ljava/lang/Number;

    if-eqz v1, :cond_0

    .line 255
    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->doubleValue()D

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object p0

    return-object p0

    .line 256
    :cond_0
    instance-of v1, p0, Ljava/lang/String;

    if-eqz v1, :cond_1

    .line 257
    check-cast p0, Ljava/lang/String;

    invoke-static {p0}, Ljava/lang/Double;->valueOf(Ljava/lang/String;)Ljava/lang/Double;

    move-result-object p0

    return-object p0

    .line 258
    :cond_1
    instance-of v1, p0, Lcz/acrobits/ali/Json;

    if-eqz v1, :cond_2

    .line 259
    check-cast p0, Lcz/acrobits/ali/Json;

    invoke-static {p0}, Lcz/acrobits/util/Types;->getDouble(Lcz/acrobits/ali/Json;)Ljava/lang/Double;

    move-result-object p0
    :try_end_0
    .catch Ljava/lang/NumberFormatException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    :cond_2
    return-object v0
.end method

.method public static toFile(Ljava/lang/Object;)Ljava/io/File;
    .locals 2

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 477
    :cond_0
    instance-of v1, p0, Ljava/io/File;

    if-eqz v1, :cond_1

    .line 478
    check-cast p0, Ljava/io/File;

    return-object p0

    .line 479
    :cond_1
    instance-of v1, p0, Ljava/lang/String;

    if-eqz v1, :cond_2

    .line 480
    new-instance v0, Ljava/io/File;

    check-cast p0, Ljava/lang/String;

    invoke-direct {v0, p0}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    :cond_2
    return-object v0
.end method

.method public static toFloat(Ljava/lang/Object;F)F
    .locals 0

    .line 325
    invoke-static {p0}, Lcz/acrobits/util/Types;->toFloat(Ljava/lang/Object;)Ljava/lang/Float;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Float;

    invoke-virtual {p0}, Ljava/lang/Float;->floatValue()F

    move-result p0

    return p0
.end method

.method public static toFloat(Ljava/lang/Object;)Ljava/lang/Float;
    .locals 2

    const/4 v0, 0x0

    .line 297
    :try_start_0
    instance-of v1, p0, Ljava/lang/Number;

    if-eqz v1, :cond_0

    .line 298
    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->floatValue()F

    move-result p0

    invoke-static {p0}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p0

    return-object p0

    .line 299
    :cond_0
    instance-of v1, p0, Ljava/lang/String;

    if-eqz v1, :cond_1

    .line 300
    check-cast p0, Ljava/lang/String;

    invoke-static {p0}, Ljava/lang/Float;->valueOf(Ljava/lang/String;)Ljava/lang/Float;

    move-result-object p0

    return-object p0

    .line 301
    :cond_1
    instance-of v1, p0, Lcz/acrobits/ali/Json;

    if-eqz v1, :cond_2

    .line 302
    check-cast p0, Lcz/acrobits/ali/Json;

    invoke-static {p0}, Lcz/acrobits/util/Types;->getFloat(Lcz/acrobits/ali/Json;)Ljava/lang/Float;

    move-result-object p0
    :try_end_0
    .catch Ljava/lang/NumberFormatException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    :cond_2
    return-object v0
.end method

.method public static toInt(Ljava/lang/Object;I)I
    .locals 0

    .line 367
    invoke-static {p0}, Lcz/acrobits/util/Types;->toInt(Ljava/lang/Object;)Ljava/lang/Integer;

    move-result-object p0

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    return p0
.end method

.method public static toInt(Ljava/lang/Object;)Ljava/lang/Integer;
    .locals 2

    const/4 v0, 0x0

    .line 340
    :try_start_0
    instance-of v1, p0, Ljava/lang/Number;

    if-eqz v1, :cond_0

    .line 341
    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->intValue()I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    return-object p0

    .line 342
    :cond_0
    instance-of v1, p0, Ljava/lang/String;

    if-eqz v1, :cond_1

    .line 343
    check-cast p0, Ljava/lang/String;

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p0

    return-object p0

    .line 344
    :cond_1
    instance-of v1, p0, Lcz/acrobits/ali/Json;

    if-eqz v1, :cond_2

    .line 345
    check-cast p0, Lcz/acrobits/ali/Json;

    invoke-static {p0}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;

    move-result-object p0
    :try_end_0
    .catch Ljava/lang/NumberFormatException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    :cond_2
    return-object v0
.end method

.method public static toJson(Ljava/lang/Object;)Lcz/acrobits/ali/Json;
    .locals 3

    .line 380
    instance-of v0, p0, Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_0

    .line 381
    check-cast p0, Lcz/acrobits/ali/Json;

    return-object p0

    .line 382
    :cond_0
    instance-of v0, p0, Ljava/lang/Boolean;

    if-eqz v0, :cond_1

    .line 383
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(Z)V

    return-object v0

    .line 384
    :cond_1
    instance-of v0, p0, Ljava/lang/Double;

    if-nez v0, :cond_5

    instance-of v0, p0, Ljava/lang/Float;

    if-eqz v0, :cond_2

    goto :goto_0

    .line 387
    :cond_2
    instance-of v0, p0, Ljava/lang/Number;

    if-eqz v0, :cond_3

    .line 388
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->intValue()I

    move-result p0

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(I)V

    return-object v0

    .line 389
    :cond_3
    instance-of v0, p0, Ljava/lang/String;

    if-eqz v0, :cond_4

    .line 390
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/String;

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    return-object v0

    :cond_4
    const/4 p0, 0x0

    return-object p0

    .line 386
    :cond_5
    :goto_0
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->doubleValue()D

    move-result-wide v1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/Json;-><init>(D)V

    return-object v0
.end method

.method public static toLong(Ljava/lang/Object;J)J
    .locals 0

    .line 437
    invoke-static {p0}, Lcz/acrobits/util/Types;->toLong(Ljava/lang/Object;)Ljava/lang/Long;

    move-result-object p0

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Long;

    invoke-virtual {p0}, Ljava/lang/Long;->longValue()J

    move-result-wide p0

    return-wide p0
.end method

.method public static toLong(Ljava/lang/Object;)Ljava/lang/Long;
    .locals 3

    const/4 v0, 0x0

    .line 407
    :try_start_0
    instance-of v1, p0, Ljava/lang/Number;

    if-eqz v1, :cond_0

    .line 408
    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->longValue()J

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p0

    return-object p0

    .line 409
    :cond_0
    instance-of v1, p0, Ljava/lang/String;

    if-eqz v1, :cond_1

    .line 410
    check-cast p0, Ljava/lang/String;

    invoke-static {p0}, Ljava/lang/Long;->valueOf(Ljava/lang/String;)Ljava/lang/Long;

    move-result-object p0

    return-object p0

    .line 411
    :cond_1
    instance-of v1, p0, Lcz/acrobits/ali/Json;

    if-eqz v1, :cond_3

    .line 413
    check-cast p0, Lcz/acrobits/ali/Json;

    invoke-static {p0}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;

    move-result-object p0

    if-nez p0, :cond_2

    goto :goto_0

    .line 414
    :cond_2
    invoke-virtual {p0}, Ljava/lang/Integer;->longValue()J

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v0
    :try_end_0
    .catch Ljava/lang/NumberFormatException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_3
    :goto_0
    return-object v0
.end method

.method public static toString(Ljava/lang/Object;)Ljava/lang/String;
    .locals 1

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 453
    :cond_0
    instance-of v0, p0, Ljava/lang/String;

    if-eqz v0, :cond_1

    .line 454
    check-cast p0, Ljava/lang/String;

    return-object p0

    .line 455
    :cond_1
    instance-of v0, p0, Ljava/lang/Boolean;

    if-eqz v0, :cond_3

    .line 456
    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    if-eqz p0, :cond_2

    const-string p0, "1"

    goto :goto_0

    :cond_2
    const-string p0, "0"

    :goto_0
    return-object p0

    .line 457
    :cond_3
    instance-of v0, p0, Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_4

    .line 458
    check-cast p0, Lcz/acrobits/ali/Json;

    invoke-static {p0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 460
    :cond_4
    invoke-virtual {p0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 549
    invoke-static {p0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    return-object p0
.end method
