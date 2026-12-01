.class public final Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;
.super Ljava/lang/Object;
.source "ParticipantsViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final adminView:Landroid/widget/TextView;

.field public final cardView:Landroidx/cardview/widget/CardView;

.field public final groupDesc:Landroid/widget/TextView;

.field public final groupName:Lcom/google/android/material/textfield/TextInputEditText;

.field public final groupNameLayout:Lcom/google/android/material/textfield/TextInputLayout;

.field public final iconView:Landroid/widget/ImageView;

.field public final leaveGroup:Landroid/widget/TextView;

.field public final nameContainer:Landroid/widget/LinearLayout;

.field public final nameView:Landroid/widget/TextView;

.field public final numberView:Landroid/widget/TextView;

.field public final participantCount:Landroid/widget/TextView;

.field public final participantView:Landroid/widget/RelativeLayout;

.field private final rootView:Landroidx/cardview/widget/CardView;


# direct methods
.method private constructor <init>(Landroidx/cardview/widget/CardView;Landroid/widget/TextView;Landroidx/cardview/widget/CardView;Landroid/widget/TextView;Lcom/google/android/material/textfield/TextInputEditText;Lcom/google/android/material/textfield/TextInputLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/RelativeLayout;)V
    .locals 0

    .line 68
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 69
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->rootView:Landroidx/cardview/widget/CardView;

    .line 70
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->adminView:Landroid/widget/TextView;

    .line 71
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->cardView:Landroidx/cardview/widget/CardView;

    .line 72
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->groupDesc:Landroid/widget/TextView;

    .line 73
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->groupName:Lcom/google/android/material/textfield/TextInputEditText;

    .line 74
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->groupNameLayout:Lcom/google/android/material/textfield/TextInputLayout;

    .line 75
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->iconView:Landroid/widget/ImageView;

    .line 76
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->leaveGroup:Landroid/widget/TextView;

    .line 77
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->nameContainer:Landroid/widget/LinearLayout;

    .line 78
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->nameView:Landroid/widget/TextView;

    .line 79
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->numberView:Landroid/widget/TextView;

    .line 80
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->participantCount:Landroid/widget/TextView;

    .line 81
    iput-object p13, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->participantView:Landroid/widget/RelativeLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;
    .locals 17

    move-object/from16 v0, p0

    .line 111
    sget v1, Lcz/acrobits/gui/softphone/R$id;->admin_view:I

    .line 112
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 117
    move-object v6, v0

    check-cast v6, Landroidx/cardview/widget/CardView;

    .line 119
    sget v1, Lcz/acrobits/gui/softphone/R$id;->group_desc:I

    .line 120
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 125
    sget v1, Lcz/acrobits/gui/softphone/R$id;->group_name:I

    .line 126
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Lcom/google/android/material/textfield/TextInputEditText;

    if-eqz v8, :cond_0

    .line 131
    sget v1, Lcz/acrobits/gui/softphone/R$id;->group_name_layout:I

    .line 132
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Lcom/google/android/material/textfield/TextInputLayout;

    if-eqz v9, :cond_0

    .line 137
    sget v1, Lcz/acrobits/gui/softphone/R$id;->icon_view:I

    .line 138
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 143
    sget v1, Lcz/acrobits/gui/softphone/R$id;->leave_group:I

    .line 144
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 149
    sget v1, Lcz/acrobits/gui/softphone/R$id;->name_container:I

    .line 150
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Landroid/widget/LinearLayout;

    if-eqz v12, :cond_0

    .line 155
    sget v1, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    .line 156
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Landroid/widget/TextView;

    if-eqz v13, :cond_0

    .line 161
    sget v1, Lcz/acrobits/gui/softphone/R$id;->number_view:I

    .line 162
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroid/widget/TextView;

    if-eqz v14, :cond_0

    .line 167
    sget v1, Lcz/acrobits/gui/softphone/R$id;->participant_count:I

    .line 168
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/TextView;

    if-eqz v15, :cond_0

    .line 173
    sget v1, Lcz/acrobits/gui/softphone/R$id;->participant_view:I

    .line 174
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroid/widget/RelativeLayout;

    if-eqz v16, :cond_0

    .line 179
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;

    move-object v3, v0

    move-object v4, v6

    invoke-direct/range {v3 .. v16}, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;-><init>(Landroidx/cardview/widget/CardView;Landroid/widget/TextView;Landroidx/cardview/widget/CardView;Landroid/widget/TextView;Lcom/google/android/material/textfield/TextInputEditText;Lcom/google/android/material/textfield/TextInputLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/RelativeLayout;)V

    return-object v0

    .line 183
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 184
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 92
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;
    .locals 2

    .line 98
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->participants_view:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 100
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 102
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->getRoot()Landroidx/cardview/widget/CardView;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/cardview/widget/CardView;
    .locals 1

    .line 87
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ParticipantsViewBinding;->rootView:Landroidx/cardview/widget/CardView;

    return-object v0
.end method
