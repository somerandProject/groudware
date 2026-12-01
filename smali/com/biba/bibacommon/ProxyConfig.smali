.class public Lcom/biba/bibacommon/ProxyConfig;
.super Ljava/lang/Object;
.source "ProxyConfig.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/biba/bibacommon/ProxyConfig$Scheme;
    }
.end annotation


# static fields
.field private static final TAG:Ljava/lang/String; = "ProxyConfig"


# instance fields
.field public address:Ljava/lang/String;

.field public password:Ljava/lang/String;

.field public port:I

.field public scheme:I

.field public username:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 0

    return-void
.end method

.method public constructor <init>(Ljava/net/Proxy;)V
    .locals 4

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 42
    sget-object v0, Ljava/net/Proxy;->NO_PROXY:Ljava/net/Proxy;

    const/4 v1, 0x0

    const/4 v2, 0x0

    if-ne p1, v0, :cond_0

    .line 44
    sget-object p1, Lcom/biba/bibacommon/ProxyConfig$Scheme;->PX_SCHEME_DIRECT:Lcom/biba/bibacommon/ProxyConfig$Scheme;

    invoke-virtual {p1}, Lcom/biba/bibacommon/ProxyConfig$Scheme;->ordinal()I

    move-result p1

    iput p1, p0, Lcom/biba/bibacommon/ProxyConfig;->scheme:I

    .line 45
    iput-object v2, p0, Lcom/biba/bibacommon/ProxyConfig;->address:Ljava/lang/String;

    .line 46
    iput v1, p0, Lcom/biba/bibacommon/ProxyConfig;->port:I

    return-void

    .line 52
    :cond_0
    sget-object v0, Lcom/biba/bibacommon/ProxyConfig$1;->$SwitchMap$java$net$Proxy$Type:[I

    invoke-virtual {p1}, Ljava/net/Proxy;->type()Ljava/net/Proxy$Type;

    move-result-object v3

    invoke-virtual {v3}, Ljava/net/Proxy$Type;->ordinal()I

    move-result v3

    aget v0, v0, v3

    const/4 v3, 0x1

    if-eq v0, v3, :cond_2

    const/4 v3, 0x2

    if-eq v0, v3, :cond_1

    .line 64
    sget-object v0, Lcom/biba/bibacommon/ProxyConfig$Scheme;->PX_SCHEME_DIRECT:Lcom/biba/bibacommon/ProxyConfig$Scheme;

    goto :goto_0

    .line 59
    :cond_1
    sget-object v0, Lcom/biba/bibacommon/ProxyConfig$Scheme;->PX_SCHEME_SOCKS:Lcom/biba/bibacommon/ProxyConfig$Scheme;

    goto :goto_0

    .line 55
    :cond_2
    sget-object v0, Lcom/biba/bibacommon/ProxyConfig$Scheme;->PX_SCHEME_HTTP:Lcom/biba/bibacommon/ProxyConfig$Scheme;

    .line 67
    :goto_0
    invoke-virtual {v0}, Lcom/biba/bibacommon/ProxyConfig$Scheme;->ordinal()I

    move-result v0

    iput v0, p0, Lcom/biba/bibacommon/ProxyConfig;->scheme:I

    .line 72
    :try_start_0
    invoke-virtual {p1}, Ljava/net/Proxy;->address()Ljava/net/SocketAddress;

    move-result-object p1

    check-cast p1, Ljava/net/InetSocketAddress;

    move-object v0, p1

    check-cast v0, Ljava/net/InetSocketAddress;
    :try_end_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_2

    .line 84
    :try_start_1
    invoke-virtual {p1}, Ljava/net/InetSocketAddress;->getHostName()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcom/biba/bibacommon/ProxyConfig;->address:Ljava/lang/String;
    :try_end_1
    .catch Ljava/lang/RuntimeException; {:try_start_1 .. :try_end_1} :catch_1

    .line 95
    :try_start_2
    invoke-virtual {p1}, Ljava/net/InetSocketAddress;->getPort()I

    move-result p1

    iput p1, p0, Lcom/biba/bibacommon/ProxyConfig;->port:I
    :try_end_2
    .catch Ljava/lang/RuntimeException; {:try_start_2 .. :try_end_2} :catch_0

    return-void

    :catch_0
    move-exception p1

    .line 99
    sget-object v0, Lcom/biba/bibacommon/ProxyConfig;->TAG:Ljava/lang/String;

    const-string v2, "Unable to get proxy host port"

    invoke-static {v0, v2, p1}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    .line 100
    iput v1, p0, Lcom/biba/bibacommon/ProxyConfig;->port:I

    .line 101
    throw p1

    :catch_1
    move-exception p1

    .line 88
    sget-object v0, Lcom/biba/bibacommon/ProxyConfig;->TAG:Ljava/lang/String;

    const-string v1, "Unable to get proxy host name"

    invoke-static {v0, v1, p1}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    .line 89
    iput-object v2, p0, Lcom/biba/bibacommon/ProxyConfig;->address:Ljava/lang/String;

    .line 90
    throw p1

    :catch_2
    move-exception p1

    .line 76
    sget-object v0, Lcom/biba/bibacommon/ProxyConfig;->TAG:Ljava/lang/String;

    const-string v1, "Unable to get proxy socket address"

    invoke-static {v0, v1, p1}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    .line 78
    throw p1
.end method
