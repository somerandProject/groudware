.class Lorg/amazon/chime/webrtc/NetworkMonitor$1;
.super Ljava/lang/Object;
.source "NetworkMonitor.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/NetworkChangeDetectorFactory;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/NetworkMonitor;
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

    .line 46
    iput-object p1, p0, Lorg/amazon/chime/webrtc/NetworkMonitor$1;->this$0:Lorg/amazon/chime/webrtc/NetworkMonitor;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public create(Lorg/amazon/chime/webrtc/NetworkChangeDetector$Observer;Landroid/content/Context;)Lorg/amazon/chime/webrtc/NetworkChangeDetector;
    .locals 1

    .line 50
    new-instance v0, Lorg/amazon/chime/webrtc/NetworkMonitorAutoDetect;

    invoke-direct {v0, p1, p2}, Lorg/amazon/chime/webrtc/NetworkMonitorAutoDetect;-><init>(Lorg/amazon/chime/webrtc/NetworkChangeDetector$Observer;Landroid/content/Context;)V

    return-object v0
.end method
