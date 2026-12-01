.class public final Lcz/acrobits/libsoftphone/account/AccountXml;
.super Lcz/acrobits/libsoftphone/mergeable/MergeableXml;
.source "AccountXml.java"


# direct methods
.method protected constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 36
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Xml;)V
    .locals 2

    .line 49
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    const-string v0, "type"

    .line 50
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 52
    sget-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountType;->toString()Ljava/lang/String;

    move-result-object v0

    .line 54
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->defaults()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v1

    invoke-direct {p0, v0, p1, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->construct(Ljava/lang/String;Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .locals 1

    .line 61
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    const-string v0, "type"

    .line 62
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 64
    sget-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountType;->toString()Ljava/lang/String;

    move-result-object v0

    .line 66
    :cond_0
    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/libsoftphone/account/AccountXml;->construct(Ljava/lang/String;Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/account/AccountType;)V
    .locals 1

    .line 42
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    .line 43
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/account/AccountType;->toString()Ljava/lang/String;

    move-result-object p1

    const/4 v0, 0x0

    invoke-direct {p0, p1, v0, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->construct(Ljava/lang/String;Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    return-void
.end method

.method private native construct(Ljava/lang/String;Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native clone()Lcz/acrobits/libsoftphone/account/AccountXml;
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

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    return-object v0
.end method

.method public getType()Lcz/acrobits/libsoftphone/account/AccountType;
    .locals 1

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getTypeId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/account/AccountType;->fromString(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object v0

    return-object v0
.end method

.method public native getTypeId()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isEnabled()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isImportPending()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public setEnabled()V
    .locals 1

    const/4 v0, 0x1

    .line 98
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->setEnabled(Z)V

    return-void
.end method

.method public native setEnabled(Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public setImportPending()V
    .locals 1

    const/4 v0, 0x1

    .line 108
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->setImportPending(Z)V

    return-void
.end method

.method public native setImportPending(Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
