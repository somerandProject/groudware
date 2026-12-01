.class public Lcz/acrobits/softphone/service/ExitService;
.super Landroid/app/Service;
.source "ExitService.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Landroid/app/Service;-><init>()V

    return-void
.end method


# virtual methods
.method public getTaskCount()I
    .locals 2

    const-string v0, "activity"

    .line 23
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/service/ExitService;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/ActivityManager;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 26
    invoke-virtual {v0}, Landroid/app/ActivityManager;->getAppTasks()Ljava/util/List;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 27
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    :cond_0
    return v1
.end method

.method public onBind(Landroid/content/Intent;)Landroid/os/IBinder;
    .locals 0

    const/4 p1, 0x0

    return-object p1
.end method

.method public onTaskRemoved(Landroid/content/Intent;)V
    .locals 0

    .line 44
    invoke-virtual {p0}, Lcz/acrobits/softphone/service/ExitService;->getTaskCount()I

    move-result p1

    if-gtz p1, :cond_0

    .line 45
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/app/Application;->onTaskRemoved()V

    :cond_0
    return-void
.end method
