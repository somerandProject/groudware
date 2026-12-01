.class public final Lcz/acrobits/ali/Xml;
.super Lcz/acrobits/ali/Pointer;
.source "Xml.java"

# interfaces
.implements Ljava/lang/Cloneable;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 50
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/ali/Xml;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/ali/Xml;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 86
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 61
    invoke-direct {p0, p1, v0}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 74
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 75
    invoke-direct {p0, p1, p2}, Lcz/acrobits/ali/Xml;->construct(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private native construct(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static load(Ljava/io/File;)Lcz/acrobits/ali/Xml;
    .locals 0

    .line 582
    invoke-virtual {p0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/ali/Xml;->load(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p0

    return-object p0
.end method

.method public static native load(Ljava/lang/String;)Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static toXml(Ljava/lang/String;Ljava/lang/Object;)Lcz/acrobits/ali/Xml;
    .locals 6

    if-nez p1, :cond_0

    .line 107
    sget-object p1, Lcz/acrobits/ali/Xml;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    const-string v1, "Converting null to XML"

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/ali/Log;->warning(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    .line 108
    new-instance p1, Lcz/acrobits/ali/Xml;

    invoke-direct {p1, p0}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    return-object p1

    .line 110
    :cond_0
    instance-of v0, p1, Landroid/os/Bundle;

    if-eqz v0, :cond_4

    .line 112
    new-instance v0, Lcz/acrobits/ali/Xml;

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    .line 113
    move-object p0, p1

    check-cast p0, Landroid/os/Bundle;

    .line 114
    invoke-virtual {p0}, Landroid/os/Bundle;->keySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_1
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 116
    invoke-virtual {p0, v2}, Landroid/os/Bundle;->get(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v3

    if-eqz v3, :cond_2

    .line 117
    invoke-virtual {v3}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v4

    invoke-virtual {v4}, Ljava/lang/Class;->isArray()Z

    move-result v4

    if-eqz v4, :cond_2

    .line 119
    invoke-static {p1}, Ljava/lang/reflect/Array;->getLength(Ljava/lang/Object;)I

    move-result v3

    const/4 v4, 0x0

    :goto_1
    if-ge v4, v3, :cond_1

    .line 121
    invoke-static {p1, v4}, Ljava/lang/reflect/Array;->get(Ljava/lang/Object;I)Ljava/lang/Object;

    move-result-object v5

    invoke-static {v2, v5}, Lcz/acrobits/ali/Xml;->toXml(Ljava/lang/String;Ljava/lang/Object;)Lcz/acrobits/ali/Xml;

    move-result-object v5

    invoke-virtual {v0, v5}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    add-int/lit8 v4, v4, 0x1

    goto :goto_1

    .line 124
    :cond_2
    invoke-static {v2, v3}, Lcz/acrobits/ali/Xml;->toXml(Ljava/lang/String;Ljava/lang/Object;)Lcz/acrobits/ali/Xml;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    goto :goto_0

    :cond_3
    return-object v0

    .line 128
    :cond_4
    instance-of v0, p1, Ljava/util/Map;

    if-eqz v0, :cond_6

    .line 130
    new-instance v0, Lcz/acrobits/ali/Xml;

    invoke-direct {v0, p0}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    .line 131
    check-cast p1, Ljava/util/Map;

    .line 132
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p0

    invoke-interface {p0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_2
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_5

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    .line 134
    check-cast p1, Ljava/util/Map$Entry;

    .line 135
    invoke-interface {p1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-interface {p1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object p1

    invoke-static {v1, p1}, Lcz/acrobits/ali/Xml;->toXml(Ljava/lang/String;Ljava/lang/Object;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    goto :goto_2

    :cond_5
    return-object v0

    .line 139
    :cond_6
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Class;->isArray()Z

    move-result v0

    if-eqz v0, :cond_8

    .line 141
    invoke-static {p1}, Ljava/lang/reflect/Array;->getLength(Ljava/lang/Object;)I

    move-result v0

    if-nez v0, :cond_7

    .line 144
    sget-object p1, Lcz/acrobits/ali/Xml;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    const-string v1, "Converting an empty array to XML"

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/ali/Log;->warning(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    .line 145
    new-instance p1, Lcz/acrobits/ali/Xml;

    invoke-direct {p1, p0}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    return-object p1

    .line 147
    :cond_7
    sget-object v1, Lcz/acrobits/ali/Xml;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Lcz/acrobits/ali/Location;

    invoke-direct {v2}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v2}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v2

    const-string v3, "Converting an array to XML"

    invoke-virtual {v1, v2, v3}, Lcz/acrobits/ali/Log;->warning(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    add-int/lit8 v0, v0, -0x1

    .line 148
    invoke-static {p1, v0}, Ljava/lang/reflect/Array;->get(Ljava/lang/Object;I)Ljava/lang/Object;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/ali/Xml;->toXml(Ljava/lang/String;Ljava/lang/Object;)Lcz/acrobits/ali/Xml;

    move-result-object p0

    return-object p0

    .line 151
    :cond_8
    new-instance v0, Lcz/acrobits/ali/Xml;

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p0, p1}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method


# virtual methods
.method public native clone()Lcz/acrobits/ali/Xml;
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

    .line 44
    invoke-virtual {p0}, Lcz/acrobits/ali/Xml;->clone()Lcz/acrobits/ali/Xml;

    move-result-object v0

    return-object v0
.end method

.method public copyChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;
    .locals 0
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 193
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->clone()Lcz/acrobits/ali/Xml;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    return-object p1
.end method

.method public createChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 213
    new-instance v0, Lcz/acrobits/ali/Xml;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    return-object p1
.end method

.method public createChild(Ljava/lang/String;Ljava/lang/Boolean;)Lcz/acrobits/ali/Xml;
    .locals 0
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 257
    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    if-eqz p2, :cond_0

    const-string p2, "0"

    goto :goto_0

    :cond_0
    const-string p2, "1"

    :goto_0
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Xml;->createChild(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    return-object p1
.end method

.method public createChild(Ljava/lang/String;Ljava/lang/Object;)Lcz/acrobits/ali/Xml;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Ljava/lang/String;",
            "TT;)",
            "Lcz/acrobits/ali/Xml;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 279
    invoke-virtual {p2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Xml;->createChild(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    return-object p1
.end method

.method public createChild(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Xml;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 235
    new-instance v0, Lcz/acrobits/ali/Xml;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    return-object p1
.end method

.method public createChildren(Ljava/lang/String;Ljava/util/AbstractCollection;)[Lcz/acrobits/ali/Xml;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Ljava/lang/String;",
            "Ljava/util/AbstractCollection<",
            "TT;>;)[",
            "Lcz/acrobits/ali/Xml;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 320
    invoke-virtual {p2}, Ljava/util/AbstractCollection;->toArray()[Ljava/lang/Object;

    move-result-object p2

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Xml;->createChildren(Ljava/lang/String;[Ljava/lang/Object;)[Lcz/acrobits/ali/Xml;

    move-result-object p1

    return-object p1
.end method

.method public createChildren(Ljava/lang/String;[Ljava/lang/Object;)[Lcz/acrobits/ali/Xml;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Ljava/lang/String;",
            "[TT;)[",
            "Lcz/acrobits/ali/Xml;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    .line 298
    array-length v0, p2

    new-array v0, v0, [Lcz/acrobits/ali/Xml;

    const/4 v1, 0x0

    .line 299
    :goto_0
    array-length v2, p2

    if-ge v1, v2, :cond_0

    .line 300
    aget-object v2, p2, v1

    invoke-virtual {p0, p1, v2}, Lcz/acrobits/ali/Xml;->createChild(Ljava/lang/String;Ljava/lang/Object;)Lcz/acrobits/ali/Xml;

    move-result-object v2

    aput-object v2, v0, v1

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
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

.method public native getAttribute(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getAttributes()Ljava/util/Map;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end method

.method public native getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getChildAtPath(Ljava/lang/String;)Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getChildValue(Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 421
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 424
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->getValue()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public native getChildWithAttribute(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getChildren()[Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getName()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getRoot()Lcz/acrobits/ali/Xml;
    .locals 2

    move-object v0, p0

    .line 469
    :goto_0
    iget-object v1, v0, Lcz/acrobits/ali/Xml;->mOwner:Ljava/lang/Object;

    instance-of v1, v1, Lcz/acrobits/ali/Xml;

    if-eqz v1, :cond_0

    .line 470
    iget-object v0, v0, Lcz/acrobits/ali/Xml;->mOwner:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/ali/Xml;

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public native getValue()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getValueAtPath(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    const/16 v0, 0x3f

    .line 516
    invoke-virtual {p1, v0}, Ljava/lang/String;->indexOf(I)I

    move-result v0

    if-ltz v0, :cond_0

    const/4 v1, 0x0

    .line 517
    invoke-virtual {p1, v1, v0}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    :cond_0
    move-object v1, p1

    :goto_0
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Xml;->getChildAtPath(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v1

    if-nez v1, :cond_1

    const/4 p1, 0x0

    return-object p1

    :cond_1
    if-gez v0, :cond_2

    .line 521
    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->getValue()Ljava/lang/String;

    move-result-object p1

    return-object p1

    :cond_2
    add-int/lit8 v0, v0, 0x1

    .line 522
    invoke-virtual {p1, v0}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public hasAttribute(Ljava/lang/String;)Z
    .locals 0

    .line 536
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public hasAttribute(Ljava/lang/String;Ljava/lang/String;)Z
    .locals 0

    .line 554
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 555
    invoke-virtual {p1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public isRoot()Z
    .locals 1

    .line 568
    iget-object v0, p0, Lcz/acrobits/ali/Xml;->mOwner:Ljava/lang/Object;

    instance-of v0, v0, Lcz/acrobits/ali/Xml;

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public removeAttribute(Ljava/lang/String;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation

    const/4 v0, 0x0

    .line 629
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public native removeChild(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public replaceChild(Lcz/acrobits/ali/Xml;)Z
    .locals 1

    .line 683
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->getName()Ljava/lang/String;

    move-result-object v0

    .line 684
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Xml;->removeChild(Ljava/lang/String;)Z

    move-result v0

    .line 685
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    return v0
.end method

.method public replaceChild(Ljava/lang/String;Ljava/lang/String;)Z
    .locals 1

    .line 664
    new-instance v0, Lcz/acrobits/ali/Xml;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Xml;->replaceChild(Lcz/acrobits/ali/Xml;)Z

    move-result p1

    return p1
.end method

.method public save(Ljava/io/File;)Z
    .locals 0

    .line 700
    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->save(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method public native save(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setAttribute(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public native setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public setChildValue(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 762
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v0

    if-nez v0, :cond_0

    .line 764
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->createChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v0

    .line 765
    :cond_0
    invoke-virtual {v0, p2}, Lcz/acrobits/ali/Xml;->setValue(Ljava/lang/String;)V

    return-void
.end method

.method public native setValue(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public toString()Ljava/lang/String;
    .locals 1

    const/4 v0, 0x1

    .line 788
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Xml;->toString(Z)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native toString(Z)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
