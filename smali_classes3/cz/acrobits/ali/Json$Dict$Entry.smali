.class public final Lcz/acrobits/ali/Json$Dict$Entry;
.super Lcz/acrobits/ali/Pointer;
.source "Json.java"

# interfaces
.implements Ljava/util/Map$Entry;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/Json$Dict;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Entry"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/ali/Pointer;",
        "Ljava/util/Map$Entry<",
        "Ljava/lang/String;",
        "Lcz/acrobits/ali/Json;",
        ">;"
    }
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1458
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 3

    .line 1471
    instance-of v0, p1, Lcz/acrobits/ali/Json$Dict$Entry;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 1474
    :cond_0
    check-cast p1, Lcz/acrobits/ali/Json$Dict$Entry;

    .line 1475
    iget-object v0, p0, Lcz/acrobits/ali/Json$Dict$Entry;->mOwner:Ljava/lang/Object;

    iget-object v2, p1, Lcz/acrobits/ali/Json$Dict$Entry;->mOwner:Ljava/lang/Object;

    invoke-static {v0, v2}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Dict$Entry;->getKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Dict$Entry;->getKey()Ljava/lang/String;

    move-result-object p1

    invoke-static {v0, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    const/4 v1, 0x1

    :cond_1
    return v1
.end method

.method public bridge synthetic getKey()Ljava/lang/Object;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1446
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Dict$Entry;->getKey()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native getKey()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getValue()Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public bridge synthetic getValue()Ljava/lang/Object;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1446
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Dict$Entry;->getValue()Lcz/acrobits/ali/Json;

    move-result-object v0

    return-object v0
.end method

.method public hashCode()I
    .locals 1

    .line 1506
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Dict$Entry;->getKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    return v0
.end method

.method public setValue(D)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1536
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/ali/Json;-><init>(D)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict$Entry;->setValue(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public setValue(I)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1551
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(I)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict$Entry;->setValue(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public setValue(Lcz/acrobits/ali/Json$Array;)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1566
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Array;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict$Entry;->setValue(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public setValue(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1581
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict$Entry;->setValue(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public native setValue(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public setValue(Ljava/lang/String;)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1608
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict$Entry;->setValue(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public setValue(Z)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1521
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(Z)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict$Entry;->setValue(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic setValue(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1446
    check-cast p1, Lcz/acrobits/ali/Json;

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict$Entry;->setValue(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method
