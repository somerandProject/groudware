.class public interface abstract Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;
.super Ljava/lang/Object;
.source "NetworkService.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/SDKServices$Service;


# virtual methods
.method public abstract getCellularLock()Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;
.end method

.method public abstract getCurrentNetwork()Lcz/acrobits/libsoftphone/network/Network;
.end method

.method public abstract getNetworkPropsLiveData()Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/Map<",
            "Landroid/net/Network;",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;",
            ">;>;"
        }
    .end annotation
.end method

.method public abstract getNetworkSnapshot()Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;
.end method

.method public abstract getWiFiInterrogator()Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;
.end method

.method public abstract unlockAll()V
.end method
