.class public Lcz/acrobits/softphone/service/BaseAlertService$Api23;
.super Ljava/lang/Object;
.source "BaseAlertService.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/service/BaseAlertService;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api23"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public hasOverlayPermission()Z
    .locals 1

    .line 44
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v0

    return v0
.end method

.method public setWindowType(Landroid/view/WindowManager$LayoutParams;)V
    .locals 1

    const/16 v0, 0x7d3

    .line 37
    iput v0, p1, Landroid/view/WindowManager$LayoutParams;->type:I

    return-void
.end method

.method public showOverlayPermissionDialog(Lcz/acrobits/softphone/service/BaseAlertService;)V
    .locals 3

    .line 51
    invoke-static {}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->shouldShowOverlayDialog()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 53
    new-instance v0, Landroid/content/Intent;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 55
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    .line 56
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/service/BaseAlertService;->startActivity(Landroid/content/Intent;)V

    :cond_0
    return-void
.end method
