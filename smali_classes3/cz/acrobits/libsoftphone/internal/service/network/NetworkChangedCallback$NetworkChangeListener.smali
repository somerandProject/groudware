.class public interface abstract Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeListener;
.super Ljava/lang/Object;
.source "NetworkChangedCallback.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "NetworkChangeListener"
.end annotation


# virtual methods
.method public abstract onNetworkChange(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;Ljava/util/Map;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;",
            "Ljava/util/Map<",
            "Landroid/net/Network;",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;",
            ">;)V"
        }
    .end annotation
.end method
