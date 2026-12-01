.class public Lcz/acrobits/forms/activity/PermissionActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "PermissionActivity.java"

# interfaces
.implements Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;
.implements Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;


# static fields
.field static final synthetic $assertionsDisabled:Z


# instance fields
.field private mAlarmPermissionLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mAlarmView:Lcz/acrobits/forms/widget/PermissionView;

.field private mBatteryOptimization:Lcz/acrobits/forms/widget/PermissionView;

.field private mBluetoothView:Lcz/acrobits/forms/widget/PermissionView;

.field private mDnd:Lcz/acrobits/forms/widget/PermissionView;

.field private final mPermissions:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Lcz/acrobits/forms/widget/PermissionView;",
            "Lcz/acrobits/libsoftphone/permission/Permission;",
            ">;"
        }
    .end annotation
.end field

.field private mXiaomiAutostart:Lcz/acrobits/forms/widget/PermissionView;


# direct methods
.method static constructor <clinit>()V
    .locals 0

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 35
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    .line 46
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    return-void
.end method

.method private canStartAutoStartActivity()Z
    .locals 1

    .line 234
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/XiaomiUtil;->getIntentForAutostartMenu(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    return v0
.end method

.method static synthetic lambda$onCreate$0(Landroidx/activity/result/ActivityResult;)V
    .locals 0

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 14

    .line 54
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 55
    sget p1, Lcz/acrobits/gui/R$layout;->form_permission:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/PermissionActivity;->setContentView(I)V

    .line 57
    sget p1, Lcz/acrobits/gui/R$id;->battery_optimization:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/widget/PermissionView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBatteryOptimization:Lcz/acrobits/forms/widget/PermissionView;

    .line 58
    sget p1, Lcz/acrobits/gui/R$id;->xiaomi_autostart:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/widget/PermissionView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mXiaomiAutostart:Lcz/acrobits/forms/widget/PermissionView;

    .line 59
    sget p1, Lcz/acrobits/gui/R$id;->dnd:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/widget/PermissionView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mDnd:Lcz/acrobits/forms/widget/PermissionView;

    .line 60
    sget p1, Lcz/acrobits/gui/R$id;->camera:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/widget/PermissionView;

    .line 61
    sget v0, Lcz/acrobits/gui/R$id;->contacts:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/widget/PermissionView;

    .line 62
    sget v1, Lcz/acrobits/gui/R$id;->location:I

    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/widget/PermissionView;

    .line 63
    sget v2, Lcz/acrobits/gui/R$id;->microphone:I

    invoke-virtual {p0, v2}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Lcz/acrobits/forms/widget/PermissionView;

    .line 64
    sget v3, Lcz/acrobits/gui/R$id;->phone:I

    invoke-virtual {p0, v3}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/forms/widget/PermissionView;

    .line 65
    sget v4, Lcz/acrobits/gui/R$id;->storage:I

    invoke-virtual {p0, v4}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Lcz/acrobits/forms/widget/PermissionView;

    .line 66
    sget v5, Lcz/acrobits/gui/R$id;->notification:I

    invoke-virtual {p0, v5}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object v5

    check-cast v5, Lcz/acrobits/forms/widget/PermissionView;

    .line 67
    sget v6, Lcz/acrobits/gui/R$id;->bluetooth:I

    invoke-virtual {p0, v6}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object v6

    check-cast v6, Lcz/acrobits/forms/widget/PermissionView;

    iput-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBluetoothView:Lcz/acrobits/forms/widget/PermissionView;

    .line 68
    sget v6, Lcz/acrobits/gui/R$id;->alarm:I

    invoke-virtual {p0, v6}, Lcz/acrobits/forms/activity/PermissionActivity;->findViewById(I)Landroid/view/View;

    move-result-object v6

    check-cast v6, Lcz/acrobits/forms/widget/PermissionView;

    iput-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mAlarmView:Lcz/acrobits/forms/widget/PermissionView;

    .line 70
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    sget-object v7, Lcz/acrobits/util/Permissions;->NOTIFICATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v6, v5, v7}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 71
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    sget-object v7, Lcz/acrobits/util/Permissions;->CAMERA:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v6, p1, v7}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 72
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    sget-object v7, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v6, v0, v7}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 73
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    sget-object v7, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v6, v1, v7}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 74
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    sget-object v7, Lcz/acrobits/util/Permissions;->MICROPHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v6, v2, v7}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 75
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    sget-object v7, Lcz/acrobits/util/Permissions;->PHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v6, v3, v7}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 77
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    sget-object v7, Lcz/acrobits/util/Permissions;->STORAGE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v6, v4, v7}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 78
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    iget-object v7, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBluetoothView:Lcz/acrobits/forms/widget/PermissionView;

    sget-object v8, Lcz/acrobits/util/Permissions;->BLUETOOTH:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v6, v7, v8}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 80
    new-instance v6, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {v6}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    sget-object v7, Lcz/acrobits/forms/activity/PermissionActivity$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/forms/activity/PermissionActivity$$ExternalSyntheticLambda0;

    invoke-virtual {p0, v6, v7}, Lcz/acrobits/forms/activity/PermissionActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object v6

    iput-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mAlarmPermissionLauncher:Landroidx/activity/result/ActivityResultLauncher;

    .line 82
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBatteryOptimization:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v6, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 83
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBatteryOptimization:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v6, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionReset(Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;)V

    .line 84
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mXiaomiAutostart:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v6, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 85
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mXiaomiAutostart:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v6, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionReset(Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;)V

    .line 86
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mDnd:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v6, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 87
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mDnd:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v6, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionReset(Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;)V

    .line 88
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBluetoothView:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v6, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 89
    iget-object v6, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mAlarmView:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v6, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 91
    invoke-virtual {v5, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 92
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 93
    invoke-virtual {v0, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 94
    invoke-virtual {v1, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 95
    invoke-virtual {v2, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 96
    invoke-virtual {v3, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    .line 97
    invoke-virtual {v4, p0}, Lcz/acrobits/forms/widget/PermissionView;->setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V

    const/4 v6, 0x0

    .line 101
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/PermissionActivity;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v7

    .line 102
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/PermissionActivity;->getPackageName()Ljava/lang/String;

    move-result-object v8

    const/16 v9, 0x1000

    invoke-virtual {v7, v8, v9}, Landroid/content/pm/PackageManager;->getPackageInfo(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;

    move-result-object v7

    .line 103
    iget-object v7, v7, Landroid/content/pm/PackageInfo;->requestedPermissions:[Ljava/lang/String;

    array-length v8, v7

    move v9, v6

    :goto_0
    if-ge v9, v8, :cond_4

    aget-object v10, v7, v9

    .line 105
    sget-object v11, Lcz/acrobits/util/Permissions;->NOTIFICATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v11, v10}, Lcz/acrobits/libsoftphone/permission/Permission;->contains(Ljava/lang/String;)Z

    move-result v11

    if-eqz v11, :cond_0

    .line 107
    invoke-virtual {v5, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    goto/16 :goto_2

    :cond_0
    const/4 v11, -0x1

    .line 110
    invoke-virtual {v10}, Ljava/lang/String;->hashCode()I

    move-result v12

    const/16 v13, 0x8

    sparse-switch v12, :sswitch_data_0

    goto :goto_1

    :sswitch_0
    const-string v12, "android.permission.READ_CONTACTS"

    invoke-virtual {v10, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_1

    const/4 v11, 0x1

    goto :goto_1

    :sswitch_1
    const-string v12, "android.permission.RECORD_AUDIO"

    invoke-virtual {v10, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_1

    const/4 v11, 0x2

    goto :goto_1

    :sswitch_2
    const-string v12, "android.permission.SCHEDULE_EXACT_ALARM"

    invoke-virtual {v10, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_1

    move v11, v13

    goto :goto_1

    :sswitch_3
    const-string v12, "android.permission.CAMERA"

    invoke-virtual {v10, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_1

    move v11, v6

    goto :goto_1

    :sswitch_4
    const-string v12, "android.permission.CALL_PHONE"

    invoke-virtual {v10, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_1

    const/4 v11, 0x3

    goto :goto_1

    :sswitch_5
    const-string v12, "android.permission.READ_EXTERNAL_STORAGE"

    invoke-virtual {v10, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_1

    const/4 v11, 0x4

    goto :goto_1

    :sswitch_6
    const-string v12, "android.permission.BLUETOOTH_CONNECT"

    invoke-virtual {v10, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_1

    const/4 v11, 0x7

    goto :goto_1

    :sswitch_7
    const-string v12, "android.permission.ACCESS_NOTIFICATION_POLICY"

    invoke-virtual {v10, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_1

    const/4 v11, 0x6

    goto :goto_1

    :sswitch_8
    const-string v12, "android.permission.ACCESS_FINE_LOCATION"

    invoke-virtual {v10, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_1

    const/4 v11, 0x5

    :cond_1
    :goto_1
    const/16 v10, 0x1f

    packed-switch v11, :pswitch_data_0

    goto :goto_2

    .line 142
    :pswitch_0
    sget v11, Landroid/os/Build$VERSION;->SDK_INT:I

    if-lt v11, v10, :cond_3

    .line 143
    iget-object v10, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mAlarmView:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v10, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    goto :goto_2

    .line 138
    :pswitch_1
    sget v11, Landroid/os/Build$VERSION;->SDK_INT:I

    if-lt v11, v10, :cond_3

    .line 139
    iget-object v10, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBluetoothView:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v10, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    goto :goto_2

    .line 135
    :pswitch_2
    iget-object v10, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mDnd:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {v10, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    goto :goto_2

    .line 132
    :pswitch_3
    invoke-virtual {v1, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    goto :goto_2

    .line 129
    :pswitch_4
    sget v10, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v11, 0x21

    if-ge v10, v11, :cond_2

    move v13, v6

    .line 125
    :cond_2
    invoke-virtual {v4, v13}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    goto :goto_2

    .line 122
    :pswitch_5
    invoke-virtual {v3, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    goto :goto_2

    .line 119
    :pswitch_6
    invoke-virtual {v2, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    goto :goto_2

    .line 116
    :pswitch_7
    invoke-virtual {v0, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    goto :goto_2

    .line 113
    :pswitch_8
    invoke-virtual {p1, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V
    :try_end_0
    .catch Landroid/content/pm/PackageManager$NameNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    :cond_3
    :goto_2
    add-int/lit8 v9, v9, 0x1

    goto/16 :goto_0

    :catch_0
    move-exception p1

    .line 150
    invoke-virtual {p1}, Landroid/content/pm/PackageManager$NameNotFoundException;->printStackTrace()V

    .line 153
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/forms/activity/PermissionActivity;->canStartAutoStartActivity()Z

    move-result p1

    if-eqz p1, :cond_5

    .line 154
    iget-object p1, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mXiaomiAutostart:Lcz/acrobits/forms/widget/PermissionView;

    invoke-virtual {p1, v6}, Lcz/acrobits/forms/widget/PermissionView;->setVisibility(I)V

    :cond_5
    return-void

    :sswitch_data_0
    .sparse-switch
        -0x70918bc1 -> :sswitch_8
        -0x6a47e915 -> :sswitch_7
        -0x2f9abb27 -> :sswitch_6
        -0x1833add0 -> :sswitch_5
        0x6afff6d -> :sswitch_4
        0x1b9efa65 -> :sswitch_3
        0x39db9e69 -> :sswitch_2
        0x6d24f988 -> :sswitch_1
        0x75dd2d9c -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 183
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 185
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/PermissionActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 187
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onPermissionRequested(Lcz/acrobits/forms/widget/PermissionView;)V
    .locals 3

    .line 196
    iget-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mDnd:Lcz/acrobits/forms/widget/PermissionView;

    if-ne p1, v0, :cond_0

    .line 197
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->requestDndAccess()V

    goto :goto_0

    .line 198
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBatteryOptimization:Lcz/acrobits/forms/widget/PermissionView;

    if-ne p1, v0, :cond_1

    .line 199
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->launchIgnoreFlow()V

    goto :goto_0

    .line 200
    :cond_1
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1f

    if-lt v0, v1, :cond_2

    iget-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mAlarmView:Lcz/acrobits/forms/widget/PermissionView;

    if-ne p1, v0, :cond_2

    .line 201
    iget-object p1, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mAlarmPermissionLauncher:Landroidx/activity/result/ActivityResultLauncher;

    new-instance v0, Landroid/content/Intent;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "package:"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    const-string v2, "android.settings.REQUEST_SCHEDULE_EXACT_ALARM"

    invoke-direct {v0, v2, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    invoke-virtual {p1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    goto :goto_0

    .line 202
    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mXiaomiAutostart:Lcz/acrobits/forms/widget/PermissionView;

    if-ne p1, v0, :cond_3

    .line 204
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/XiaomiUtil;->getIntentForAutostartMenu(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object p1

    new-instance v0, Lcz/acrobits/forms/activity/PermissionActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/PermissionActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/PermissionActivity;)V

    invoke-virtual {p1, v0}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    goto :goto_0

    .line 208
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/permission/Permission;

    if-nez p1, :cond_4

    return-void

    .line 211
    :cond_4
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/Permission;->checkCurrentStatus()Lcz/acrobits/libsoftphone/permission/Permission$Status;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->isDeniedPermanently()Z

    move-result v0

    if-eqz v0, :cond_5

    .line 212
    invoke-static {}, Lcz/acrobits/util/Util;->showAppSettings()V

    goto :goto_0

    :cond_5
    const/4 v0, 0x0

    .line 214
    invoke-interface {p1, v0}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    :goto_0
    return-void
.end method

.method public onPermissionReset(Lcz/acrobits/forms/widget/PermissionView;)V
    .locals 1

    .line 223
    iget-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBatteryOptimization:Lcz/acrobits/forms/widget/PermissionView;

    if-ne p1, v0, :cond_0

    .line 224
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->launchResetFlow()V

    .line 226
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mDnd:Lcz/acrobits/forms/widget/PermissionView;

    if-ne p1, v0, :cond_1

    .line 227
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->requestDndAccess()V

    :cond_1
    return-void
.end method

.method protected onResume()V
    .locals 4

    .line 162
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onResume()V

    .line 164
    iget-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mPermissions:Ljava/util/HashMap;

    invoke-virtual {v0}, Ljava/util/HashMap;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 165
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/forms/widget/PermissionView;

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Z

    move-result v1

    invoke-virtual {v2, v1}, Lcz/acrobits/forms/widget/PermissionView;->adjustForPermissionState(Z)V

    goto :goto_0

    .line 166
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "power"

    .line 167
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/os/PowerManager;

    .line 169
    iget-object v1, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mBatteryOptimization:Lcz/acrobits/forms/widget/PermissionView;

    .line 170
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroid/os/PowerManager;->isIgnoringBatteryOptimizations(Ljava/lang/String;)Z

    move-result v0

    .line 169
    invoke-virtual {v1, v0}, Lcz/acrobits/forms/widget/PermissionView;->adjustForDialerOrBatteryOptimization(Z)V

    .line 171
    iget-object v0, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mDnd:Lcz/acrobits/forms/widget/PermissionView;

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->hasDndAccess()Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/PermissionView;->adjustForDialerOrBatteryOptimization(Z)V

    const-string v0, "alarm"

    .line 172
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/AlarmManager;

    .line 174
    iget-object v1, p0, Lcz/acrobits/forms/activity/PermissionActivity;->mAlarmView:Lcz/acrobits/forms/widget/PermissionView;

    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x1f

    if-lt v2, v3, :cond_1

    invoke-virtual {v0}, Landroid/app/AlarmManager;->canScheduleExactAlarms()Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x1

    goto :goto_1

    :cond_1
    const/4 v0, 0x0

    :goto_1
    invoke-virtual {v1, v0}, Lcz/acrobits/forms/widget/PermissionView;->adjustForPermissionState(Z)V

    return-void
.end method
