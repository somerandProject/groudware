.class public Lcz/acrobits/ali/Util;
.super Ljava/lang/Object;
.source "Util.java"


# static fields
.field private static final sBidirectionalMarkers:[C


# direct methods
.method static constructor <clinit>()V
    .locals 1

    const/16 v0, 0xc

    new-array v0, v0, [C

    .line 26
    fill-array-data v0, :array_0

    sput-object v0, Lcz/acrobits/ali/Util;->sBidirectionalMarkers:[C

    return-void

    :array_0
    .array-data 2
        0x202as
        0x202ds
        0x202bs
        0x202es
        0x202cs
        0x200es
        0x200fs
        0x61cs
        0x2066s
        0x2067s
        0x2068s
        0x2069s
    .end array-data
.end method

.method public constructor <init>()V
    .locals 0

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static gcd(II)I
    .locals 2

    if-nez p1, :cond_0

    return p0

    :cond_0
    if-nez p0, :cond_1

    return p1

    :cond_1
    and-int/lit8 v0, p0, 0x1

    if-nez v0, :cond_2

    and-int/lit8 v1, p1, 0x1

    if-nez v1, :cond_2

    shr-int/lit8 p0, p0, 0x1

    shr-int/lit8 p1, p1, 0x1

    .line 120
    invoke-static {p0, p1}, Lcz/acrobits/ali/Util;->gcd(II)I

    move-result p0

    shl-int/lit8 p0, p0, 0x1

    return p0

    :cond_2
    if-nez v0, :cond_3

    shr-int/lit8 p0, p0, 0x1

    .line 123
    invoke-static {p0, p1}, Lcz/acrobits/ali/Util;->gcd(II)I

    move-result p0

    return p0

    :cond_3
    and-int/lit8 v0, p1, 0x1

    if-nez v0, :cond_4

    shr-int/lit8 p1, p1, 0x1

    .line 126
    invoke-static {p0, p1}, Lcz/acrobits/ali/Util;->gcd(II)I

    move-result p0

    return p0

    :cond_4
    if-lt p0, p1, :cond_5

    sub-int/2addr p0, p1

    shr-int/lit8 p0, p0, 0x1

    .line 129
    invoke-static {p0, p1}, Lcz/acrobits/ali/Util;->gcd(II)I

    move-result p0

    return p0

    :cond_5
    sub-int/2addr p1, p0

    shr-int/lit8 p1, p1, 0x1

    .line 132
    :try_start_0
    invoke-static {p0, p1}, Lcz/acrobits/ali/Util;->gcd(II)I

    move-result p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return p0

    :catchall_0
    move-exception p0

    throw p0
.end method

.method public static gcd([I)I
    .locals 4

    .line 96
    array-length v0, p0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 98
    :cond_0
    array-length v0, p0

    const/4 v2, 0x1

    if-ne v0, v2, :cond_1

    .line 99
    aget p0, p0, v1

    return p0

    .line 100
    :cond_1
    aget v0, p0, v1

    aget v1, p0, v2

    invoke-static {v0, v1}, Lcz/acrobits/ali/Util;->gcd(II)I

    move-result v0

    const/4 v1, 0x2

    move v2, v1

    .line 102
    :goto_0
    array-length v3, p0

    if-ge v2, v3, :cond_2

    .line 103
    aget v3, p0, v1

    invoke-static {v0, v3}, Lcz/acrobits/ali/Util;->gcd(II)I

    move-result v0

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_2
    return v0
.end method

.method public static getEndingBidirectionalMarkers(Ljava/lang/String;)Ljava/lang/String;
    .locals 4

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 188
    :cond_0
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 189
    invoke-virtual {p0}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object p0

    .line 190
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v1

    add-int/lit8 v1, v1, -0x1

    :goto_0
    if-ltz v1, :cond_1

    .line 192
    invoke-virtual {p0, v1}, Ljava/lang/String;->charAt(I)C

    move-result v2

    .line 193
    invoke-static {v2}, Lcz/acrobits/ali/Util;->isBidirectionalCharacter(C)Z

    move-result v3

    if-eqz v3, :cond_1

    .line 194
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    add-int/lit8 v1, v1, -0x1

    goto :goto_0

    .line 198
    :cond_1
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getStartingBidirectionalMarkers(Ljava/lang/String;)Ljava/lang/String;
    .locals 4

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 168
    :cond_0
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 169
    invoke-virtual {p0}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object p0

    const/4 v1, 0x0

    .line 170
    :goto_0
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 172
    invoke-virtual {p0, v1}, Ljava/lang/String;->charAt(I)C

    move-result v2

    .line 173
    invoke-static {v2}, Lcz/acrobits/ali/Util;->isBidirectionalCharacter(C)Z

    move-result v3

    if-eqz v3, :cond_1

    .line 174
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 178
    :cond_1
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static isBidirectionalCharacter(C)Z
    .locals 5

    .line 153
    sget-object v0, Lcz/acrobits/ali/Util;->sBidirectionalMarkers:[C

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_1

    aget-char v4, v0, v3

    if-ne p0, v4, :cond_0

    const/4 p0, 0x1

    return p0

    :cond_0
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    return v2
.end method

.method public static isBidirectionalCharacter(Ljava/lang/String;)Z
    .locals 3

    .line 139
    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    .line 140
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v0

    if-eqz v0, :cond_1

    .line 143
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eq v0, v1, :cond_0

    return v2

    .line 146
    :cond_0
    invoke-virtual {p0, v2}, Ljava/lang/String;->charAt(I)C

    move-result p0

    invoke-static {p0}, Lcz/acrobits/ali/Util;->isBidirectionalCharacter(C)Z

    move-result p0

    return p0

    .line 141
    :cond_1
    new-instance p0, Ljava/lang/IllegalArgumentException;

    const-string v0, "Empty string"

    invoke-direct {p0, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static loadClass(Ljava/lang/String;)Ljava/lang/Class;
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation

    const/4 v0, 0x0

    .line 60
    :try_start_0
    const-class v1, Lcz/acrobits/ali/AndroidUtil;

    invoke-virtual {v1}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v1

    invoke-static {p0, v0, v1}, Ljava/lang/Class;->forName(Ljava/lang/String;ZLjava/lang/ClassLoader;)Ljava/lang/Class;

    move-result-object p0
    :try_end_0
    .catch Ljava/lang/ClassNotFoundException; {:try_start_0 .. :try_end_0} :catch_0
    .catch Ljava/lang/NoClassDefFoundError; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    const/4 p0, 0x0

    return-object p0
.end method

.method public static repeat(CI)Ljava/lang/String;
    .locals 1

    .line 73
    new-instance v0, Ljava/lang/String;

    new-array p1, p1, [C

    invoke-direct {v0, p1}, Ljava/lang/String;-><init>([C)V

    const/4 p1, 0x0

    invoke-virtual {v0, p1, p0}, Ljava/lang/String;->replace(CC)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static repeat(Ljava/lang/String;I)Ljava/lang/String;
    .locals 1

    .line 81
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string p0, ""

    return-object p0

    .line 83
    :cond_0
    new-instance v0, Ljava/lang/String;

    new-array p1, p1, [C

    invoke-direct {v0, p1}, Ljava/lang/String;-><init>([C)V

    const-string p1, "\u0000"

    invoke-virtual {v0, p1, p0}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method
