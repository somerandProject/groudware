.class public Lcz/acrobits/forms/condition/PermissionCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "PermissionCondition.java"

# interfaces
.implements Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/PermissionCondition$Attributes;
    }
.end annotation


# instance fields
.field private mPermissions:[Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 4

    .line 52
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const/4 v0, 0x0

    if-eqz p1, :cond_2

    const-string v1, "permission"

    .line 55
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    .line 56
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->isString()Z

    move-result v3

    if-eqz v3, :cond_0

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/String;

    .line 57
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v0

    iput-object v2, p0, Lcz/acrobits/forms/condition/PermissionCondition;->mPermissions:[Ljava/lang/String;

    goto :goto_1

    .line 58
    :cond_0
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->isArray()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 60
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    .line 61
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v1

    new-array v1, v1, [Ljava/lang/String;

    iput-object v1, p0, Lcz/acrobits/forms/condition/PermissionCondition;->mPermissions:[Ljava/lang/String;

    .line 63
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/ali/Json;

    .line 64
    iget-object v2, p0, Lcz/acrobits/forms/condition/PermissionCondition;->mPermissions:[Ljava/lang/String;

    add-int/lit8 v3, v0, 0x1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    aput-object v1, v2, v0

    move v0, v3

    goto :goto_0

    :cond_1
    new-array p1, v0, [Ljava/lang/String;

    .line 67
    iput-object p1, p0, Lcz/acrobits/forms/condition/PermissionCondition;->mPermissions:[Ljava/lang/String;

    goto :goto_1

    :cond_2
    new-array p1, v0, [Ljava/lang/String;

    .line 70
    iput-object p1, p0, Lcz/acrobits/forms/condition/PermissionCondition;->mPermissions:[Ljava/lang/String;

    :cond_3
    :goto_1
    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 1

    .line 122
    instance-of v0, p1, Lcz/acrobits/forms/widget/PermissionWidget;

    if-eqz v0, :cond_0

    .line 124
    check-cast p1, Lcz/acrobits/forms/widget/PermissionWidget;

    .line 125
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/PermissionWidget;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    :cond_0
    return-void
.end method

.method protected evaluate()Z
    .locals 9

    .line 78
    iget-object v0, p0, Lcz/acrobits/forms/condition/PermissionCondition;->mPermissions:[Ljava/lang/String;

    array-length v1, v0

    const/4 v2, 0x0

    if-nez v1, :cond_0

    return v2

    .line 82
    :cond_0
    array-length v1, v0

    const/4 v3, 0x1

    move v4, v2

    move v5, v3

    :goto_0
    if-ge v4, v1, :cond_8

    aget-object v6, v0, v4

    const-string v7, "android.permission.ACCESS_NOTIFICATION_POLICY"

    .line 84
    invoke-virtual {v7, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_1

    .line 86
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->hasDndAccess()Z

    move-result v6

    :goto_1
    and-int/2addr v5, v6

    goto/16 :goto_2

    :cond_1
    const-string v7, "permission.calling_account"

    .line 88
    invoke-virtual {v7, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_2

    .line 90
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v6

    invoke-virtual {v6}, Lj$/util/Optional;->isPresent()Z

    move-result v6

    goto :goto_1

    :cond_2
    const-string v7, "permission.draw_overlay"

    .line 92
    invoke-virtual {v7, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_3

    .line 94
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v6

    invoke-static {v6}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v6

    goto :goto_1

    .line 96
    :cond_3
    sget v7, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v8, 0x1d

    if-lt v7, v8, :cond_4

    const-string v7, "permission.call_redirection"

    invoke-virtual {v7, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_4

    .line 98
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v6

    const-class v7, Landroid/app/role/RoleManager;

    invoke-virtual {v6, v7}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Landroid/app/role/RoleManager;

    const-string v7, "android.app.role.CALL_REDIRECTION"

    .line 99
    invoke-virtual {v6, v7}, Landroid/app/role/RoleManager;->isRoleHeld(Ljava/lang/String;)Z

    move-result v6

    goto :goto_1

    .line 101
    :cond_4
    sget v7, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v8, 0x1f

    if-lt v7, v8, :cond_6

    const-string v7, "permission.schedule_exact_alarm"

    invoke-virtual {v7, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_6

    .line 103
    const-class v6, Landroid/app/AlarmManager;

    invoke-static {v6}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Landroid/app/AlarmManager;

    if-eqz v6, :cond_5

    .line 104
    invoke-virtual {v6}, Landroid/app/AlarmManager;->canScheduleExactAlarms()Z

    move-result v6

    if-nez v6, :cond_5

    move v6, v3

    goto :goto_1

    :cond_5
    move v6, v2

    goto :goto_1

    :cond_6
    const-string v7, "permission.ignore_battery_optimization"

    .line 106
    invoke-virtual {v7, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_7

    .line 108
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->isBatteryOptimizationsEnabled()Z

    move-result v6

    xor-int/2addr v6, v3

    goto :goto_1

    .line 111
    :cond_7
    invoke-static {v6}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v6

    goto :goto_1

    :goto_2
    add-int/lit8 v4, v4, 0x1

    goto/16 :goto_0

    :cond_8
    return v5
.end method

.method public synthetic onBeforeValueChanged(Ljava/lang/Object;Ljava/lang/Object;)Z
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener$-CC;->$default$onBeforeValueChanged(Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public onValueChanged(Ljava/lang/Object;)V
    .locals 0

    .line 134
    invoke-virtual {p0}, Lcz/acrobits/forms/condition/PermissionCondition;->evaluate()Z

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/condition/PermissionCondition;->conditionChanged(Z)V

    return-void
.end method
