.class public Lcz/acrobits/libsoftphone/support/TerminateTask;
.super Ljava/lang/Object;
.source "TerminateTask.java"

# interfaces
.implements Ljava/lang/Runnable;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public cancel()V
    .locals 1

    .line 36
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->isTerminating()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 38
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->respawn()V

    .line 39
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-virtual {v0, p0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 40
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/TerminateTask;->onCancelled()V

    return-void
.end method

.method public execute()V
    .locals 3

    .line 50
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->isTerminating()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 52
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->terminate()V

    .line 53
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    const-wide/16 v1, 0x64

    invoke-virtual {v0, p0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method protected onCancelled()V
    .locals 0

    return-void
.end method

.method protected onTerminated()V
    .locals 1

    const/4 v0, 0x0

    .line 83
    invoke-static {v0}, Ljava/lang/System;->exit(I)V

    return-void
.end method

.method public run()V
    .locals 3

    .line 64
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->isTerminating()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 67
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->isTerminated()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 68
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/TerminateTask;->onTerminated()V

    goto :goto_0

    .line 70
    :cond_1
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    const-wide/16 v1, 0x64

    invoke-virtual {v0, p0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :goto_0
    return-void
.end method
