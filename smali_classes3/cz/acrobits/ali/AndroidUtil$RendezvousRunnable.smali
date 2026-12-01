.class public final Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;
.super Ljava/lang/Object;
.source "AndroidUtil.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/AndroidUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1c
    name = "RendezvousRunnable"
.end annotation


# instance fields
.field public mException:Ljava/lang/RuntimeException;

.field public final mRunnable:Ljava/lang/Runnable;


# direct methods
.method private constructor <init>(Ljava/lang/Runnable;)V
    .locals 1

    .line 105
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 95
    iput-object v0, p0, Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;->mException:Ljava/lang/RuntimeException;

    .line 106
    iput-object p1, p0, Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;->mRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method synthetic constructor <init>(Ljava/lang/Runnable;Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;-><init>(Ljava/lang/Runnable;)V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 1

    .line 118
    monitor-enter p0

    .line 122
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;->mRunnable:Ljava/lang/Runnable;

    invoke-interface {v0}, Ljava/lang/Runnable;->run()V
    :try_end_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v0

    goto :goto_1

    :catch_0
    move-exception v0

    .line 126
    :try_start_1
    iput-object v0, p0, Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;->mException:Ljava/lang/RuntimeException;

    .line 128
    :goto_0
    invoke-virtual {p0}, Ljava/lang/Object;->notifyAll()V

    .line 129
    monitor-exit p0

    return-void

    :goto_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw v0
.end method
