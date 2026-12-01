.class public Lcz/acrobits/forms/storage/XmlStorage;
.super Ljava/lang/Object;
.source "XmlStorage.java"

# interfaces
.implements Lcz/acrobits/forms/storage/Storage;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mXml:Lcz/acrobits/ali/Xml;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 18
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/storage/XmlStorage;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/storage/XmlStorage;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Xml;)V
    .locals 1

    .line 35
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 36
    iput-object p1, p0, Lcz/acrobits/forms/storage/XmlStorage;->mXml:Lcz/acrobits/ali/Xml;

    if-nez p1, :cond_0

    .line 39
    sget-object p1, Lcz/acrobits/forms/storage/XmlStorage;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Null storage XML"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 40
    new-instance p1, Lcz/acrobits/ali/Xml;

    const-string v0, "root"

    invoke-direct {p1, v0}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/forms/storage/XmlStorage;->mXml:Lcz/acrobits/ali/Xml;

    :cond_0
    return-void
.end method


# virtual methods
.method public canSave(Ljava/lang/String;Ljava/lang/Integer;)Z
    .locals 0

    const/4 p1, 0x1

    return p1
.end method

.method public getXml()Lcz/acrobits/ali/Xml;
    .locals 1

    .line 84
    iget-object v0, p0, Lcz/acrobits/forms/storage/XmlStorage;->mXml:Lcz/acrobits/ali/Xml;

    return-object v0
.end method

.method public load(Ljava/lang/String;)Ljava/lang/Object;
    .locals 1

    .line 49
    iget-object v0, p0, Lcz/acrobits/forms/storage/XmlStorage;->mXml:Lcz/acrobits/ali/Xml;

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public reset(Ljava/lang/String;)V
    .locals 2

    .line 57
    iget-object v0, p0, Lcz/acrobits/forms/storage/XmlStorage;->mXml:Lcz/acrobits/ali/Xml;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Xml;->replaceChild(Ljava/lang/String;Ljava/lang/String;)Z

    return-void
.end method

.method public save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V
    .locals 0

    .line 67
    iget-object p3, p0, Lcz/acrobits/forms/storage/XmlStorage;->mXml:Lcz/acrobits/ali/Xml;

    invoke-static {p2}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p3, p1, p2}, Lcz/acrobits/ali/Xml;->replaceChild(Ljava/lang/String;Ljava/lang/String;)Z

    return-void
.end method
