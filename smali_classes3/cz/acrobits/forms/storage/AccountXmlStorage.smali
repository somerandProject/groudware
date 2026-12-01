.class public Lcz/acrobits/forms/storage/AccountXmlStorage;
.super Ljava/lang/Object;
.source "AccountXmlStorage.java"

# interfaces
.implements Lcz/acrobits/forms/storage/Storage;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 20
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/storage/AccountXmlStorage;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/account/AccountXml;)V
    .locals 0

    .line 37
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 38
    iput-object p1, p0, Lcz/acrobits/forms/storage/AccountXmlStorage;->mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    return-void
.end method

.method private attributesForPriority(Ljava/lang/Integer;)Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;
    .locals 2

    if-nez p1, :cond_0

    .line 82
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object p1

    goto :goto_0

    .line 83
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    const-string v1, "form"

    invoke-direct {v0, v1, p1}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;-><init>(Ljava/lang/String;I)V

    move-object p1, v0

    :goto_0
    return-object p1
.end method


# virtual methods
.method public canSave(Ljava/lang/String;Ljava/lang/Integer;)Z
    .locals 2

    .line 74
    iget-object v0, p0, Lcz/acrobits/forms/storage/AccountXmlStorage;->mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-direct {p0, p2}, Lcz/acrobits/forms/storage/AccountXmlStorage;->attributesForPriority(Ljava/lang/Integer;)Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object p2

    const-string v1, ""

    invoke-virtual {v0, p1, v1, p2}, Lcz/acrobits/libsoftphone/account/AccountXml;->canMergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)Z

    move-result p1

    return p1
.end method

.method public getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;
    .locals 1

    .line 91
    iget-object v0, p0, Lcz/acrobits/forms/storage/AccountXmlStorage;->mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    return-object v0
.end method

.method public load(Ljava/lang/String;)Ljava/lang/Object;
    .locals 1

    .line 46
    iget-object v0, p0, Lcz/acrobits/forms/storage/AccountXmlStorage;->mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public reset(Ljava/lang/String;)V
    .locals 1

    .line 54
    iget-object v0, p0, Lcz/acrobits/forms/storage/AccountXmlStorage;->mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->removeAll(Ljava/lang/String;)V

    return-void
.end method

.method public save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V
    .locals 2

    .line 64
    iget-object v0, p0, Lcz/acrobits/forms/storage/AccountXmlStorage;->mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    const-string v1, ""

    invoke-static {p2, v1}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p0, p3}, Lcz/acrobits/forms/storage/AccountXmlStorage;->attributesForPriority(Ljava/lang/Integer;)Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object p3

    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/libsoftphone/account/AccountXml;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    return-void
.end method
