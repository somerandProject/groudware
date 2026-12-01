.class Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver$1;
.super Landroid/content/BroadcastReceiver;
.source "LiveBroadcastReceiver.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;-><init>(Landroid/content/Context;Landroid/content/IntentFilter;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;)V
    .locals 0

    .line 53
    iput-object p1, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver$1;->this$0:Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;

    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 0

    .line 59
    iget-object p1, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver$1;->this$0:Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;

    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->access$000(Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;Ljava/lang/Object;)V

    return-void
.end method
