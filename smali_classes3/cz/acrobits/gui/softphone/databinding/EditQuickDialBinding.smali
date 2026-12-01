.class public final Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;
.super Ljava/lang/Object;
.source "EditQuickDialBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final appBar:Lcom/google/android/material/appbar/AppBarLayout;

.field public final busyLampLayout:Landroid/widget/RelativeLayout;

.field public final busyLampSelect:Landroid/widget/TextView;

.field public final busyLampState:Landroid/widget/ImageView;

.field public final busyLampSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field public final busyLampText:Landroid/widget/TextView;

.field public final busyLampTextIcon:Landroid/widget/LinearLayout;

.field public final collapsingToolbar:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

.field public final numberLayout:Lcom/google/android/material/textfield/TextInputLayout;

.field public final qdActionToolbar:Landroidx/appcompat/widget/Toolbar;

.field public final qdDetail:Landroid/widget/LinearLayout;

.field public final qdNumber:Lcom/google/android/material/textfield/TextInputEditText;

.field public final qdPhoto:Landroid/widget/ImageView;

.field public final qdTitle:Lcom/google/android/material/textfield/TextInputEditText;

.field private final rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

.field public final titleLayout:Lcom/google/android/material/textfield/TextInputLayout;


# direct methods
.method private constructor <init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Lcom/google/android/material/appbar/AppBarLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/TextView;Landroid/widget/LinearLayout;Lcom/google/android/material/appbar/CollapsingToolbarLayout;Lcom/google/android/material/textfield/TextInputLayout;Landroidx/appcompat/widget/Toolbar;Landroid/widget/LinearLayout;Lcom/google/android/material/textfield/TextInputEditText;Landroid/widget/ImageView;Lcom/google/android/material/textfield/TextInputEditText;Lcom/google/android/material/textfield/TextInputLayout;)V
    .locals 2

    move-object v0, p0

    .line 83
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    .line 84
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-object v1, p2

    .line 85
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->appBar:Lcom/google/android/material/appbar/AppBarLayout;

    move-object v1, p3

    .line 86
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->busyLampLayout:Landroid/widget/RelativeLayout;

    move-object v1, p4

    .line 87
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->busyLampSelect:Landroid/widget/TextView;

    move-object v1, p5

    .line 88
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->busyLampState:Landroid/widget/ImageView;

    move-object v1, p6

    .line 89
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->busyLampSwitch:Landroidx/appcompat/widget/SwitchCompat;

    move-object v1, p7

    .line 90
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->busyLampText:Landroid/widget/TextView;

    move-object v1, p8

    .line 91
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->busyLampTextIcon:Landroid/widget/LinearLayout;

    move-object v1, p9

    .line 92
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->collapsingToolbar:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    move-object v1, p10

    .line 93
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->numberLayout:Lcom/google/android/material/textfield/TextInputLayout;

    move-object v1, p11

    .line 94
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->qdActionToolbar:Landroidx/appcompat/widget/Toolbar;

    move-object v1, p12

    .line 95
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->qdDetail:Landroid/widget/LinearLayout;

    move-object v1, p13

    .line 96
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->qdNumber:Lcom/google/android/material/textfield/TextInputEditText;

    move-object/from16 v1, p14

    .line 97
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->qdPhoto:Landroid/widget/ImageView;

    move-object/from16 v1, p15

    .line 98
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->qdTitle:Lcom/google/android/material/textfield/TextInputEditText;

    move-object/from16 v1, p16

    .line 99
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->titleLayout:Lcom/google/android/material/textfield/TextInputLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;
    .locals 20

    move-object/from16 v0, p0

    .line 129
    sget v1, Lcz/acrobits/gui/softphone/R$id;->app_bar:I

    .line 130
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Lcom/google/android/material/appbar/AppBarLayout;

    if-eqz v5, :cond_0

    .line 135
    sget v1, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_layout:I

    .line 136
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/RelativeLayout;

    if-eqz v6, :cond_0

    .line 141
    sget v1, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_select:I

    .line 142
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 147
    sget v1, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_state:I

    .line 148
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/ImageView;

    if-eqz v8, :cond_0

    .line 153
    sget v1, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_switch:I

    .line 154
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroidx/appcompat/widget/SwitchCompat;

    if-eqz v9, :cond_0

    .line 159
    sget v1, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_text:I

    .line 160
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/TextView;

    if-eqz v10, :cond_0

    .line 165
    sget v1, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_text_icon:I

    .line 166
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/LinearLayout;

    if-eqz v11, :cond_0

    .line 171
    sget v1, Lcz/acrobits/gui/softphone/R$id;->collapsing_toolbar:I

    .line 172
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    if-eqz v12, :cond_0

    .line 177
    sget v1, Lcz/acrobits/gui/softphone/R$id;->number_layout:I

    .line 178
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Lcom/google/android/material/textfield/TextInputLayout;

    if-eqz v13, :cond_0

    .line 183
    sget v1, Lcz/acrobits/gui/softphone/R$id;->qd_action_toolbar:I

    .line 184
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroidx/appcompat/widget/Toolbar;

    if-eqz v14, :cond_0

    .line 189
    sget v1, Lcz/acrobits/gui/softphone/R$id;->qd_detail:I

    .line 190
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/LinearLayout;

    if-eqz v15, :cond_0

    .line 195
    sget v1, Lcz/acrobits/gui/softphone/R$id;->qd_number:I

    .line 196
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Lcom/google/android/material/textfield/TextInputEditText;

    if-eqz v16, :cond_0

    .line 201
    sget v1, Lcz/acrobits/gui/softphone/R$id;->qd_photo:I

    .line 202
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Landroid/widget/ImageView;

    if-eqz v17, :cond_0

    .line 207
    sget v1, Lcz/acrobits/gui/softphone/R$id;->qd_title:I

    .line 208
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v18, v2

    check-cast v18, Lcom/google/android/material/textfield/TextInputEditText;

    if-eqz v18, :cond_0

    .line 213
    sget v1, Lcz/acrobits/gui/softphone/R$id;->title_layout:I

    .line 214
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v19, v2

    check-cast v19, Lcom/google/android/material/textfield/TextInputLayout;

    if-eqz v19, :cond_0

    .line 219
    new-instance v1, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;

    move-object v3, v1

    move-object v4, v0

    check-cast v4, Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    invoke-direct/range {v3 .. v19}, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;-><init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Lcom/google/android/material/appbar/AppBarLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/TextView;Landroid/widget/LinearLayout;Lcom/google/android/material/appbar/CollapsingToolbarLayout;Lcom/google/android/material/textfield/TextInputLayout;Landroidx/appcompat/widget/Toolbar;Landroid/widget/LinearLayout;Lcom/google/android/material/textfield/TextInputEditText;Landroid/widget/ImageView;Lcom/google/android/material/textfield/TextInputEditText;Lcom/google/android/material/textfield/TextInputLayout;)V

    return-object v1

    .line 224
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 225
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 110
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;
    .locals 2

    .line 116
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->edit_quick_dial:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 118
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 120
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;
    .locals 1

    .line 105
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/EditQuickDialBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    return-object v0
.end method
