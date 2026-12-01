.class Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;
.super Ljava/util/TimerTask;
.source "NotifyTimeOutFilter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->runTimer()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)V
    .locals 0

    .line 73
    iput-object p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-direct {p0}, Ljava/util/TimerTask;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$run$0$cz-acrobits-softphone-app-NotifyTimeOutFilter$1()V
    .locals 4

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fgetmPendingEvent(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)Lcz/acrobits/libsoftphone/event/Event;

    move-result-object v0

    const/4 v1, 0x0

    const/4 v2, 0x0

    if-eqz v0, :cond_1

    .line 86
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fgetmPendingEvent(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)Lcz/acrobits/libsoftphone/event/Event;

    move-result-object v3

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->doNotification(Lcz/acrobits/libsoftphone/event/Event;)V

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fputmPendingEvent(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;Lcz/acrobits/libsoftphone/event/Event;)V

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0, v2}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fputmCount(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;I)V

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fgetmDelayPosition(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)I

    move-result v0

    iget-object v3, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v3}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fgetmDelayThresholds(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)[I

    move-result-object v3

    array-length v3, v3

    add-int/lit8 v3, v3, -0x1

    if-gt v0, v3, :cond_0

    .line 91
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$mrunTimer(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)V

    goto :goto_0

    .line 94
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0, v2}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fputmDelayPosition(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;I)V

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fputmTimer(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;Ljava/util/Timer;)V

    goto :goto_0

    .line 100
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0, v2}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fputmCount(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;I)V

    .line 101
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0, v2}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fputmDelayPosition(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;I)V

    .line 102
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fputmTimer(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;Ljava/util/Timer;)V

    :goto_0
    return-void
.end method

.method public run()V
    .locals 2

    .line 79
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fgetmLock(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)Ljava/util/concurrent/locks/ReentrantLock;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/concurrent/locks/ReentrantLock;->lock()V

    .line 82
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fgetmHandler(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)Landroid/os/Handler;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 108
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fgetmLock(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)Ljava/util/concurrent/locks/ReentrantLock;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/concurrent/locks/ReentrantLock;->unlock()V

    return-void

    :catchall_0
    move-exception v0

    iget-object v1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;->this$0:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v1}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->-$$Nest$fgetmLock(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)Ljava/util/concurrent/locks/ReentrantLock;

    move-result-object v1

    invoke-virtual {v1}, Ljava/util/concurrent/locks/ReentrantLock;->unlock()V

    .line 109
    throw v0
.end method
