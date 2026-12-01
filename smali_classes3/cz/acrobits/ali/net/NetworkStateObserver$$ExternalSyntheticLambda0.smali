.class public final synthetic Lcz/acrobits/ali/net/NetworkStateObserver$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/ali/net/OnNetworkParametersChanged;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/ali/net/OnNetworkParametersChanged;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/ali/net/NetworkStateObserver$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/ali/net/OnNetworkParametersChanged;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/ali/net/NetworkStateObserver$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/ali/net/OnNetworkParametersChanged;

    check-cast p1, Ljava/util/Map;

    invoke-static {v0, p1}, Lcz/acrobits/ali/net/NetworkStateObserver;->lambda$createObserver$0(Lcz/acrobits/ali/net/OnNetworkParametersChanged;Ljava/util/Map;)V

    return-void
.end method
