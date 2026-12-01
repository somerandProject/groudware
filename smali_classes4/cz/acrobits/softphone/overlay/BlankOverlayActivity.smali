.class public Lcz/acrobits/softphone/overlay/BlankOverlayActivity;
.super Landroid/app/Activity;
.source "BlankOverlayActivity.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 34
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/overlay/BlankOverlayActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/overlay/BlankOverlayActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 31
    invoke-direct {p0}, Landroid/app/Activity;-><init>()V

    return-void
.end method

.method public static start(Landroid/content/Context;)V
    .locals 2

    .line 60
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->areWeInForeground(Landroid/content/Context;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 63
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/overlay/BlankOverlayActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Starting blank overlay activity"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 65
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/overlay/BlankOverlayActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 66
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    const v1, 0x8000

    .line 67
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    const/high16 v1, 0x4000000

    .line 68
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    const/high16 v1, 0x40000

    .line 69
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    const/high16 v1, 0x800000

    .line 70
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    const/high16 v1, 0x10000

    .line 71
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    const/high16 v1, 0x40000000    # 2.0f

    .line 72
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    .line 74
    invoke-virtual {p0, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 41
    invoke-super {p0, p1}, Landroid/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/softphone/overlay/BlankOverlayActivity;->getWindow()Landroid/view/Window;

    move-result-object p1

    const/high16 v0, 0x80000

    .line 44
    invoke-virtual {p1, v0}, Landroid/view/Window;->addFlags(I)V

    const v0, 0x200081

    .line 45
    invoke-virtual {p1, v0}, Landroid/view/Window;->addFlags(I)V

    .line 49
    const-class p1, Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-static {p1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    const/4 v0, 0x0

    .line 50
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->setDoNotShowOverlay(Z)V

    .line 51
    invoke-virtual {p1}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->updateActiveOverlay()V

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/softphone/overlay/BlankOverlayActivity;->finish()V

    return-void
.end method
