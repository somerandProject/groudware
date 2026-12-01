.class Lcz/acrobits/softphone/app/SoftphoneApplication$1;
.super Ljava/lang/Object;
.source "SoftphoneApplication.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/app/SoftphoneApplication;->registerExitServiceStartCallback()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/app/SoftphoneApplication;

.field tryingToStart:Z


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/app/SoftphoneApplication;)V
    .locals 0

    .line 568
    iput-object p1, p0, Lcz/acrobits/softphone/app/SoftphoneApplication$1;->this$0:Lcz/acrobits/softphone/app/SoftphoneApplication;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onActivityResumed$0$cz-acrobits-softphone-app-SoftphoneApplication$1()V
    .locals 1

    .line 581
    iget-object v0, p0, Lcz/acrobits/softphone/app/SoftphoneApplication$1;->this$0:Lcz/acrobits/softphone/app/SoftphoneApplication;

    invoke-static {v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->-$$Nest$mmaybeStartExitService(Lcz/acrobits/softphone/app/SoftphoneApplication;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 582
    iget-object v0, p0, Lcz/acrobits/softphone/app/SoftphoneApplication$1;->this$0:Lcz/acrobits/softphone/app/SoftphoneApplication;

    invoke-static {v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->-$$Nest$munregisterExitServiceStartCallback(Lcz/acrobits/softphone/app/SoftphoneApplication;)V

    :cond_0
    const/4 v0, 0x0

    .line 583
    iput-boolean v0, p0, Lcz/acrobits/softphone/app/SoftphoneApplication$1;->tryingToStart:Z

    return-void
.end method

.method public onActivityResumed(Landroid/app/Activity;)V
    .locals 3

    .line 576
    iget-boolean p1, p0, Lcz/acrobits/softphone/app/SoftphoneApplication$1;->tryingToStart:Z

    if-eqz p1, :cond_0

    return-void

    .line 578
    :cond_0
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/app/SoftphoneApplication$1$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/SoftphoneApplication$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/SoftphoneApplication$1;)V

    const-wide/16 v1, 0x64

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    const/4 p1, 0x1

    .line 585
    iput-boolean p1, p0, Lcz/acrobits/softphone/app/SoftphoneApplication$1;->tryingToStart:Z

    return-void
.end method
