.class public Lcz/acrobits/forms/widget/PermissionWidget;
.super Lcz/acrobits/forms/widget/ButtonWidget;
.source "PermissionWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/PermissionWidget$Attributes;,
        Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final PERMISSION_BATTERY_SAVER:Ljava/lang/String; = "permission.battery_saver"

.field public static final PERMISSION_CALLING_ACCOUNT:Ljava/lang/String; = "permission.calling_account"

.field public static final PERMISSION_CALL_REDIRECTION:Ljava/lang/String; = "permission.call_redirection"

.field public static final PERMISSION_DRAW_OVER_OTHER_APPS:Ljava/lang/String; = "permission.draw_overlay"

.field public static final PERMISSION_IGNORE_BATTERY_OPTIMIZATION:Ljava/lang/String; = "permission.ignore_battery_optimization"

.field public static final PERMISSION_SCHEDULE_EXACT_ALARM:Ljava/lang/String; = "permission.schedule_exact_alarm"

.field public static final PERMISSION_XIAOMI_AUTOSTART:Ljava/lang/String; = "permission.xiaomi.autostart"


# instance fields
.field private mButton:Landroid/widget/Button;

.field private final mLifecycleCallback:Landroid/app/Application$ActivityLifecycleCallbacks;

.field private final mPermissions:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mRequestIncremental:Z

.field private mRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mShowIfGranted:Z


# direct methods
.method static bridge synthetic -$$Nest$fgetmShowIfGranted(Lcz/acrobits/forms/widget/PermissionWidget;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mShowIfGranted:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$mcheckPermission(Lcz/acrobits/forms/widget/PermissionWidget;)Z
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->checkPermission()Z

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$msetupButton(Lcz/acrobits/forms/widget/PermissionWidget;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->setupButton()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 52
    const-class v0, Lcz/acrobits/forms/widget/PermissionWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/PermissionWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 6

    .line 157
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/ButtonWidget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 93
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    .line 99
    new-instance v1, Lcz/acrobits/forms/widget/PermissionWidget$1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/PermissionWidget$1;-><init>(Lcz/acrobits/forms/widget/PermissionWidget;)V

    iput-object v1, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mLifecycleCallback:Landroid/app/Application$ActivityLifecycleCallbacks;

    const-string v1, "permission"

    .line 158
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v2

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-eqz v2, :cond_3

    .line 160
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    .line 161
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->isString()Z

    move-result v5

    if-eqz v5, :cond_0

    .line 162
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 163
    :cond_0
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->isArray()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 165
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 166
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object v1

    .line 167
    invoke-virtual {v1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/ali/Json;

    .line 168
    invoke-static {v2}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 169
    :cond_1
    iget-object v1, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    goto :goto_1

    .line 173
    :cond_2
    sget-object v0, Lcz/acrobits/forms/widget/PermissionWidget;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v3, [Ljava/lang/Object;

    aput-object v2, v1, v4

    const-string v2, "Unsupported permission json %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_3
    :goto_1
    if-eqz p1, :cond_4

    const-string v0, "showIfGranted"

    .line 177
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_4

    goto :goto_2

    :cond_4
    move v3, v4

    :goto_2
    iput-boolean v3, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mShowIfGranted:Z

    if-eqz p1, :cond_5

    const-string v0, "requestIncremental"

    .line 178
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_5

    .line 179
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v4

    .line 180
    :cond_5
    iput-boolean v4, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mRequestIncremental:Z

    return-void
.end method

.method private checkPermission()Z
    .locals 4

    .line 506
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    return v1

    .line 509
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "android.permission.ACCESS_NOTIFICATION_POLICY"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 511
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->hasDndAccess()Z

    move-result v0

    return v0

    .line 513
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.calling_account"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 515
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    return v0

    .line 517
    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.ignore_battery_optimization"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 519
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->isBatteryOptimizationsEnabled()Z

    move-result v0

    xor-int/2addr v0, v1

    return v0

    .line 521
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.battery_saver"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    const-string v0, "power"

    .line 523
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/os/PowerManager;

    .line 524
    invoke-virtual {v0}, Landroid/os/PowerManager;->isPowerSaveMode()Z

    move-result v0

    xor-int/2addr v0, v1

    return v0

    .line 526
    :cond_4
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.xiaomi.autostart"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    .line 528
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/XiaomiUtil;->getIntentForAutostartMenu(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    return v0

    .line 530
    :cond_5
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.draw_overlay"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_6

    .line 532
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v0

    return v0

    .line 534
    :cond_6
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1d

    if-lt v0, v2, :cond_7

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.call_redirection"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_7

    .line 536
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-class v1, Landroid/app/role/RoleManager;

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/role/RoleManager;

    const-string v1, "android.app.role.CALL_REDIRECTION"

    .line 537
    invoke-virtual {v0, v1}, Landroid/app/role/RoleManager;->isRoleHeld(Ljava/lang/String;)Z

    move-result v0

    return v0

    .line 539
    :cond_7
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1f

    const/4 v3, 0x0

    if-lt v0, v2, :cond_9

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.schedule_exact_alarm"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_9

    .line 541
    const-class v0, Landroid/app/AlarmManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/AlarmManager;

    if-eqz v0, :cond_8

    .line 542
    invoke-virtual {v0}, Landroid/app/AlarmManager;->canScheduleExactAlarms()Z

    move-result v0

    if-eqz v0, :cond_8

    goto :goto_0

    :cond_8
    move v1, v3

    :goto_0
    return v1

    .line 545
    :cond_9
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_a
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_b

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 546
    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v2

    if-nez v2, :cond_a

    return v3

    :cond_b
    return v1
.end method

.method static synthetic lambda$createView$1(Landroidx/activity/result/ActivityResult;)V
    .locals 0

    return-void
.end method

.method private launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V
    .locals 1

    .line 489
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 490
    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->isActivityResumed()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 492
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->registerAppLifecycleCallback()V

    .line 494
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v0, p1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    if-eqz p2, :cond_0

    .line 497
    invoke-static {p2}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private launchPermissionRequest(Landroid/content/Intent;I)V
    .locals 4

    .line 480
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v0

    .line 481
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    invoke-virtual {v1, p2, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    .line 482
    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/widget/PermissionWidget;->launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V

    return-void
.end method

.method private onButtonClick()V
    .locals 1

    .line 309
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->checkPermission()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 310
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->showManagePermissionScreen()V

    goto :goto_0

    .line 312
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->requestPermission()V

    :goto_0
    return-void
.end method

.method private registerAppLifecycleCallback()V
    .locals 2

    .line 555
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mLifecycleCallback:Landroid/app/Application$ActivityLifecycleCallbacks;

    invoke-virtual {v0, v1}, Lcz/acrobits/app/Application;->registerActivityLifecycleCallbacks(Landroid/app/Application$ActivityLifecycleCallbacks;)V

    return-void
.end method

.method private requestPermission()V
    .locals 4

    .line 367
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 369
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "android.permission.ACCESS_NOTIFICATION_POLICY"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 371
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.settings.NOTIFICATION_POLICY_ACCESS_SETTINGS"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 372
    sget v1, Lcz/acrobits/gui/R$string;->notification_policy_permission_instruction:I

    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchPermissionRequest(Landroid/content/Intent;I)V

    return-void

    .line 375
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.calling_account"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 377
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->canSupportCallIntegration()Z

    move-result v0

    if-nez v0, :cond_2

    return-void

    .line 379
    :cond_2
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->getCallingAccountListScreenIntent()Landroid/content/Intent;

    move-result-object v0

    .line 380
    sget v1, Lcz/acrobits/gui/R$string;->call_integration_system_permission_instruction:I

    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchPermissionRequest(Landroid/content/Intent;I)V

    return-void

    .line 383
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.ignore_battery_optimization"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 385
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getIgnoreIntent()Landroid/content/Intent;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->wizard_battery_optimization_guide:I

    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchPermissionRequest(Landroid/content/Intent;I)V

    return-void

    .line 388
    :cond_4
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.xiaomi.autostart"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_5

    .line 390
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/XiaomiUtil;->getIntentForAutostartMenu(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    .line 391
    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v2

    if-eqz v2, :cond_a

    .line 393
    invoke-virtual {v0}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/Intent;

    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V

    return-void

    .line 397
    :cond_5
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.battery_saver"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_6

    .line 399
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    const-string v2, "android.settings.BATTERY_SAVER_SETTINGS"

    .line 400
    invoke-virtual {v0, v2}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 401
    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V

    return-void

    .line 404
    :cond_6
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.draw_overlay"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    const-string v1, "package:"

    if-eqz v0, :cond_7

    .line 406
    new-instance v0, Landroid/content/Intent;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    const-string v2, "android.settings.action.MANAGE_OVERLAY_PERMISSION"

    invoke-direct {v0, v2, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 407
    sget v1, Lcz/acrobits/gui/R$string;->show_overlay_permission_request:I

    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchPermissionRequest(Landroid/content/Intent;I)V

    return-void

    .line 410
    :cond_7
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1d

    if-lt v0, v2, :cond_9

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.call_redirection"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_9

    .line 412
    const-class v0, Landroid/app/role/RoleManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/role/RoleManager;

    if-eqz v0, :cond_8

    const-string v1, "android.app.role.CALL_REDIRECTION"

    .line 413
    invoke-virtual {v0, v1}, Landroid/app/role/RoleManager;->isRoleAvailable(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_8

    .line 415
    invoke-virtual {v0, v1}, Landroid/app/role/RoleManager;->createRequestRoleIntent(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    .line 416
    sget v1, Lcz/acrobits/gui/R$string;->show_call_redirection_permission_request:I

    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchPermissionRequest(Landroid/content/Intent;I)V

    :cond_8
    return-void

    .line 420
    :cond_9
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1f

    if-lt v0, v2, :cond_a

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.schedule_exact_alarm"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_a

    .line 422
    new-instance v0, Landroid/content/Intent;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    const-string v2, "android.settings.REQUEST_SCHEDULE_EXACT_ALARM"

    invoke-direct {v0, v2, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 423
    sget v1, Lcz/acrobits/gui/R$string;->show_alarm_permission_request:I

    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchPermissionRequest(Landroid/content/Intent;I)V

    return-void

    .line 432
    :cond_a
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mRequestIncremental:Z

    const/4 v1, 0x0

    if-eqz v0, :cond_b

    .line 433
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    const/4 v2, 0x1

    sub-int/2addr v0, v2

    new-array v2, v2, [Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v3, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    aput-object v3, v2, v1

    invoke-direct {p0, v1, v0, v2}, Lcz/acrobits/forms/widget/PermissionWidget;->requestPermission(II[Ljava/lang/String;)V

    goto :goto_0

    .line 435
    :cond_b
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    new-array v2, v1, [Ljava/lang/String;

    invoke-interface {v0, v2}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    invoke-direct {p0, v1, v1, v0}, Lcz/acrobits/forms/widget/PermissionWidget;->requestPermission(II[Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method private varargs requestPermission(II[Ljava/lang/String;)V
    .locals 8

    const/4 v0, 0x0

    .line 443
    aget-object v0, p3, v0

    invoke-direct {p0, v0}, Lcz/acrobits/forms/widget/PermissionWidget;->shouldShowPermissionRationale(Ljava/lang/String;)Z

    move-result v5

    .line 444
    invoke-static {p3}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    new-instance v7, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;

    move-object v1, v7

    move-object v2, p0

    move v3, p1

    move v4, p2

    move-object v6, p3

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/widget/PermissionWidget;IIZ[Ljava/lang/String;)V

    invoke-interface {v0, v7}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method private setupButton()V
    .locals 2

    .line 288
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_6

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    if-nez v0, :cond_0

    goto :goto_0

    .line 291
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->checkPermission()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 292
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    sget v1, Lcz/acrobits/gui/R$string;->lbl_manage_subsription:I

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setText(I)V

    goto :goto_0

    .line 293
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.calling_account"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 294
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    sget v1, Lcz/acrobits/gui/R$string;->enable:I

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setText(I)V

    goto :goto_0

    .line 295
    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.ignore_battery_optimization"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 296
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    sget v1, Lcz/acrobits/gui/R$string;->ignore:I

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setText(I)V

    goto :goto_0

    .line 297
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.battery_saver"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 298
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    sget v1, Lcz/acrobits/gui/R$string;->disable:I

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setText(I)V

    goto :goto_0

    .line 299
    :cond_4
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.xiaomi.autostart"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    .line 300
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    sget v1, Lcz/acrobits/gui/R$string;->settings:I

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setText(I)V

    goto :goto_0

    .line 302
    :cond_5
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    sget v1, Lcz/acrobits/gui/R$string;->grant:I

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setText(I)V

    :cond_6
    :goto_0
    return-void
.end method

.method private shouldShowPermissionRationale(Ljava/lang/String;)Z
    .locals 1

    .line 472
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    check-cast v0, Lcz/acrobits/app/Activity;

    .line 473
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->shouldShowPermissionRationale(Ljava/lang/String;Landroid/app/Activity;)Z

    move-result p1

    return p1
.end method

.method private showManagePermissionScreen()V
    .locals 4

    .line 319
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 322
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v1, "android.permission.ACCESS_NOTIFICATION_POLICY"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    .line 324
    new-instance v0, Landroid/content/Intent;

    const-string v2, "android.settings.NOTIFICATION_POLICY_ACCESS_SETTINGS"

    invoke-direct {v0, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    goto/16 :goto_0

    .line 326
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.calling_account"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 328
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->canSupportCallIntegration()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 329
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->getCallingAccountListScreenIntent()Landroid/content/Intent;

    move-result-object v0

    goto/16 :goto_0

    :cond_2
    move-object v0, v1

    goto/16 :goto_0

    .line 331
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.battery_saver"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 333
    new-instance v0, Landroid/content/Intent;

    const-string v2, "android.settings.BATTERY_SAVER_SETTINGS"

    invoke-direct {v0, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    goto/16 :goto_0

    .line 335
    :cond_4
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.ignore_battery_optimization"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    .line 337
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getManageIntent()Landroid/content/Intent;

    move-result-object v0

    goto/16 :goto_0

    .line 339
    :cond_5
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.draw_overlay"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    const-string v2, "package:"

    if-eqz v0, :cond_6

    .line 341
    new-instance v0, Landroid/content/Intent;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v2

    const-string v3, "android.settings.action.MANAGE_OVERLAY_PERMISSION"

    invoke-direct {v0, v3, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    goto :goto_0

    .line 343
    :cond_6
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x1d

    if-lt v0, v3, :cond_7

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v3, "permission.call_redirection"

    invoke-interface {v0, v3}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_7

    .line 345
    const-class v0, Landroid/app/role/RoleManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/role/RoleManager;

    if-eqz v0, :cond_2

    const-string v2, "android.app.role.CALL_REDIRECTION"

    .line 346
    invoke-virtual {v0, v2}, Landroid/app/role/RoleManager;->isRoleAvailable(Ljava/lang/String;)Z

    move-result v3

    if-eqz v3, :cond_2

    .line 347
    invoke-virtual {v0, v2}, Landroid/app/role/RoleManager;->createRequestRoleIntent(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    goto :goto_0

    .line 349
    :cond_7
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x1f

    if-lt v0, v3, :cond_8

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    const-string v3, "permission.schedule_exact_alarm"

    invoke-interface {v0, v3}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_8

    .line 351
    new-instance v0, Landroid/content/Intent;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v2

    const-string v3, "android.settings.REQUEST_SCHEDULE_EXACT_ALARM"

    invoke-direct {v0, v3, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    goto :goto_0

    .line 355
    :cond_8
    new-instance v0, Landroid/content/Intent;

    const-string v2, "android.settings.APPLICATION_DETAILS_SETTINGS"

    invoke-direct {v0, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 356
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v2

    const-string v3, "package"

    invoke-static {v3, v2, v1}, Landroid/net/Uri;->fromParts(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v2

    .line 357
    invoke-virtual {v0, v2}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    :goto_0
    if-eqz v0, :cond_9

    .line 360
    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V

    :cond_9
    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 9

    .line 189
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 191
    sget-object p1, Lcz/acrobits/forms/widget/PermissionWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "No permission provided"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1

    .line 195
    :cond_0
    new-instance v0, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;-><init>(Lcz/acrobits/forms/widget/PermissionWidget;Landroid/content/Context;)V

    .line 196
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v1

    .line 197
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->checkPermission()Z

    move-result v2

    if-eqz v2, :cond_1

    iget-boolean v2, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mShowIfGranted:Z

    if-nez v2, :cond_1

    const/16 p1, 0x8

    .line 199
    invoke-virtual {v1, p1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    return-object v1

    :cond_1
    const/4 v2, 0x1

    .line 203
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 204
    new-instance v2, Landroid/widget/RelativeLayout;

    invoke-direct {v2, p1}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;)V

    .line 205
    sget v3, Lcz/acrobits/gui/R$dimen;->parent_layout_top_padding:I

    invoke-static {v3}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v3

    const/4 v4, 0x0

    .line 206
    invoke-virtual {v2, v4, v3, v4, v3}, Landroid/widget/RelativeLayout;->setPadding(IIII)V

    .line 207
    new-instance v3, Landroid/widget/RelativeLayout$LayoutParams;

    const/4 v5, -0x1

    const/4 v6, -0x2

    invoke-direct {v3, v5, v6}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    .line 210
    invoke-virtual {v2, v3}, Landroid/widget/RelativeLayout;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 212
    sget-object v3, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v5, Lcz/acrobits/gui/R$attr;->settingsPermissionButtonStyle:I

    invoke-virtual {v3, p1, v5}, Lcz/acrobits/util/ViewUtil$Api23;->createButton(Landroid/content/Context;I)Landroid/widget/Button;

    move-result-object v3

    iput-object v3, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    .line 213
    sget v5, Lcz/acrobits/gui/R$id;->permission_widget_button:I

    invoke-virtual {v3, v5}, Landroid/widget/Button;->setId(I)V

    .line 214
    iget-object v3, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v7, Lcz/acrobits/gui/R$string;->grant:I

    invoke-virtual {v5, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v3, v5}, Landroid/widget/Button;->setText(Ljava/lang/CharSequence;)V

    .line 215
    iget-object v3, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    invoke-virtual {v3, p0}, Landroid/widget/Button;->setTag(Ljava/lang/Object;)V

    .line 216
    iget-object v3, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    sget v5, Lcz/acrobits/gui/R$dimen;->permission_button_elevation:I

    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v5

    int-to-float v5, v5

    invoke-virtual {v3, v5}, Landroid/widget/Button;->setElevation(F)V

    .line 217
    iget-object v3, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    new-instance v5, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda0;

    invoke-direct {v5, p0}, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/PermissionWidget;)V

    invoke-virtual {v3, v5}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 218
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->setupButton()V

    .line 219
    new-instance v3, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v3, v6, v6}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    const/16 v5, 0x15

    .line 222
    invoke-virtual {v3, v5}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    const/4 v7, 0x4

    .line 223
    invoke-virtual {v3, v7}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 224
    invoke-virtual {v3, v5}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 226
    iget-object v5, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    invoke-virtual {v2, v5, v3}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 228
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionWidget;->createTitleView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v3

    const/16 v5, 0x14

    if-eqz v3, :cond_2

    .line 231
    new-instance v8, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v8, v6, v6}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    .line 234
    invoke-virtual {v8, v5}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 235
    invoke-virtual {v8, v7}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 236
    iget-object v7, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mButton:Landroid/widget/Button;

    invoke-virtual {v7}, Landroid/widget/Button;->getId()I

    move-result v7

    invoke-virtual {v8, v4, v7}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 237
    invoke-virtual {v2, v3, v8}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 240
    :cond_2
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 241
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionWidget;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v2

    if-eqz v2, :cond_3

    .line 244
    new-instance v4, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v4, v6, v6}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    .line 247
    invoke-virtual {v4, v5}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    const/4 v5, 0x3

    .line 248
    invoke-virtual {v3}, Landroid/view/View;->getId()I

    move-result v3

    invoke-virtual {v4, v5, v3}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 249
    invoke-virtual {v1, v2, v4}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 252
    :cond_3
    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;->addView(Landroid/view/View;)V

    .line 254
    new-instance v1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {v1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    sget-object v2, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda1;

    invoke-virtual {p1, v1, v2}, Lcz/acrobits/app/Activity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-object v0
.end method

.method public synthetic lambda$createView$0$cz-acrobits-forms-widget-PermissionWidget(Landroid/view/View;)V
    .locals 0

    .line 217
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->onButtonClick()V

    return-void
.end method

.method public synthetic lambda$requestPermission$2$cz-acrobits-forms-widget-PermissionWidget()V
    .locals 6

    .line 460
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.settings.LOCATION_SOURCE_SETTINGS"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 461
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->bg_location_permission_instruction:I

    const/4 v3, 0x2

    new-array v3, v3, [Ljava/lang/Object;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    sget v5, Lcz/acrobits/gui/R$string;->bg_permission_option_label:I

    invoke-virtual {v4, v5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x0

    aput-object v4, v3, v5

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x1

    aput-object v4, v3, v5

    invoke-virtual {v1, v2, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    .line 462
    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionWidget;->launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V

    return-void
.end method

.method public synthetic lambda$requestPermission$3$cz-acrobits-forms-widget-PermissionWidget(IIZ[Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 2

    .line 446
    invoke-interface {p5}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    const/4 p3, 0x1

    if-ne p1, p2, :cond_0

    .line 449
    invoke-static {p3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionWidget;->valueChanged(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    add-int/2addr p1, p3

    if-gt p1, p2, :cond_3

    new-array p3, p3, [Ljava/lang/String;

    .line 451
    iget-object p4, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mPermissions:Ljava/util/List;

    invoke-interface {p4, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p4

    check-cast p4, Ljava/lang/String;

    aput-object p4, p3, v1

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/forms/widget/PermissionWidget;->requestPermission(II[Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    if-nez p3, :cond_3

    .line 454
    invoke-interface {p5}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->anyDeniedPermanently()Z

    move-result p1

    if-eqz p1, :cond_3

    aget-object p1, p4, v1

    const-string p2, "android.permission.ACCESS_FINE_LOCATION"

    .line 455
    invoke-virtual {p1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    aget-object p1, p4, v1

    const-string p2, "android.permission.ACCESS_BACKGROUND_LOCATION"

    .line 456
    invoke-virtual {p1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 458
    :cond_2
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p2, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda3;

    invoke-direct {p2, p0}, Lcz/acrobits/forms/widget/PermissionWidget$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/widget/PermissionWidget;)V

    const-wide/16 p3, 0x1f4

    invoke-virtual {p1, p2, p3, p4}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :cond_3
    :goto_0
    return-void
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 0

    .line 266
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/ButtonWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 267
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->checkPermission()Z

    move-result p1

    if-eqz p1, :cond_0

    iget-boolean p1, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mShowIfGranted:Z

    if-nez p1, :cond_0

    const/4 p1, 0x0

    .line 268
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionWidget;->showView(Z)V

    :cond_0
    return-void
.end method

.method public refreshWidget()V
    .locals 1

    .line 563
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->setupButton()V

    .line 564
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->checkPermission()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mShowIfGranted:Z

    if-nez v0, :cond_0

    const/4 v0, 0x0

    .line 565
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/PermissionWidget;->showView(Z)V

    :cond_0
    return-void
.end method

.method protected valueChanged(Ljava/lang/Object;)V
    .locals 1

    .line 276
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/ButtonWidget;->valueChanged(Ljava/lang/Object;)V

    .line 277
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->setupButton()V

    .line 278
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->checkPermission()Z

    move-result p1

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    iget-boolean p1, p0, Lcz/acrobits/forms/widget/PermissionWidget;->mShowIfGranted:Z

    if-nez p1, :cond_0

    .line 279
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/PermissionWidget;->showView(Z)V

    goto :goto_0

    .line 280
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/PermissionWidget;->viewCreated()Z

    move-result p1

    if-eqz p1, :cond_1

    const/4 p1, 0x0

    .line 281
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    :cond_1
    :goto_0
    return-void
.end method
