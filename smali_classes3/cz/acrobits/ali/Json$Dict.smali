.class public final Lcz/acrobits/ali/Json$Dict;
.super Lcz/acrobits/ali/Pointer;
.source "Json.java"

# interfaces
.implements Ljava/lang/Cloneable;
.implements Ljava/util/Map;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/Json;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Dict"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/Json$Dict$Entry;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/ali/Pointer;",
        "Ljava/lang/Cloneable;",
        "Ljava/util/Map<",
        "Ljava/lang/String;",
        "Lcz/acrobits/ali/Json;",
        ">;"
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 1619
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 1620
    invoke-direct {p0}, Lcz/acrobits/ali/Json$Dict;->construct()V

    return-void
.end method

.method private constructor <init>(Ljava/lang/Void;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1633
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/io/File;)Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native clear()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public native clone()Lcz/acrobits/ali/Json$Dict;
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

    .line 1436
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Dict;->clone()Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    return-object v0
.end method

.method public native containsKey(Ljava/lang/Object;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native containsValue(Ljava/lang/Object;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native dump(Ljava/io/OutputStream;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native entrySet()Ljava/util/Set;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/util/Map$Entry<",
            "Ljava/lang/String;",
            "Lcz/acrobits/ali/Json;",
            ">;>;"
        }
    .end annotation
.end method

.method public native equals(Ljava/lang/Object;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public bridge synthetic get(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1436
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public getArray(Ljava/lang/String;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Lcz/acrobits/ali/Json$Array;",
            ">;"
        }
    .end annotation

    .line 1772
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-nez p1, :cond_0

    .line 1774
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1775
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    .line 1776
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1777
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public native getAtPath(Ljava/lang/String;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getBool(Ljava/lang/String;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 1736
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-nez p1, :cond_0

    .line 1738
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1739
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x4

    if-eq v0, v1, :cond_1

    .line 1740
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1741
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getBool()Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public getDict(Ljava/lang/String;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Lcz/acrobits/ali/Json$Dict;",
            ">;"
        }
    .end annotation

    .line 1784
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-nez p1, :cond_0

    .line 1786
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1787
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    .line 1788
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1789
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public getInt(Ljava/lang/String;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 1760
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-nez p1, :cond_0

    .line 1762
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1763
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x5

    if-eq v0, v1, :cond_1

    .line 1764
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1765
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getInt()I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public getLong(Ljava/lang/String;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Ljava/lang/Long;",
            ">;"
        }
    .end annotation

    .line 1748
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-nez p1, :cond_0

    .line 1750
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1751
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x5

    if-eq v0, v1, :cond_1

    .line 1752
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1753
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getLong()J

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public getString(Ljava/lang/String;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 1724
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-nez p1, :cond_0

    .line 1726
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1727
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    .line 1728
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 1729
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public hashCode()I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1820
    invoke-super {p0}, Lcz/acrobits/ali/Pointer;->hashCode()I

    move-result v0

    return v0
.end method

.method public native isEmpty()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native keySet()Ljava/util/Set;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end method

.method public put(Ljava/lang/String;D)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1905
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2, p3}, Lcz/acrobits/ali/Json;-><init>(D)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public put(Ljava/lang/String;I)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1923
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(I)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public put(Ljava/lang/String;J)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1941
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2, p3}, Lcz/acrobits/ali/Json;-><init>(J)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public put(Ljava/lang/String;Lcz/acrobits/ali/Json$Array;)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1959
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Array;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public put(Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1977
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public native put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 2010
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1887
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Z)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1436
    check-cast p1, Ljava/lang/String;

    check-cast p2, Lcz/acrobits/ali/Json;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public putAll(Ljava/util/Map;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "+",
            "Ljava/lang/String;",
            "+",
            "Lcz/acrobits/ali/Json;",
            ">;)V"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 2025
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Map$Entry;

    .line 2026
    invoke-interface {v0}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    invoke-interface {v0}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    goto :goto_0

    :cond_0
    return-void
.end method

.method public native remove(Ljava/lang/Object;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public bridge synthetic remove(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1436
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->remove(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public native size()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public toString()Ljava/lang/String;
    .locals 1

    const/4 v0, 0x1

    .line 2061
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict;->toString(Z)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native toString(Z)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native values()Ljava/util/ArrayList;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/ali/Json;",
            ">;"
        }
    .end annotation
.end method

.method public bridge synthetic values()Ljava/util/Collection;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1436
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Dict;->values()Ljava/util/ArrayList;

    move-result-object v0

    return-object v0
.end method
