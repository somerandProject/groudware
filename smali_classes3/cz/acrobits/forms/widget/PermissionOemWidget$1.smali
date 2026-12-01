.class Lcz/acrobits/forms/widget/PermissionOemWidget$1;
.super Ljava/lang/Object;
.source "PermissionOemWidget.java"

# interfaces
.implements Landroid/app/Application$ActivityLifecycleCallbacks;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/PermissionOemWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/widget/PermissionOemWidget;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/widget/PermissionOemWidget;)V
    .locals 0

    .line 68
    iput-object p1, p0, Lcz/acrobits/forms/widget/PermissionOemWidget$1;->this$0:Lcz/acrobits/forms/widget/PermissionOemWidget;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onActivityResumed$0$cz-acrobits-forms-widget-PermissionOemWidget$1()V
    .locals 2

    .line 86
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget$1;->this$0:Lcz/acrobits/forms/widget/PermissionOemWidget;

    new-instance v1, Ljava/lang/Object;

    invoke-direct {v1}, Ljava/lang/Object;-><init>()V

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method

.method public onActivityCreated(Landroid/app/Activity;Landroid/os/Bundle;)V
    .locals 0

    return-void
.end method

.method public onActivityDestroyed(Landroid/app/Activity;)V
    .locals 0

    return-void
.end method

.method public onActivityPaused(Landroid/app/Activity;)V
    .locals 0

    return-void
.end method

.method public onActivityResumed(Landroid/app/Activity;)V
    .locals 3

    .line 86
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/forms/widget/PermissionOemWidget$1$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/widget/PermissionOemWidget$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/PermissionOemWidget$1;)V

    const-wide/16 v1, 0x1f4

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 87
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    invoke-virtual {p1, p0}, Lcz/acrobits/app/Application;->unregisterActivityLifecycleCallbacks(Landroid/app/Application$ActivityLifecycleCallbacks;)V

    return-void
.end method

.method public onActivitySaveInstanceState(Landroid/app/Activity;Landroid/os/Bundle;)V
    .locals 0

    return-void
.end method

.method public onActivityStarted(Landroid/app/Activity;)V
    .locals 0

    return-void
.end method

.method public onActivityStopped(Landroid/app/Activity;)V
    .locals 0

    return-void
.end method
