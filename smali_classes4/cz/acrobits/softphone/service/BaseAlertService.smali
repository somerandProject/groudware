.class public Lcz/acrobits/softphone/service/BaseAlertService;
.super Landroid/app/Service;
.source "BaseAlertService.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/service/BaseAlertService$Api23;,
        Lcz/acrobits/softphone/service/BaseAlertService$Api26;
    }
.end annotation


# static fields
.field protected static final API:Lcz/acrobits/softphone/service/BaseAlertService$Api23;


# instance fields
.field protected mInflater:Landroid/view/LayoutInflater;

.field protected mWindowManager:Landroid/view/WindowManager;

.field protected mWindowParams:Landroid/view/WindowManager$LayoutParams;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 25
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_0

    .line 26
    new-instance v0, Lcz/acrobits/softphone/service/BaseAlertService$Api26;

    invoke-direct {v0}, Lcz/acrobits/softphone/service/BaseAlertService$Api26;-><init>()V

    goto :goto_0

    .line 27
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/service/BaseAlertService$Api23;

    invoke-direct {v0}, Lcz/acrobits/softphone/service/BaseAlertService$Api23;-><init>()V

    :goto_0
    sput-object v0, Lcz/acrobits/softphone/service/BaseAlertService;->API:Lcz/acrobits/softphone/service/BaseAlertService$Api23;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Landroid/app/Service;-><init>()V

    return-void
.end method

.method public static hasOverlayPermission()Z
    .locals 1

    .line 121
    sget-object v0, Lcz/acrobits/softphone/service/BaseAlertService;->API:Lcz/acrobits/softphone/service/BaseAlertService$Api23;

    invoke-virtual {v0}, Lcz/acrobits/softphone/service/BaseAlertService$Api23;->hasOverlayPermission()Z

    move-result v0

    return v0
.end method

.method public static showOverlayPermissionDialog(Lcz/acrobits/softphone/service/BaseAlertService;)V
    .locals 1

    .line 128
    sget-object v0, Lcz/acrobits/softphone/service/BaseAlertService;->API:Lcz/acrobits/softphone/service/BaseAlertService$Api23;

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/service/BaseAlertService$Api23;->showOverlayPermissionDialog(Lcz/acrobits/softphone/service/BaseAlertService;)V

    return-void
.end method


# virtual methods
.method protected getAlertFlag()I
    .locals 1

    const/16 v0, 0x8

    return v0
.end method

.method protected getAlertWidth()I
    .locals 1

    const/4 v0, -0x2

    return v0
.end method

.method public onBind(Landroid/content/Intent;)Landroid/os/IBinder;
    .locals 0

    const/4 p1, 0x0

    return-object p1
.end method

.method public onCreate()V
    .locals 7

    .line 80
    invoke-super {p0}, Landroid/app/Service;->onCreate()V

    .line 82
    invoke-static {p0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/service/BaseAlertService;->mInflater:Landroid/view/LayoutInflater;

    const-string v0, "window"

    .line 83
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/service/BaseAlertService;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/WindowManager;

    iput-object v0, p0, Lcz/acrobits/softphone/service/BaseAlertService;->mWindowManager:Landroid/view/WindowManager;

    .line 84
    new-instance v0, Landroid/view/WindowManager$LayoutParams;

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/softphone/service/BaseAlertService;->getAlertWidth()I

    move-result v2

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/softphone/service/BaseAlertService;->getAlertFlag()I

    move-result v5

    const/4 v3, -0x2

    const/16 v4, 0x7d2

    const/4 v6, -0x3

    move-object v1, v0

    invoke-direct/range {v1 .. v6}, Landroid/view/WindowManager$LayoutParams;-><init>(IIIII)V

    iput-object v0, p0, Lcz/acrobits/softphone/service/BaseAlertService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    .line 91
    sget-object v1, Lcz/acrobits/softphone/service/BaseAlertService;->API:Lcz/acrobits/softphone/service/BaseAlertService$Api23;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/service/BaseAlertService$Api23;->setWindowType(Landroid/view/WindowManager$LayoutParams;)V

    return-void
.end method
