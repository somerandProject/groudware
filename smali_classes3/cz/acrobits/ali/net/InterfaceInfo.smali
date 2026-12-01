.class public Lcz/acrobits/ali/net/InterfaceInfo;
.super Ljava/lang/Object;
.source "InterfaceInfo.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/net/InterfaceInfo$Builder;
    }
.end annotation


# instance fields
.field private final mAddress:Ljava/net/InetAddress;

.field private final mMask:S

.field private final mName:Ljava/lang/String;

.field private final mNetworkHandle:J

.field private final mTransport:Lcz/acrobits/ali/net/NativeTransport;

.field private final mUnderlyingTransport:Lcz/acrobits/ali/net/NativeTransport;


# direct methods
.method public constructor <init>(Ljava/lang/String;Lcz/acrobits/ali/net/NativeTransport;Lcz/acrobits/ali/net/NativeTransport;JLjava/net/InetAddress;S)V
    .locals 1

    .line 90
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "name must not be null"

    .line 91
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "address must not be null"

    .line 92
    invoke-static {p6, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 94
    iput-object p1, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mName:Ljava/lang/String;

    .line 95
    iput-object p2, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mTransport:Lcz/acrobits/ali/net/NativeTransport;

    .line 96
    iput-object p3, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mUnderlyingTransport:Lcz/acrobits/ali/net/NativeTransport;

    .line 97
    iput-wide p4, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mNetworkHandle:J

    .line 98
    iput-object p6, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mAddress:Ljava/net/InetAddress;

    .line 99
    iput-short p7, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mMask:S

    return-void
.end method


# virtual methods
.method public getAddress()Ljava/net/InetAddress;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 143
    iget-object v0, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mAddress:Ljava/net/InetAddress;

    return-object v0
.end method

.method public getMask()S
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 152
    iget-short v0, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mMask:S

    return v0
.end method

.method public getName()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 108
    iget-object v0, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mName:Ljava/lang/String;

    return-object v0
.end method

.method public getNetworkHandle()J
    .locals 2

    .line 134
    iget-wide v0, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mNetworkHandle:J

    return-wide v0
.end method

.method public getTransport()Lcz/acrobits/ali/net/NativeTransport;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 117
    iget-object v0, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mTransport:Lcz/acrobits/ali/net/NativeTransport;

    return-object v0
.end method

.method public getUnderlyingTransport()Lcz/acrobits/ali/net/NativeTransport;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 126
    iget-object v0, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mUnderlyingTransport:Lcz/acrobits/ali/net/NativeTransport;

    return-object v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 163
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "InterfaceInfo{name=\'"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mName:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const/16 v1, 0x27

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    const-string v1, ", transport="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mTransport:Lcz/acrobits/ali/net/NativeTransport;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ", underlyingTransport="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mUnderlyingTransport:Lcz/acrobits/ali/net/NativeTransport;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ", networkHandle="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-wide v1, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mNetworkHandle:J

    invoke-virtual {v0, v1, v2}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v1, ", address="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mAddress:Ljava/net/InetAddress;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ", mask="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-short v1, p0, Lcz/acrobits/ali/net/InterfaceInfo;->mMask:S

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const/16 v1, 0x7d

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
