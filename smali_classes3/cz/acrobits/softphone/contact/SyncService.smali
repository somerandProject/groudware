.class public Lcz/acrobits/softphone/contact/SyncService;
.super Landroid/app/Service;
.source "SyncService.java"


# static fields
.field private static sSyncAdapter:Lcz/acrobits/softphone/contact/SyncAdapter;

.field private static final sSyncAdapterLock:Ljava/lang/Object;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 11
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/contact/SyncService;->sSyncAdapterLock:Ljava/lang/Object;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 8
    invoke-direct {p0}, Landroid/app/Service;-><init>()V

    return-void
.end method


# virtual methods
.method public onBind(Landroid/content/Intent;)Landroid/os/IBinder;
    .locals 0

    .line 31
    sget-object p1, Lcz/acrobits/softphone/contact/SyncService;->sSyncAdapter:Lcz/acrobits/softphone/contact/SyncAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/SyncAdapter;->getSyncAdapterBinder()Landroid/os/IBinder;

    move-result-object p1

    return-object p1
.end method

.method public onCreate()V
    .locals 4

    .line 19
    sget-object v0, Lcz/acrobits/softphone/contact/SyncService;->sSyncAdapterLock:Ljava/lang/Object;

    monitor-enter v0

    .line 21
    :try_start_0
    sget-object v1, Lcz/acrobits/softphone/contact/SyncService;->sSyncAdapter:Lcz/acrobits/softphone/contact/SyncAdapter;

    if-nez v1, :cond_0

    .line 22
    new-instance v1, Lcz/acrobits/softphone/contact/SyncAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/SyncService;->getApplicationContext()Landroid/content/Context;

    move-result-object v2

    const/4 v3, 0x1

    invoke-direct {v1, v2, v3}, Lcz/acrobits/softphone/contact/SyncAdapter;-><init>(Landroid/content/Context;Z)V

    sput-object v1, Lcz/acrobits/softphone/contact/SyncService;->sSyncAdapter:Lcz/acrobits/softphone/contact/SyncAdapter;

    .line 23
    :cond_0
    monitor-exit v0

    return-void

    :catchall_0
    move-exception v1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1
.end method
