.class public Lcz/acrobits/ali/PeerAddress;
.super Lcz/acrobits/ali/Pointer;
.source "PeerAddress.java"

# interfaces
.implements Ljava/io/Externalizable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/PeerAddress$Type;
    }
.end annotation


# static fields
.field private static final serialVersionUID:J = 0x578a19606861c540L


# direct methods
.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 55
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    const/4 v0, 0x0

    .line 56
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/PeerAddress;->set(Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 67
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 68
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/PeerAddress;->set(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 109
    instance-of v0, p1, Lcz/acrobits/ali/PeerAddress;

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/ali/PeerAddress;->get()Ljava/lang/String;

    move-result-object v0

    check-cast p1, Lcz/acrobits/ali/PeerAddress;

    invoke-virtual {p1}, Lcz/acrobits/ali/PeerAddress;->get()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public native get()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getType()Lcz/acrobits/ali/PeerAddress$Type;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isEmpty()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public readExternal(Ljava/io/ObjectInput;)V
    .locals 0
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/io/IOException;,
            Ljava/lang/ClassNotFoundException;
        }
    .end annotation

    .line 137
    invoke-interface {p1}, Ljava/io/ObjectInput;->readObject()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/PeerAddress;->set(Ljava/lang/String;)V

    return-void
.end method

.method public native set(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public toString()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 123
    invoke-virtual {p0}, Lcz/acrobits/ali/PeerAddress;->get()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeExternal(Ljava/io/ObjectOutput;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/io/IOException;
        }
    .end annotation

    .line 151
    invoke-virtual {p0}, Lcz/acrobits/ali/PeerAddress;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v0}, Ljava/io/ObjectOutput;->writeObject(Ljava/lang/Object;)V

    return-void
.end method
