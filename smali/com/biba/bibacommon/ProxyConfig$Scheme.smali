.class public final enum Lcom/biba/bibacommon/ProxyConfig$Scheme;
.super Ljava/lang/Enum;
.source "ProxyConfig.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/biba/bibacommon/ProxyConfig;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Scheme"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/biba/bibacommon/ProxyConfig$Scheme;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/biba/bibacommon/ProxyConfig$Scheme;

.field public static final enum PX_SCHEME_DIRECT:Lcom/biba/bibacommon/ProxyConfig$Scheme;

.field public static final enum PX_SCHEME_HTTP:Lcom/biba/bibacommon/ProxyConfig$Scheme;

.field public static final enum PX_SCHEME_PAC:Lcom/biba/bibacommon/ProxyConfig$Scheme;

.field public static final enum PX_SCHEME_SOCKS:Lcom/biba/bibacommon/ProxyConfig$Scheme;

.field public static final enum PX_SCHEME_WPAD:Lcom/biba/bibacommon/ProxyConfig$Scheme;


# direct methods
.method static constructor <clinit>()V
    .locals 11

    .line 26
    new-instance v0, Lcom/biba/bibacommon/ProxyConfig$Scheme;

    const-string v1, "PX_SCHEME_DIRECT"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcom/biba/bibacommon/ProxyConfig$Scheme;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/biba/bibacommon/ProxyConfig$Scheme;->PX_SCHEME_DIRECT:Lcom/biba/bibacommon/ProxyConfig$Scheme;

    .line 27
    new-instance v1, Lcom/biba/bibacommon/ProxyConfig$Scheme;

    const-string v3, "PX_SCHEME_WPAD"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4}, Lcom/biba/bibacommon/ProxyConfig$Scheme;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/biba/bibacommon/ProxyConfig$Scheme;->PX_SCHEME_WPAD:Lcom/biba/bibacommon/ProxyConfig$Scheme;

    .line 28
    new-instance v3, Lcom/biba/bibacommon/ProxyConfig$Scheme;

    const-string v5, "PX_SCHEME_PAC"

    const/4 v6, 0x2

    invoke-direct {v3, v5, v6}, Lcom/biba/bibacommon/ProxyConfig$Scheme;-><init>(Ljava/lang/String;I)V

    sput-object v3, Lcom/biba/bibacommon/ProxyConfig$Scheme;->PX_SCHEME_PAC:Lcom/biba/bibacommon/ProxyConfig$Scheme;

    .line 29
    new-instance v5, Lcom/biba/bibacommon/ProxyConfig$Scheme;

    const-string v7, "PX_SCHEME_HTTP"

    const/4 v8, 0x3

    invoke-direct {v5, v7, v8}, Lcom/biba/bibacommon/ProxyConfig$Scheme;-><init>(Ljava/lang/String;I)V

    sput-object v5, Lcom/biba/bibacommon/ProxyConfig$Scheme;->PX_SCHEME_HTTP:Lcom/biba/bibacommon/ProxyConfig$Scheme;

    .line 30
    new-instance v7, Lcom/biba/bibacommon/ProxyConfig$Scheme;

    const-string v9, "PX_SCHEME_SOCKS"

    const/4 v10, 0x4

    invoke-direct {v7, v9, v10}, Lcom/biba/bibacommon/ProxyConfig$Scheme;-><init>(Ljava/lang/String;I)V

    sput-object v7, Lcom/biba/bibacommon/ProxyConfig$Scheme;->PX_SCHEME_SOCKS:Lcom/biba/bibacommon/ProxyConfig$Scheme;

    const/4 v9, 0x5

    new-array v9, v9, [Lcom/biba/bibacommon/ProxyConfig$Scheme;

    aput-object v0, v9, v2

    aput-object v1, v9, v4

    aput-object v3, v9, v6

    aput-object v5, v9, v8

    aput-object v7, v9, v10

    .line 24
    sput-object v9, Lcom/biba/bibacommon/ProxyConfig$Scheme;->$VALUES:[Lcom/biba/bibacommon/ProxyConfig$Scheme;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 24
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/biba/bibacommon/ProxyConfig$Scheme;
    .locals 1

    .line 24
    const-class v0, Lcom/biba/bibacommon/ProxyConfig$Scheme;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/biba/bibacommon/ProxyConfig$Scheme;

    return-object p0
.end method

.method public static values()[Lcom/biba/bibacommon/ProxyConfig$Scheme;
    .locals 1

    .line 24
    sget-object v0, Lcom/biba/bibacommon/ProxyConfig$Scheme;->$VALUES:[Lcom/biba/bibacommon/ProxyConfig$Scheme;

    invoke-virtual {v0}, [Lcom/biba/bibacommon/ProxyConfig$Scheme;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/biba/bibacommon/ProxyConfig$Scheme;

    return-object v0
.end method
