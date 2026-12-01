.class public final Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;
.super Ljava/lang/Object;
.source "ChimeSettingsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final calendarAccountsView:Landroidx/recyclerview/widget/RecyclerView;

.field public final calendarSelectInfoView:Landroid/widget/TextView;

.field public final joinAsMuted:Landroidx/appcompat/widget/AppCompatCheckBox;

.field public final meetingScheduleTitle:Landroid/widget/TextView;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final settingsCalendarSelect:Landroid/widget/TextView;

.field public final settingsCalendarSelectView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

.field public final settingsCalendarSelectViewProgress:Landroid/widget/ProgressBar;

.field public final settingsCloudId:Landroid/widget/TextView;

.field public final settingsCloudIdView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

.field public final settingsCloudUsernameTitle:Landroid/widget/TextView;

.field public final settingsCloudUsernameView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

.field public final settingsDisplayNameTitle:Landroid/widget/TextView;

.field public final settingsDisplayNameView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

.field public final settingsFieldsLayout:Landroid/widget/LinearLayout;

.field public final settingsInitProgress:Landroid/widget/ProgressBar;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/TextView;Landroidx/appcompat/widget/AppCompatCheckBox;Landroid/widget/TextView;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/ProgressBar;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/LinearLayout;Landroid/widget/ProgressBar;)V
    .locals 2

    move-object v0, p0

    .line 80
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    .line 81
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->rootView:Landroid/widget/FrameLayout;

    move-object v1, p2

    .line 82
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->calendarAccountsView:Landroidx/recyclerview/widget/RecyclerView;

    move-object v1, p3

    .line 83
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->calendarSelectInfoView:Landroid/widget/TextView;

    move-object v1, p4

    .line 84
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->joinAsMuted:Landroidx/appcompat/widget/AppCompatCheckBox;

    move-object v1, p5

    .line 85
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->meetingScheduleTitle:Landroid/widget/TextView;

    move-object v1, p6

    .line 86
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsCalendarSelect:Landroid/widget/TextView;

    move-object v1, p7

    .line 87
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsCalendarSelectView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    move-object v1, p8

    .line 88
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsCalendarSelectViewProgress:Landroid/widget/ProgressBar;

    move-object v1, p9

    .line 89
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsCloudId:Landroid/widget/TextView;

    move-object v1, p10

    .line 90
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsCloudIdView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    move-object v1, p11

    .line 91
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsCloudUsernameTitle:Landroid/widget/TextView;

    move-object v1, p12

    .line 92
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsCloudUsernameView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    move-object v1, p13

    .line 93
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsDisplayNameTitle:Landroid/widget/TextView;

    move-object/from16 v1, p14

    .line 94
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsDisplayNameView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    move-object/from16 v1, p15

    .line 95
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsFieldsLayout:Landroid/widget/LinearLayout;

    move-object/from16 v1, p16

    .line 96
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->settingsInitProgress:Landroid/widget/ProgressBar;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;
    .locals 20

    move-object/from16 v0, p0

    .line 126
    sget v1, Lcz/acrobits/gui/softphone/R$id;->calendar_accounts_view:I

    .line 127
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v5, :cond_0

    .line 132
    sget v1, Lcz/acrobits/gui/softphone/R$id;->calendar_select_info_view:I

    .line 133
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 138
    sget v1, Lcz/acrobits/gui/softphone/R$id;->join_as_muted:I

    .line 139
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroidx/appcompat/widget/AppCompatCheckBox;

    if-eqz v7, :cond_0

    .line 144
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_schedule_title:I

    .line 145
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 150
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_calendar_select:I

    .line 151
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 156
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_calendar_select_view:I

    .line 157
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    if-eqz v10, :cond_0

    .line 162
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_calendar_select_view_progress:I

    .line 163
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/ProgressBar;

    if-eqz v11, :cond_0

    .line 168
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_cloud_id:I

    .line 169
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 174
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_cloud_id_view:I

    .line 175
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    if-eqz v13, :cond_0

    .line 180
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_cloud_username_title:I

    .line 181
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroid/widget/TextView;

    if-eqz v14, :cond_0

    .line 186
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_cloud_username_view:I

    .line 187
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    if-eqz v15, :cond_0

    .line 192
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_display_name_title:I

    .line 193
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroid/widget/TextView;

    if-eqz v16, :cond_0

    .line 198
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_display_name_view:I

    .line 199
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    if-eqz v17, :cond_0

    .line 204
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_fields_layout:I

    .line 205
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v18, v2

    check-cast v18, Landroid/widget/LinearLayout;

    if-eqz v18, :cond_0

    .line 210
    sget v1, Lcz/acrobits/gui/softphone/R$id;->settings_init_progress:I

    .line 211
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v19, v2

    check-cast v19, Landroid/widget/ProgressBar;

    if-eqz v19, :cond_0

    .line 216
    new-instance v1, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;

    move-object v3, v1

    move-object v4, v0

    check-cast v4, Landroid/widget/FrameLayout;

    invoke-direct/range {v3 .. v19}, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;-><init>(Landroid/widget/FrameLayout;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/TextView;Landroidx/appcompat/widget/AppCompatCheckBox;Landroid/widget/TextView;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/ProgressBar;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/LinearLayout;Landroid/widget/ProgressBar;)V

    return-object v1

    .line 223
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 224
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 107
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;
    .locals 2

    .line 113
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_settings:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 115
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 117
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 102
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
