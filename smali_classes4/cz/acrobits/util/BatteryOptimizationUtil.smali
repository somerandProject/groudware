.class public Lcz/acrobits/util/BatteryOptimizationUtil;
.super Lcz/acrobits/libsoftphone/internal/BatteryOptimizationUtil;
.source "BatteryOptimizationUtil.java"


# static fields
.field public static final BATTERY_OPTIMIZATION_COUNTER_PREF_KEY:Ljava/lang/String; = "BATTERY_OPTIMIZATION_COUNTER_PREF_KEY"

.field public static final BATTERY_OPTIMIZATION_PREF_NAME:Ljava/lang/String; = "BATTERY_OPTIMIZATION_PREF_NAME"

.field private static final DEFAULT_COUNTER_VALUE:I = 0x3


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 17
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/BatteryOptimizationUtil;-><init>()V

    return-void
.end method

.method private static decrementCounter()V
    .locals 1

    .line 109
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getCounter()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    invoke-static {v0}, Lcz/acrobits/util/BatteryOptimizationUtil;->setCounter(I)V

    return-void
.end method

.method private static getBatteryOptimizationPref()Landroid/content/SharedPreferences;
    .locals 3

    .line 124
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "BATTERY_OPTIMIZATION_PREF_NAME"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    return-object v0
.end method

.method private static getCounter()I
    .locals 3

    .line 116
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getBatteryOptimizationPref()Landroid/content/SharedPreferences;

    move-result-object v0

    const-string v1, "BATTERY_OPTIMIZATION_COUNTER_PREF_KEY"

    const/4 v2, 0x3

    .line 117
    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getInt(Ljava/lang/String;I)I

    move-result v0

    return v0
.end method

.method public static initCounter()V
    .locals 1

    const/4 v0, 0x3

    .line 94
    invoke-static {v0}, Lcz/acrobits/util/BatteryOptimizationUtil;->setCounter(I)V

    return-void
.end method

.method public static isBatteryOptimizationsEnabled()Z
    .locals 4

    .line 69
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    .line 70
    const-class v1, Landroid/os/PowerManager;

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/os/PowerManager;

    .line 71
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getIgnoreIntent()Landroid/content/Intent;

    move-result-object v2

    .line 72
    invoke-virtual {v0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3}, Landroid/os/PowerManager;->isIgnoringBatteryOptimizations(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_0

    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    invoke-virtual {v2, v0}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static launchIgnoreFlow()V
    .locals 7

    .line 28
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 31
    :cond_0
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getIgnoreIntent()Landroid/content/Intent;

    move-result-object v1

    .line 32
    invoke-virtual {v1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v2

    if-nez v2, :cond_1

    return-void

    .line 35
    :cond_1
    invoke-virtual {v1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v2

    const-string v3, "android.settings.IGNORE_BATTERY_OPTIMIZATION_SETTINGS"

    invoke-virtual {v2, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_2

    .line 37
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v2

    .line 38
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/R$string;->wizard_battery_optimization_guide:I

    const/4 v5, 0x1

    new-array v5, v5, [Ljava/lang/Object;

    const/4 v6, 0x0

    aput-object v2, v5, v6

    invoke-virtual {v3, v4, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    .line 39
    invoke-static {v2}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    .line 41
    :cond_2
    invoke-virtual {v0, v1}, Lcz/acrobits/app/Activity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public static launchResetFlow()V
    .locals 3

    .line 48
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 52
    :cond_0
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getManageIntent()Landroid/content/Intent;

    move-result-object v1

    .line 53
    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v2

    if-eqz v2, :cond_1

    .line 54
    invoke-virtual {v0, v1}, Lcz/acrobits/app/Activity;->startActivity(Landroid/content/Intent;)V

    :cond_1
    return-void
.end method

.method private static setCounter(I)V
    .locals 2

    .line 101
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getBatteryOptimizationPref()Landroid/content/SharedPreferences;

    move-result-object v0

    .line 102
    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    const-string v1, "BATTERY_OPTIMIZATION_COUNTER_PREF_KEY"

    invoke-interface {v0, v1, p0}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    return-void
.end method

.method public static shouldShowBatteryOptimizationsDialog()Z
    .locals 2

    .line 61
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->initialWizardSteps:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "IgnoreBatteryOptimization"

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 62
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    const-string v1, "keepAwake"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    invoke-static {}, Lcz/acrobits/util/AccountUtil;->isAnyAccountKeepAwake()Z

    move-result v0

    if-eqz v0, :cond_1

    :cond_0
    const/4 v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static shouldShowDialogOnHomeScreen()Z
    .locals 2

    .line 80
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->shouldShowBatteryOptimizationsDialog()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    .line 81
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getCounter()I

    move-result v0

    if-ltz v0, :cond_1

    .line 82
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->isBatteryOptimizationsEnabled()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 84
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getCounter()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    move v1, v0

    .line 85
    :cond_0
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->decrementCounter()V

    :cond_1
    return v1
.end method
