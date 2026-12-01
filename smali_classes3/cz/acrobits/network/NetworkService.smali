.class public interface abstract Lcz/acrobits/network/NetworkService;
.super Ljava/lang/Object;
.source "NetworkService.kt"

# interfaces
.implements Lcz/acrobits/app/Application$Service;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u001c\u0010\u0002\u001a\u00020\u00032\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005H\'J\u0016\u0010\u0008\u001a\u00020\u00032\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00070\tH\'J\u001c\u0010\n\u001a\u00020\u00032\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005H\'\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/network/NetworkService;",
        "Lcz/acrobits/app/Application$Service;",
        "registerOnConnectivityGainedListener",
        "Lcz/acrobits/commons/Disposable;",
        "listener",
        "Lkotlin/Function1;",
        "Lcz/acrobits/libsoftphone/network/Network;",
        "",
        "registerOnConnectivityLostListener",
        "Lkotlin/Function0;",
        "registerOnNetworkChangedListener",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# virtual methods
.method public abstract registerOnConnectivityGainedListener(Lkotlin/jvm/functions/Function1;)Lcz/acrobits/commons/Disposable;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/libsoftphone/network/Network;",
            "Lkotlin/Unit;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation
.end method

.method public abstract registerOnConnectivityLostListener(Lkotlin/jvm/functions/Function0;)Lcz/acrobits/commons/Disposable;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation
.end method

.method public abstract registerOnNetworkChangedListener(Lkotlin/jvm/functions/Function1;)Lcz/acrobits/commons/Disposable;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/libsoftphone/network/Network;",
            "Lkotlin/Unit;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation
.end method
