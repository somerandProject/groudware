.class public final Lcz/acrobits/ali/Json;
.super Lcz/acrobits/ali/Pointer;
.source "Json.java"

# interfaces
.implements Ljava/lang/Cloneable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/Json$Dict;,
        Lcz/acrobits/ali/Json$Array;,
        Lcz/acrobits/ali/Json$Type;
    }
.end annotation


# static fields
.field public static final ARRAY:I = 0x2

.field public static final BOOL:I = 0x4

.field public static final DICT:I = 0x3

.field public static final DOUBLE:I = 0x6

.field public static final INT:I = 0x5

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final NULL:I = 0x0

.field public static final STRING:I = 0x1


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 56
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/ali/Json;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/ali/Json;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 2124
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 2125
    invoke-direct {p0}, Lcz/acrobits/ali/Json;->construct()V

    return-void
.end method

.method public constructor <init>(D)V
    .locals 0

    .line 2149
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 2150
    invoke-direct {p0}, Lcz/acrobits/ali/Json;->construct()V

    .line 2151
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Json;->set(D)V

    return-void
.end method

.method public constructor <init>(I)V
    .locals 2

    .line 2162
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 2163
    invoke-direct {p0}, Lcz/acrobits/ali/Json;->construct()V

    int-to-long v0, p1

    .line 2164
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/ali/Json;->set(J)V

    return-void
.end method

.method public constructor <init>(J)V
    .locals 0

    .line 2175
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 2176
    invoke-direct {p0}, Lcz/acrobits/ali/Json;->construct()V

    .line 2177
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Json;->set(J)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Array;)V
    .locals 0

    .line 2188
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 2189
    invoke-direct {p0}, Lcz/acrobits/ali/Json;->construct()V

    .line 2190
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json;->set(Lcz/acrobits/ali/Json$Array;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 2201
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 2202
    invoke-direct {p0}, Lcz/acrobits/ali/Json;->construct()V

    .line 2203
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json;->set(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 2212
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 2213
    invoke-direct {p0}, Lcz/acrobits/ali/Json;->construct()V

    .line 2214
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json;->set(Ljava/lang/String;)V

    return-void
.end method

.method private constructor <init>(Ljava/lang/Void;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 2227
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method

.method public constructor <init>(Z)V
    .locals 0

    .line 2136
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 2137
    invoke-direct {p0}, Lcz/acrobits/ali/Json;->construct()V

    .line 2138
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json;->set(Z)V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/io/File;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/lang/String;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static toJson(Ljava/lang/Object;)Lcz/acrobits/ali/Json;
    .locals 5
    .annotation runtime Ljava/lang/Deprecated;
        forRemoval = true
    .end annotation

    if-nez p0, :cond_0

    .line 75
    new-instance p0, Lcz/acrobits/ali/Json;

    invoke-direct {p0}, Lcz/acrobits/ali/Json;-><init>()V

    return-object p0

    .line 76
    :cond_0
    instance-of v0, p0, Ljava/lang/String;

    if-eqz v0, :cond_1

    .line 77
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/String;

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    return-object v0

    .line 78
    :cond_1
    instance-of v0, p0, Ljava/lang/Boolean;

    if-eqz v0, :cond_2

    .line 79
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(Z)V

    return-object v0

    .line 80
    :cond_2
    instance-of v0, p0, Ljava/lang/Byte;

    if-eqz v0, :cond_3

    .line 81
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Byte;

    invoke-virtual {p0}, Ljava/lang/Byte;->byteValue()B

    move-result p0

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(I)V

    return-object v0

    .line 82
    :cond_3
    instance-of v0, p0, Ljava/lang/Character;

    if-eqz v0, :cond_4

    .line 83
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Character;

    invoke-virtual {p0}, Ljava/lang/Character;->charValue()C

    move-result p0

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(I)V

    return-object v0

    .line 84
    :cond_4
    instance-of v0, p0, Ljava/lang/Double;

    if-eqz v0, :cond_5

    .line 85
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Double;

    invoke-virtual {p0}, Ljava/lang/Double;->doubleValue()D

    move-result-wide v1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/Json;-><init>(D)V

    return-object v0

    .line 86
    :cond_5
    instance-of v0, p0, Ljava/lang/Float;

    if-eqz v0, :cond_6

    .line 87
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Float;

    invoke-virtual {p0}, Ljava/lang/Float;->floatValue()F

    move-result p0

    float-to-double v1, p0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/Json;-><init>(D)V

    return-object v0

    .line 88
    :cond_6
    instance-of v0, p0, Ljava/lang/Integer;

    if-eqz v0, :cond_7

    .line 89
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Integer;

    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(I)V

    return-object v0

    .line 90
    :cond_7
    instance-of v0, p0, Ljava/lang/Long;

    if-eqz v0, :cond_8

    .line 91
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Long;

    invoke-virtual {p0}, Ljava/lang/Long;->longValue()J

    move-result-wide v1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/Json;-><init>(J)V

    return-object v0

    .line 92
    :cond_8
    instance-of v0, p0, Ljava/lang/Short;

    if-eqz v0, :cond_9

    .line 93
    new-instance v0, Lcz/acrobits/ali/Json;

    check-cast p0, Ljava/lang/Short;

    invoke-virtual {p0}, Ljava/lang/Short;->shortValue()S

    move-result p0

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(I)V

    return-object v0

    .line 94
    :cond_9
    instance-of v0, p0, Landroid/os/Bundle;

    if-eqz v0, :cond_b

    .line 96
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 97
    check-cast p0, Landroid/os/Bundle;

    .line 98
    invoke-virtual {p0}, Landroid/os/Bundle;->keySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_a

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 99
    invoke-virtual {p0, v2}, Landroid/os/Bundle;->get(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/ali/Json;->toJson(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v3

    invoke-virtual {v0, v2, v3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    goto :goto_0

    .line 100
    :cond_a
    new-instance p0, Lcz/acrobits/ali/Json;

    invoke-direct {p0, v0}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-object p0

    .line 102
    :cond_b
    instance-of v0, p0, Ljava/util/Map;

    if-eqz v0, :cond_d

    .line 104
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 105
    check-cast p0, Ljava/util/Map;

    .line 106
    invoke-interface {p0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p0

    invoke-interface {p0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_1
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_c

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 108
    check-cast v1, Ljava/util/Map$Entry;

    .line 109
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/ali/Json;->toJson(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    goto :goto_1

    .line 111
    :cond_c
    new-instance p0, Lcz/acrobits/ali/Json;

    invoke-direct {p0, v0}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-object p0

    .line 113
    :cond_d
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Class;->isArray()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_f

    .line 115
    new-instance v0, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Array;-><init>()V

    .line 116
    invoke-static {p0}, Ljava/lang/reflect/Array;->getLength(Ljava/lang/Object;)I

    move-result v2

    :goto_2
    if-ge v1, v2, :cond_e

    .line 118
    invoke-static {p0, v1}, Ljava/lang/reflect/Array;->get(Ljava/lang/Object;I)Ljava/lang/Object;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/ali/Json;->toJson(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v3

    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json;)Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_2

    .line 119
    :cond_e
    new-instance p0, Lcz/acrobits/ali/Json;

    invoke-direct {p0, v0}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Array;)V

    return-object p0

    .line 123
    :cond_f
    sget-object v0, Lcz/acrobits/ali/Json;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Lcz/acrobits/ali/Location;

    invoke-direct {v2}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v2}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v2

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    .line 124
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v4

    invoke-virtual {v4}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v3, v1

    const-string v1, "Unsupported type %s, converted to string"

    .line 123
    invoke-virtual {v0, v2, v1, v3}, Lcz/acrobits/ali/Log;->warning(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    .line 125
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-virtual {p0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    return-object v0
.end method


# virtual methods
.method public asArray()Lcz/acrobits/ali/Json$Array;
    .locals 2

    .line 2240
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->get()Ljava/lang/Object;

    move-result-object v0

    .line 2241
    instance-of v1, v0, Lcz/acrobits/ali/Json$Array;

    if-eqz v1, :cond_0

    .line 2242
    check-cast v0, Lcz/acrobits/ali/Json$Array;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public asBool()Ljava/lang/Boolean;
    .locals 2

    .line 2257
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->get()Ljava/lang/Object;

    move-result-object v0

    .line 2258
    instance-of v1, v0, Ljava/lang/Boolean;

    if-eqz v1, :cond_0

    .line 2259
    check-cast v0, Ljava/lang/Boolean;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public asBool(Z)Z
    .locals 1

    .line 2276
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asBool()Ljava/lang/Boolean;

    move-result-object v0

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-static {v0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method public asDict()Lcz/acrobits/ali/Json$Dict;
    .locals 2

    .line 2290
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->get()Ljava/lang/Object;

    move-result-object v0

    .line 2291
    instance-of v1, v0, Lcz/acrobits/ali/Json$Dict;

    if-eqz v1, :cond_0

    .line 2292
    check-cast v0, Lcz/acrobits/ali/Json$Dict;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public asDouble(D)D
    .locals 1

    .line 2328
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asDouble()Ljava/lang/Double;

    move-result-object v0

    invoke-static {p1, p2}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object p1

    invoke-static {v0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Double;

    invoke-virtual {p1}, Ljava/lang/Double;->doubleValue()D

    move-result-wide p1

    return-wide p1
.end method

.method public asDouble()Ljava/lang/Double;
    .locals 2

    .line 2308
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->get()Ljava/lang/Object;

    move-result-object v0

    .line 2309
    instance-of v1, v0, Ljava/lang/Double;

    if-eqz v1, :cond_0

    .line 2310
    check-cast v0, Ljava/lang/Double;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public asInt(I)I
    .locals 1

    .line 2360
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asInt()Ljava/lang/Integer;

    move-result-object v0

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-static {v0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    return p1
.end method

.method public asInt()Ljava/lang/Integer;
    .locals 2

    .line 2342
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->get()Ljava/lang/Object;

    move-result-object v0

    .line 2343
    instance-of v1, v0, Ljava/lang/Long;

    if-eqz v1, :cond_0

    .line 2344
    check-cast v0, Ljava/lang/Long;

    invoke-virtual {v0}, Ljava/lang/Long;->intValue()I

    move-result v0

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public asLong(J)J
    .locals 1

    .line 2392
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asLong()Ljava/lang/Long;

    move-result-object v0

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-static {v0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Long;

    invoke-virtual {p1}, Ljava/lang/Long;->longValue()J

    move-result-wide p1

    return-wide p1
.end method

.method public asLong()Ljava/lang/Long;
    .locals 2

    .line 2374
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->get()Ljava/lang/Object;

    move-result-object v0

    .line 2375
    instance-of v1, v0, Ljava/lang/Long;

    if-eqz v1, :cond_0

    .line 2376
    check-cast v0, Ljava/lang/Long;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public asString()Ljava/lang/String;
    .locals 2

    .line 2407
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->get()Ljava/lang/Object;

    move-result-object v0

    .line 2408
    instance-of v1, v0, Ljava/lang/String;

    if-eqz v1, :cond_0

    .line 2409
    check-cast v0, Ljava/lang/String;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public asString(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 2425
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    return-object p1
.end method

.method public native clone()Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public bridge synthetic clone()Ljava/lang/Object;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/CloneNotSupportedException;
        }
    .end annotation

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->clone()Lcz/acrobits/ali/Json;

    move-result-object v0

    return-object v0
.end method

.method public native dump(Ljava/io/OutputStream;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native equals(Ljava/lang/Object;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native get()Ljava/lang/Object;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getAtPath(Ljava/lang/String;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getBool()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDouble()D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getInt()I
    .locals 2

    .line 2498
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getLong()J

    move-result-wide v0

    long-to-int v0, v0

    return v0
.end method

.method public native getLong()J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getString()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getType()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public isArray()Z
    .locals 2

    .line 2553
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isBool()Z
    .locals 2

    .line 2565
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x4

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isDict()Z
    .locals 2

    .line 2577
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x3

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isDouble()Z
    .locals 2

    .line 2591
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x6

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isInt()Z
    .locals 2

    .line 2603
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x5

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isNull()Z
    .locals 1

    .line 2615
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isString()Z
    .locals 2

    .line 2627
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public reset()V
    .locals 1

    const/4 v0, 0x0

    .line 2670
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json;->setType(I)V

    return-void
.end method

.method public native set(D)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native set(J)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native set(Lcz/acrobits/ali/Json$Array;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native set(Lcz/acrobits/ali/Json$Dict;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native set(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native set(Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setType(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation
.end method

.method public toString()Ljava/lang/String;
    .locals 1

    const/4 v0, 0x1

    .line 2744
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json;->toString(Z)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native toString(Z)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
