.class public final Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;
.super Ljava/lang/Object;
.source "FragmentKeypadBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final actionBar:Landroid/widget/LinearLayout;

.field public final call:Lcz/acrobits/softphone/widget/ImageButton;

.field public final callLayout:Landroid/widget/FrameLayout;

.field public final contact:Landroid/widget/TextView;

.field public final country:Landroid/widget/LinearLayout;

.field public final countryFlag:Landroid/widget/ImageView;

.field public final countryName:Lcz/acrobits/widget/ScalingTextView;

.field public final delete:Lcz/acrobits/softphone/widget/ImageButton;

.field public final gsm:Lcz/acrobits/softphone/widget/ImageButton;

.field public final gsmLayout:Landroid/widget/FrameLayout;

.field public final number:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

.field public final numberBar:Landroid/widget/RelativeLayout;

.field public final rate:Landroid/widget/TextView;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final voicemail:Lcz/acrobits/softphone/widget/ImageButton;

.field public final voicemailBadge:Lcz/acrobits/softphone/widget/BadgeView;

.field public final voicemailLayout:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/widget/ImageButton;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Lcz/acrobits/widget/ScalingTextView;Lcz/acrobits/softphone/widget/ImageButton;Lcz/acrobits/softphone/widget/ImageButton;Landroid/widget/FrameLayout;Lcz/acrobits/widget/TextWithSwKeyboardLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/widget/ImageButton;Lcz/acrobits/softphone/widget/BadgeView;Landroid/widget/RelativeLayout;)V
    .locals 2

    move-object v0, p0

    .line 83
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    .line 84
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->rootView:Landroid/widget/LinearLayout;

    move-object v1, p2

    .line 85
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->actionBar:Landroid/widget/LinearLayout;

    move-object v1, p3

    .line 86
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->call:Lcz/acrobits/softphone/widget/ImageButton;

    move-object v1, p4

    .line 87
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->callLayout:Landroid/widget/FrameLayout;

    move-object v1, p5

    .line 88
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->contact:Landroid/widget/TextView;

    move-object v1, p6

    .line 89
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->country:Landroid/widget/LinearLayout;

    move-object v1, p7

    .line 90
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->countryFlag:Landroid/widget/ImageView;

    move-object v1, p8

    .line 91
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->countryName:Lcz/acrobits/widget/ScalingTextView;

    move-object v1, p9

    .line 92
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->delete:Lcz/acrobits/softphone/widget/ImageButton;

    move-object v1, p10

    .line 93
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->gsm:Lcz/acrobits/softphone/widget/ImageButton;

    move-object v1, p11

    .line 94
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->gsmLayout:Landroid/widget/FrameLayout;

    move-object v1, p12

    .line 95
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->number:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-object v1, p13

    .line 96
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->numberBar:Landroid/widget/RelativeLayout;

    move-object/from16 v1, p14

    .line 97
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->rate:Landroid/widget/TextView;

    move-object/from16 v1, p15

    .line 98
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->voicemail:Lcz/acrobits/softphone/widget/ImageButton;

    move-object/from16 v1, p16

    .line 99
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->voicemailBadge:Lcz/acrobits/softphone/widget/BadgeView;

    move-object/from16 v1, p17

    .line 100
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->voicemailLayout:Landroid/widget/RelativeLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;
    .locals 21

    move-object/from16 v0, p0

    .line 130
    sget v1, Lcz/acrobits/gui/softphone/R$id;->action_bar:I

    .line 131
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroid/widget/LinearLayout;

    if-eqz v5, :cond_0

    .line 136
    sget v1, Lcz/acrobits/gui/softphone/R$id;->call:I

    .line 137
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Lcz/acrobits/softphone/widget/ImageButton;

    if-eqz v6, :cond_0

    .line 142
    sget v1, Lcz/acrobits/gui/softphone/R$id;->call_layout:I

    .line 143
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/FrameLayout;

    if-eqz v7, :cond_0

    .line 148
    sget v1, Lcz/acrobits/gui/softphone/R$id;->contact:I

    .line 149
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 154
    sget v1, Lcz/acrobits/gui/softphone/R$id;->country:I

    .line 155
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/LinearLayout;

    if-eqz v9, :cond_0

    .line 160
    sget v1, Lcz/acrobits/gui/softphone/R$id;->country_flag:I

    .line 161
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 166
    sget v1, Lcz/acrobits/gui/softphone/R$id;->country_name:I

    .line 167
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Lcz/acrobits/widget/ScalingTextView;

    if-eqz v11, :cond_0

    .line 172
    sget v1, Lcz/acrobits/gui/softphone/R$id;->delete:I

    .line 173
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Lcz/acrobits/softphone/widget/ImageButton;

    if-eqz v12, :cond_0

    .line 178
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gsm:I

    .line 179
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Lcz/acrobits/softphone/widget/ImageButton;

    if-eqz v13, :cond_0

    .line 184
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gsm_layout:I

    .line 185
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroid/widget/FrameLayout;

    if-eqz v14, :cond_0

    .line 190
    sget v1, Lcz/acrobits/gui/softphone/R$id;->number:I

    .line 191
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    if-eqz v15, :cond_0

    .line 196
    sget v1, Lcz/acrobits/gui/softphone/R$id;->number_bar:I

    .line 197
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroid/widget/RelativeLayout;

    if-eqz v16, :cond_0

    .line 202
    sget v1, Lcz/acrobits/gui/softphone/R$id;->rate:I

    .line 203
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Landroid/widget/TextView;

    if-eqz v17, :cond_0

    .line 208
    sget v1, Lcz/acrobits/gui/softphone/R$id;->voicemail:I

    .line 209
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v18, v2

    check-cast v18, Lcz/acrobits/softphone/widget/ImageButton;

    if-eqz v18, :cond_0

    .line 214
    sget v1, Lcz/acrobits/gui/softphone/R$id;->voicemail_badge:I

    .line 215
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v19, v2

    check-cast v19, Lcz/acrobits/softphone/widget/BadgeView;

    if-eqz v19, :cond_0

    .line 220
    sget v1, Lcz/acrobits/gui/softphone/R$id;->voicemail_layout:I

    .line 221
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v20, v2

    check-cast v20, Landroid/widget/RelativeLayout;

    if-eqz v20, :cond_0

    .line 226
    new-instance v1, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;

    move-object v3, v1

    move-object v4, v0

    check-cast v4, Landroid/widget/LinearLayout;

    invoke-direct/range {v3 .. v20}, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/widget/ImageButton;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Lcz/acrobits/widget/ScalingTextView;Lcz/acrobits/softphone/widget/ImageButton;Lcz/acrobits/softphone/widget/ImageButton;Landroid/widget/FrameLayout;Lcz/acrobits/widget/TextWithSwKeyboardLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/widget/ImageButton;Lcz/acrobits/softphone/widget/BadgeView;Landroid/widget/RelativeLayout;)V

    return-object v1

    .line 230
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 231
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 111
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;
    .locals 2

    .line 117
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->fragment_keypad:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 119
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 121
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 25
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 106
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FragmentKeypadBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
