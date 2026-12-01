.class public final Lcz/acrobits/gui/databinding/FormPermissionBinding;
.super Ljava/lang/Object;
.source "FormPermissionBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final alarm:Lcz/acrobits/forms/widget/PermissionView;

.field public final batteryOptimization:Lcz/acrobits/forms/widget/PermissionView;

.field public final bluetooth:Lcz/acrobits/forms/widget/PermissionView;

.field public final camera:Lcz/acrobits/forms/widget/PermissionView;

.field public final contacts:Lcz/acrobits/forms/widget/PermissionView;

.field public final dnd:Lcz/acrobits/forms/widget/PermissionView;

.field public final location:Lcz/acrobits/forms/widget/PermissionView;

.field public final microphone:Lcz/acrobits/forms/widget/PermissionView;

.field public final notification:Lcz/acrobits/forms/widget/PermissionView;

.field public final optionalGroup:Landroid/widget/LinearLayout;

.field public final phone:Lcz/acrobits/forms/widget/PermissionView;

.field public final recommendedGroup:Landroid/widget/LinearLayout;

.field public final requiredGroup:Landroid/widget/LinearLayout;

.field private final rootView:Landroid/widget/ScrollView;

.field public final storage:Lcz/acrobits/forms/widget/PermissionView;

.field public final xiaomiAutostart:Lcz/acrobits/forms/widget/PermissionView;


# direct methods
.method private constructor <init>(Landroid/widget/ScrollView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Landroid/widget/LinearLayout;Lcz/acrobits/forms/widget/PermissionView;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;)V
    .locals 2

    move-object v0, p0

    .line 75
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    .line 76
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->rootView:Landroid/widget/ScrollView;

    move-object v1, p2

    .line 77
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->alarm:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p3

    .line 78
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->batteryOptimization:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p4

    .line 79
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->bluetooth:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p5

    .line 80
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->camera:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p6

    .line 81
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->contacts:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p7

    .line 82
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->dnd:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p8

    .line 83
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->location:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p9

    .line 84
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->microphone:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p10

    .line 85
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->notification:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p11

    .line 86
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->optionalGroup:Landroid/widget/LinearLayout;

    move-object v1, p12

    .line 87
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->phone:Lcz/acrobits/forms/widget/PermissionView;

    move-object v1, p13

    .line 88
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->recommendedGroup:Landroid/widget/LinearLayout;

    move-object/from16 v1, p14

    .line 89
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->requiredGroup:Landroid/widget/LinearLayout;

    move-object/from16 v1, p15

    .line 90
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->storage:Lcz/acrobits/forms/widget/PermissionView;

    move-object/from16 v1, p16

    .line 91
    iput-object v1, v0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->xiaomiAutostart:Lcz/acrobits/forms/widget/PermissionView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/FormPermissionBinding;
    .locals 20

    move-object/from16 v0, p0

    .line 121
    sget v1, Lcz/acrobits/gui/R$id;->alarm:I

    .line 122
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v5, :cond_0

    .line 127
    sget v1, Lcz/acrobits/gui/R$id;->battery_optimization:I

    .line 128
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v6, :cond_0

    .line 133
    sget v1, Lcz/acrobits/gui/R$id;->bluetooth:I

    .line 134
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v7, :cond_0

    .line 139
    sget v1, Lcz/acrobits/gui/R$id;->camera:I

    .line 140
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v8, :cond_0

    .line 145
    sget v1, Lcz/acrobits/gui/R$id;->contacts:I

    .line 146
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v9, :cond_0

    .line 151
    sget v1, Lcz/acrobits/gui/R$id;->dnd:I

    .line 152
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v10, :cond_0

    .line 157
    sget v1, Lcz/acrobits/gui/R$id;->location:I

    .line 158
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v11, :cond_0

    .line 163
    sget v1, Lcz/acrobits/gui/R$id;->microphone:I

    .line 164
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v12, :cond_0

    .line 169
    sget v1, Lcz/acrobits/gui/R$id;->notification:I

    .line 170
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v13, :cond_0

    .line 175
    sget v1, Lcz/acrobits/gui/R$id;->optional_group:I

    .line 176
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroid/widget/LinearLayout;

    if-eqz v14, :cond_0

    .line 181
    sget v1, Lcz/acrobits/gui/R$id;->phone:I

    .line 182
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v15, :cond_0

    .line 187
    sget v1, Lcz/acrobits/gui/R$id;->recommended_group:I

    .line 188
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroid/widget/LinearLayout;

    if-eqz v16, :cond_0

    .line 193
    sget v1, Lcz/acrobits/gui/R$id;->required_group:I

    .line 194
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Landroid/widget/LinearLayout;

    if-eqz v17, :cond_0

    .line 199
    sget v1, Lcz/acrobits/gui/R$id;->storage:I

    .line 200
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v18, v2

    check-cast v18, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v18, :cond_0

    .line 205
    sget v1, Lcz/acrobits/gui/R$id;->xiaomi_autostart:I

    .line 206
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v19, v2

    check-cast v19, Lcz/acrobits/forms/widget/PermissionView;

    if-eqz v19, :cond_0

    .line 211
    new-instance v1, Lcz/acrobits/gui/databinding/FormPermissionBinding;

    move-object v3, v1

    move-object v4, v0

    check-cast v4, Landroid/widget/ScrollView;

    invoke-direct/range {v3 .. v19}, Lcz/acrobits/gui/databinding/FormPermissionBinding;-><init>(Landroid/widget/ScrollView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;Landroid/widget/LinearLayout;Lcz/acrobits/forms/widget/PermissionView;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Lcz/acrobits/forms/widget/PermissionView;Lcz/acrobits/forms/widget/PermissionView;)V

    return-object v1

    .line 215
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 216
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/FormPermissionBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 102
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/FormPermissionBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/FormPermissionBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/FormPermissionBinding;
    .locals 2

    .line 108
    sget v0, Lcz/acrobits/gui/R$layout;->form_permission:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 110
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 112
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/FormPermissionBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/FormPermissionBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/FormPermissionBinding;->getRoot()Landroid/widget/ScrollView;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/ScrollView;
    .locals 1

    .line 97
    iget-object v0, p0, Lcz/acrobits/gui/databinding/FormPermissionBinding;->rootView:Landroid/widget/ScrollView;

    return-object v0
.end method
