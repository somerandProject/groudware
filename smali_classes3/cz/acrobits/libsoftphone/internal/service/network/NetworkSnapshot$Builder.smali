.class public final Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;
.super Ljava/lang/Object;
.source "NetworkSnapshot.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Builder"
.end annotation


# instance fields
.field private final mNameServers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/net/InetAddress;",
            ">;"
        }
    .end annotation
.end field

.field private final mNetworkInterfaces:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/ali/net/InterfaceInfo;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 24
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->mNetworkInterfaces:Ljava/util/Set;

    .line 27
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->mNameServers:Ljava/util/Set;

    return-void
.end method


# virtual methods
.method public addNameServer(Ljava/net/InetAddress;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;
    .locals 1

    .line 49
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->mNameServers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-object p0
.end method

.method public addNameServers(Ljava/util/List;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/net/InetAddress;",
            ">;)",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;"
        }
    .end annotation

    .line 57
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->mNameServers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    return-object p0
.end method

.method public addNetworkInterface(Lcz/acrobits/ali/net/InterfaceInfo;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;
    .locals 1

    .line 33
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->mNetworkInterfaces:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-object p0
.end method

.method public addNetworkInterfaces(Ljava/util/List;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/ali/net/InterfaceInfo;",
            ">;)",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;"
        }
    .end annotation

    .line 41
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->mNetworkInterfaces:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    return-object p0
.end method

.method public build()Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;
    .locals 4

    .line 65
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;

    new-instance v1, Ljava/util/ArrayList;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->mNameServers:Ljava/util/Set;

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    new-instance v2, Ljava/util/ArrayList;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->mNetworkInterfaces:Ljava/util/Set;

    invoke-direct {v2, v3}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;-><init>(Ljava/util/List;Ljava/util/List;)V

    return-object v0
.end method
