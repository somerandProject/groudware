.class public Lcz/acrobits/ali/net/InterfaceInfo$Builder;
.super Ljava/lang/Object;
.source "InterfaceInfo.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/net/InterfaceInfo;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# instance fields
.field private mAddress:Ljava/net/InetAddress;

.field private mMask:S

.field private mName:Ljava/lang/String;

.field private mNetworkHandle:J

.field private mTransport:Lcz/acrobits/ali/net/NativeTransport;

.field private mUnderlyingTransport:Lcz/acrobits/ali/net/NativeTransport;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public build()Lcz/acrobits/ali/net/InterfaceInfo;
    .locals 9

    .line 83
    new-instance v8, Lcz/acrobits/ali/net/InterfaceInfo;

    iget-object v1, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mName:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mTransport:Lcz/acrobits/ali/net/NativeTransport;

    iget-object v3, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mUnderlyingTransport:Lcz/acrobits/ali/net/NativeTransport;

    iget-wide v4, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mNetworkHandle:J

    iget-object v6, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mAddress:Ljava/net/InetAddress;

    iget-short v7, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mMask:S

    move-object v0, v8

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/ali/net/InterfaceInfo;-><init>(Ljava/lang/String;Lcz/acrobits/ali/net/NativeTransport;Lcz/acrobits/ali/net/NativeTransport;JLjava/net/InetAddress;S)V

    return-object v8
.end method

.method public setAddress(Ljava/net/InetAddress;)Lcz/acrobits/ali/net/InterfaceInfo$Builder;
    .locals 0

    .line 67
    iput-object p1, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mAddress:Ljava/net/InetAddress;

    return-object p0
.end method

.method public setMask(S)Lcz/acrobits/ali/net/InterfaceInfo$Builder;
    .locals 0

    .line 75
    iput-short p1, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mMask:S

    return-object p0
.end method

.method public setName(Ljava/lang/String;)Lcz/acrobits/ali/net/InterfaceInfo$Builder;
    .locals 0

    .line 35
    iput-object p1, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mName:Ljava/lang/String;

    return-object p0
.end method

.method public setNetworkHandle(J)Lcz/acrobits/ali/net/InterfaceInfo$Builder;
    .locals 0

    .line 59
    iput-wide p1, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mNetworkHandle:J

    return-object p0
.end method

.method public setTransport(Lcz/acrobits/ali/net/NativeTransport;)Lcz/acrobits/ali/net/InterfaceInfo$Builder;
    .locals 0

    .line 43
    iput-object p1, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mTransport:Lcz/acrobits/ali/net/NativeTransport;

    return-object p0
.end method

.method public setUnderlyingTransport(Lcz/acrobits/ali/net/NativeTransport;)Lcz/acrobits/ali/net/InterfaceInfo$Builder;
    .locals 0

    .line 51
    iput-object p1, p0, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->mUnderlyingTransport:Lcz/acrobits/ali/net/NativeTransport;

    return-object p0
.end method
