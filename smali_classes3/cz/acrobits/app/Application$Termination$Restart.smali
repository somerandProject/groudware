.class Lcz/acrobits/app/Application$Termination$Restart;
.super Lcz/acrobits/app/Application$Termination;
.source "Application.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/app/Application$Termination;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x8
    name = "Restart"
.end annotation


# instance fields
.field private final mIntent:Lcz/acrobits/app/Application$TerminationIntent$Restart;


# direct methods
.method constructor <init>(Lcz/acrobits/app/Application$TerminationIntent$Restart;)V
    .locals 1

    const/4 v0, 0x0

    .line 242
    invoke-direct {p0, v0}, Lcz/acrobits/app/Application$Termination;-><init>(Lcz/acrobits/app/Application$Termination-IA;)V

    .line 243
    iput-object p1, p0, Lcz/acrobits/app/Application$Termination$Restart;->mIntent:Lcz/acrobits/app/Application$TerminationIntent$Restart;

    return-void
.end method


# virtual methods
.method terminate()V
    .locals 4

    .line 251
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 252
    sget-object v0, Lcz/acrobits/app/Application;->onFlushCache:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    .line 253
    sget-object v0, Lcz/acrobits/app/Application;->onTerminated:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    .line 254
    sget-object v0, Lcz/acrobits/app/Application;->onTaskRemoved:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->clear()V

    .line 255
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/app/Application;->-$$Nest$fputmRunning(Lcz/acrobits/app/Application;Z)V

    .line 256
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance;->deinit()V

    .line 258
    iget-object v0, p0, Lcz/acrobits/app/Application$Termination$Restart;->mIntent:Lcz/acrobits/app/Application$TerminationIntent$Restart;

    iget-object v0, v0, Lcz/acrobits/app/Application$TerminationIntent$Restart;->mCustomLauncher:Landroid/content/Intent;

    if-eqz v0, :cond_0

    .line 259
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const/4 v2, 0x1

    new-array v2, v2, [Landroid/content/Intent;

    iget-object v3, p0, Lcz/acrobits/app/Application$Termination$Restart;->mIntent:Lcz/acrobits/app/Application$TerminationIntent$Restart;

    iget-object v3, v3, Lcz/acrobits/app/Application$TerminationIntent$Restart;->mCustomLauncher:Landroid/content/Intent;

    aput-object v3, v2, v1

    invoke-static {v0, v2}, Lcom/jakewharton/processphoenix/ProcessPhoenix;->triggerRebirth(Landroid/content/Context;[Landroid/content/Intent;)V

    goto :goto_0

    .line 261
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcom/jakewharton/processphoenix/ProcessPhoenix;->triggerRebirth(Landroid/content/Context;)V

    :goto_0
    return-void
.end method
