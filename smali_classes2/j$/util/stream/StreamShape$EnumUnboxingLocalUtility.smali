.class public abstract synthetic Lj$/util/stream/StreamShape$EnumUnboxingLocalUtility;
.super Ljava/lang/Object;


# direct methods
.method public static _values()[I
    .locals 1

    const/4 v0, 0x4

    invoke-static {v0}, Lj$/time/format/SignStyle$EnumUnboxingLocalUtility;->values(I)[I

    move-result-object v0

    return-object v0
.end method

.method public static m(Ljava/lang/String;)Ljava/lang/StringBuilder;
    .locals 1

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    return-object v0
.end method

.method public static synthetic stringValueOf(I)Ljava/lang/String;
    .locals 1

    const/4 v0, 0x1

    if-ne p0, v0, :cond_0

    const-string p0, "REFERENCE"

    return-object p0

    :cond_0
    const/4 v0, 0x2

    if-ne p0, v0, :cond_1

    const-string p0, "INT_VALUE"

    return-object p0

    :cond_1
    const/4 v0, 0x3

    if-ne p0, v0, :cond_2

    const-string p0, "LONG_VALUE"

    return-object p0

    :cond_2
    const/4 v0, 0x4

    if-ne p0, v0, :cond_3

    const-string p0, "DOUBLE_VALUE"

    return-object p0

    :cond_3
    const-string p0, "null"

    return-object p0
.end method
