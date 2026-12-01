.class Lorg/amazon/chime/webrtc/NetworkMonitor$2;
.super Ljava/lang/Object;
.source "NetworkMonitor.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/NetworkChangeDetector$Observer;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lorg/amazon/chime/webrtc/NetworkMonitor;->createNetworkChangeDetector(Landroid/content/Context;)Lorg/amazon/chime/webrtc/NetworkChangeDetector;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lorg/amazon/chime/webrtc/NetworkMonitor;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/NetworkMonitor;)V
    .locals 0

    .line 181
    iput-object p1, p0, Lorg/amazon/chime/webrtc/NetworkMonitor$2;->this$0:Lorg/amazon/chime/webrtc/NetworkMonitor;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onConnectionTypeChanged(Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;)V
    .locals 1

    .line 184
    iget-object v0, p0, Lorg/amazon/chime/webrtc/NetworkMonitor$2;->this$0:Lorg/amazon/chime/webrtc/NetworkMonitor;

    invoke-static {v0, p1}, Lorg/amazon/chime/webrtc/NetworkMonitor;->access$100(Lorg/amazon/chime/webrtc/NetworkMonitor;Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;)V

    return-void
.end method

.method public onNetworkConnect(Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;)V
    .locals 1

    .line 189
    iget-object v0, p0, Lorg/amazon/chime/webrtc/NetworkMonitor$2;->this$0:Lorg/amazon/chime/webrtc/NetworkMonitor;

    invoke-static {v0, p1}, Lorg/amazon/chime/webrtc/NetworkMonitor;->access$200(Lorg/amazon/chime/webrtc/NetworkMonitor;Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;)V

    return-void
.end method

.method public onNetworkDisconnect(J)V
    .locals 1

    .line 194
    iget-object v0, p0, Lorg/amazon/chime/webrtc/NetworkMonitor$2;->this$0:Lorg/amazon/chime/webrtc/NetworkMonitor;

    invoke-static {v0, p1, p2}, Lorg/amazon/chime/webrtc/NetworkMonitor;->access$300(Lorg/amazon/chime/webrtc/NetworkMonitor;J)V

    return-void
.end method

.method public onNetworkPreference(Ljava/util/List;I)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;",
            ">;I)V"
        }
    .end annotation

    .line 200
    iget-object v0, p0, Lorg/amazon/chime/webrtc/NetworkMonitor$2;->this$0:Lorg/amazon/chime/webrtc/NetworkMonitor;

    invoke-static {v0, p1, p2}, Lorg/amazon/chime/webrtc/NetworkMonitor;->access$400(Lorg/amazon/chime/webrtc/NetworkMonitor;Ljava/util/List;I)V

    return-void
.end method
