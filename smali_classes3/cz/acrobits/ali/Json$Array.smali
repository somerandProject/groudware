.class public final Lcz/acrobits/ali/Json$Array;
.super Lcz/acrobits/ali/Pointer;
.source "Json.java"

# interfaces
.implements Ljava/lang/Cloneable;
.implements Ljava/util/List;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/Json;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Array"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/Json$Array$Iterator;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/ali/Pointer;",
        "Ljava/lang/Cloneable;",
        "Ljava/util/List<",
        "Lcz/acrobits/ali/Json;",
        ">;"
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 576
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 577
    invoke-direct {p0}, Lcz/acrobits/ali/Json$Array;->construct()V

    return-void
.end method

.method private constructor <init>(Ljava/lang/Void;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 590
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/io/File;)Lcz/acrobits/ali/Json$Array;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Json$Array;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/lang/String;)Lcz/acrobits/ali/Json$Array;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public add(ID)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 686
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2, p3}, Lcz/acrobits/ali/Json;-><init>(D)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(II)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 702
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(I)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(IJ)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 718
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2, p3}, Lcz/acrobits/ali/Json;-><init>(J)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(ILcz/acrobits/ali/Json$Array;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 736
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Array;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(ILcz/acrobits/ali/Json$Dict;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 754
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    return-void
.end method

.method public native add(ILcz/acrobits/ali/Json;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public bridge synthetic add(ILjava/lang/Object;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 133
    check-cast p2, Lcz/acrobits/ali/Json;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(ILjava/lang/String;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 785
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(IZ)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 670
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Z)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    return-void
.end method

.method public add(D)Z
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 621
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/ali/Json$Array;->add(ID)V

    const/4 p1, 0x1

    return p1
.end method

.method public add(I)Z
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 637
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Json$Array;->add(II)V

    const/4 p1, 0x1

    return p1
.end method

.method public add(J)Z
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 653
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/ali/Json$Array;->add(IJ)V

    const/4 p1, 0x1

    return p1
.end method

.method public add(Lcz/acrobits/ali/Json$Array;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 802
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json$Array;)V

    const/4 p1, 0x1

    return p1
.end method

.method public add(Lcz/acrobits/ali/Json$Dict;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 820
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json$Dict;)V

    const/4 p1, 0x1

    return p1
.end method

.method public add(Lcz/acrobits/ali/Json;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 839
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Json$Array;->add(ILcz/acrobits/ali/Json;)V

    const/4 p1, 0x1

    return p1
.end method

.method public bridge synthetic add(Ljava/lang/Object;)Z
    .locals 0

    .line 133
    check-cast p1, Lcz/acrobits/ali/Json;

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json;)Z

    move-result p1

    return p1
.end method

.method public add(Ljava/lang/String;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 855
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Json$Array;->add(ILjava/lang/String;)V

    const/4 p1, 0x1

    return p1
.end method

.method public add(Z)Z
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 604
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Json$Array;->add(IZ)V

    const/4 p1, 0x1

    return p1
.end method

.method public addAll(ILjava/util/Collection;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Ljava/util/Collection<",
            "+",
            "Lcz/acrobits/ali/Json;",
            ">;)Z"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 900
    invoke-interface {p2}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p1

    const/4 p2, 0x0

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 901
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p2, 0x1

    goto :goto_0

    :cond_1
    return p2
.end method

.method public addAll(Ljava/util/Collection;)Z
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "+",
            "Lcz/acrobits/ali/Json;",
            ">;)Z"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 876
    invoke-interface {p1}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p1

    const/4 v0, 0x0

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/ali/Json;

    .line 877
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json;)Z

    move-result v1

    or-int/2addr v0, v1

    goto :goto_0

    :cond_0
    return v0
.end method

.method public clear()V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 920
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    const/4 v1, 0x0

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/ali/Json$Array;->remove(II)V

    return-void
.end method

.method public native clone()Lcz/acrobits/ali/Json$Array;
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

    .line 133
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->clone()Lcz/acrobits/ali/Json$Array;

    move-result-object v0

    return-object v0
.end method

.method public contains(Ljava/lang/Object;)Z
    .locals 0

    .line 951
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array;->indexOf(Ljava/lang/Object;)I

    move-result p1

    if-ltz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public containsAll(Ljava/util/Collection;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "*>;)Z"
        }
    .end annotation

    .line 966
    invoke-interface {p1}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    .line 967
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Array;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return p1

    :cond_1
    const/4 p1, 0x1

    return p1
.end method

.method public native dump(Ljava/io/OutputStream;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native equals(Ljava/lang/Object;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native get(I)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public bridge synthetic get(I)Ljava/lang/Object;
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 133
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public native getAtPath(Ljava/lang/String;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public hashCode()I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1029
    invoke-super {p0}, Lcz/acrobits/ali/Pointer;->hashCode()I

    move-result v0

    return v0
.end method

.method public native indexOf(Ljava/lang/Object;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isEmpty()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public iterator()Lcz/acrobits/ali/Json$Array$Iterator;
    .locals 1

    .line 1061
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->listIterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic iterator()Ljava/util/Iterator;
    .locals 1

    .line 133
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object v0

    return-object v0
.end method

.method public native lastIndexOf(Ljava/lang/Object;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public listIterator()Lcz/acrobits/ali/Json$Array$Iterator;
    .locals 3

    .line 1085
    new-instance v0, Lcz/acrobits/ali/Json$Array$Iterator;

    const/4 v1, 0x0

    const/4 v2, 0x0

    invoke-direct {v0, p0, v1, v2}, Lcz/acrobits/ali/Json$Array$Iterator;-><init>(Lcz/acrobits/ali/Json$Array;ILcz/acrobits/ali/Json$Array$Iterator-IA;)V

    return-object v0
.end method

.method public listIterator(I)Lcz/acrobits/ali/Json$Array$Iterator;
    .locals 2

    .line 1099
    new-instance v0, Lcz/acrobits/ali/Json$Array$Iterator;

    const/4 v1, 0x0

    invoke-direct {v0, p0, p1, v1}, Lcz/acrobits/ali/Json$Array$Iterator;-><init>(Lcz/acrobits/ali/Json$Array;ILcz/acrobits/ali/Json$Array$Iterator-IA;)V

    return-object v0
.end method

.method public bridge synthetic listIterator()Ljava/util/ListIterator;
    .locals 1

    .line 133
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->listIterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic listIterator(I)Ljava/util/ListIterator;
    .locals 0

    .line 133
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array;->listIterator(I)Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    return-object p1
.end method

.method public native remove(I)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public bridge synthetic remove(I)Ljava/lang/Object;
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 133
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array;->remove(I)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public native remove(II)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public remove(Ljava/lang/Object;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return v0

    .line 1161
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array;->indexOf(Ljava/lang/Object;)I

    move-result p1

    if-gez p1, :cond_1

    return v0

    .line 1164
    :cond_1
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Array;->remove(I)Lcz/acrobits/ali/Json;

    const/4 p1, 0x1

    return p1
.end method

.method public removeAll(Ljava/util/Collection;)Z
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "*>;)Z"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1195
    invoke-interface {p1}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p1

    const/4 v0, 0x0

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 1196
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Json$Array;->remove(Ljava/lang/Object;)Z

    move-result v1

    or-int/2addr v0, v1

    goto :goto_0

    :cond_0
    return v0
.end method

.method public retainAll(Ljava/util/Collection;)Z
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "*>;)Z"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1215
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object v0

    const/4 v1, 0x0

    .line 1216
    :cond_0
    :goto_0
    invoke-virtual {v0}, Lcz/acrobits/ali/Json$Array$Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    .line 1217
    invoke-virtual {v0}, Lcz/acrobits/ali/Json$Array$Iterator;->next()Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Collection;->contains(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_0

    .line 1219
    invoke-virtual {v0}, Lcz/acrobits/ali/Json$Array$Iterator;->remove()V

    const/4 v1, 0x1

    goto :goto_0

    :cond_1
    return v1
.end method

.method public set(ID)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1256
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2, p3}, Lcz/acrobits/ali/Json;-><init>(D)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public set(II)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1273
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(I)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public set(ILcz/acrobits/ali/Json$Array;)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1290
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Array;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public set(ILcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1307
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public native set(ILcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public set(ILjava/lang/String;)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1338
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public set(IZ)Lcz/acrobits/ali/Json;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 1239
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p2}, Lcz/acrobits/ali/Json;-><init>(Z)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic set(ILjava/lang/Object;)Ljava/lang/Object;
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 133
    check-cast p2, Lcz/acrobits/ali/Json;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Json$Array;->set(ILcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object p1

    return-object p1
.end method

.method public native size()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public subList(II)Lcz/acrobits/ali/Json$Array;
    .locals 0
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/UnsupportedOperationException;
        }
    .end annotation

    .line 1365
    new-instance p1, Ljava/lang/UnsupportedOperationException;

    invoke-direct {p1}, Ljava/lang/UnsupportedOperationException;-><init>()V

    throw p1
.end method

.method public bridge synthetic subList(II)Ljava/util/List;
    .locals 0

    .line 133
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Json$Array;->subList(II)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    return-object p1
.end method

.method public toArray()[Ljava/lang/Object;
    .locals 4

    .line 1402
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    new-array v1, v0, [Ljava/lang/Object;

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v0, :cond_0

    .line 1404
    invoke-virtual {p0, v2}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object v3

    aput-object v3, v1, v2

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-object v1
.end method

.method public toArray([Ljava/lang/Object;)[Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">([TT;)[TT;"
        }
    .end annotation

    .line 1381
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v0

    .line 1382
    array-length v1, p1

    if-ge v1, v0, :cond_0

    .line 1383
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Class;->getComponentType()Ljava/lang/Class;

    move-result-object p1

    invoke-static {p1, v0}, Ljava/lang/reflect/Array;->newInstance(Ljava/lang/Class;I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Ljava/lang/Object;

    goto :goto_0

    .line 1384
    :cond_0
    array-length v1, p1

    if-le v1, v0, :cond_1

    const/4 v1, 0x0

    .line 1385
    aput-object v1, p1, v0

    :cond_1
    :goto_0
    const/4 v1, 0x0

    :goto_1
    if-ge v1, v0, :cond_2

    .line 1388
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object v2

    aput-object v2, p1, v1

    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    :cond_2
    return-object p1
.end method

.method public toString()Ljava/lang/String;
    .locals 1

    const/4 v0, 0x1

    .line 1418
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Array;->toString(Z)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native toString(Z)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
