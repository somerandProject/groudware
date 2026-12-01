.class public final Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;
.super Ljava/lang/Object;
.source "BackupConfigurationsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final appConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field public final backup:Landroid/widget/Button;

.field public final backupPath:Lcom/google/android/material/textfield/TextInputEditText;

.field public final confirmPassword:Lcom/google/android/material/textfield/TextInputEditText;

.field public final content:Landroid/widget/LinearLayout;

.field public final historyConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field public final password:Lcom/google/android/material/textfield/TextInputEditText;

.field public final qdConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field private final rootView:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/Button;Lcom/google/android/material/textfield/TextInputEditText;Lcom/google/android/material/textfield/TextInputEditText;Landroid/widget/LinearLayout;Landroidx/appcompat/widget/SwitchCompat;Lcom/google/android/material/textfield/TextInputEditText;Landroidx/appcompat/widget/SwitchCompat;)V
    .locals 0

    .line 52
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 53
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->rootView:Landroid/widget/LinearLayout;

    .line 54
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->appConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 55
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->backup:Landroid/widget/Button;

    .line 56
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->backupPath:Lcom/google/android/material/textfield/TextInputEditText;

    .line 57
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->confirmPassword:Lcom/google/android/material/textfield/TextInputEditText;

    .line 58
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->content:Landroid/widget/LinearLayout;

    .line 59
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->historyConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 60
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->password:Lcom/google/android/material/textfield/TextInputEditText;

    .line 61
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->qdConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;
    .locals 12

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$id;->app_config_switch:I

    .line 92
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroidx/appcompat/widget/SwitchCompat;

    if-eqz v4, :cond_0

    .line 97
    sget v0, Lcz/acrobits/gui/softphone/R$id;->backup:I

    .line 98
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/Button;

    if-eqz v5, :cond_0

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$id;->backup_path:I

    .line 104
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcom/google/android/material/textfield/TextInputEditText;

    if-eqz v6, :cond_0

    .line 109
    sget v0, Lcz/acrobits/gui/softphone/R$id;->confirm_password:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcom/google/android/material/textfield/TextInputEditText;

    if-eqz v7, :cond_0

    .line 115
    move-object v8, p0

    check-cast v8, Landroid/widget/LinearLayout;

    .line 117
    sget v0, Lcz/acrobits/gui/softphone/R$id;->history_config_switch:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroidx/appcompat/widget/SwitchCompat;

    if-eqz v9, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/softphone/R$id;->password:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcom/google/android/material/textfield/TextInputEditText;

    if-eqz v10, :cond_0

    .line 129
    sget v0, Lcz/acrobits/gui/softphone/R$id;->qd_config_switch:I

    .line 130
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroidx/appcompat/widget/SwitchCompat;

    if-eqz v11, :cond_0

    .line 135
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;

    move-object v2, p0

    move-object v3, v8

    invoke-direct/range {v2 .. v11}, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;-><init>(Landroid/widget/LinearLayout;Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/Button;Lcom/google/android/material/textfield/TextInputEditText;Lcom/google/android/material/textfield/TextInputEditText;Landroid/widget/LinearLayout;Landroidx/appcompat/widget/SwitchCompat;Lcom/google/android/material/textfield/TextInputEditText;Landroidx/appcompat/widget/SwitchCompat;)V

    return-object p0

    .line 138
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 139
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 72
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;
    .locals 2

    .line 78
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->backup_configurations:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 80
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 82
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 67
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/BackupConfigurationsBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
