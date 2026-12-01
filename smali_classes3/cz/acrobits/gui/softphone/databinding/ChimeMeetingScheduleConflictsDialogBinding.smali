.class public final Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;
.super Ljava/lang/Object;
.source "ChimeMeetingScheduleConflictsDialogBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final buttonsLayout:Landroid/widget/LinearLayout;

.field public final cancelButton:Landroid/widget/ImageView;

.field public final confirmButton:Lcom/google/android/material/button/MaterialButton;

.field public final contentLayout:Landroid/widget/LinearLayout;

.field public final meetingScheduleConflictsCloseContent:Landroid/widget/TextView;

.field public final meetingScheduleConflictsCloseLayout:Landroid/widget/LinearLayout;

.field public final meetingScheduleConflictsCloseTitle:Landroid/widget/TextView;

.field public final meetingScheduleConflictsDialogTitle:Landroid/widget/TextView;

.field public final meetingScheduleConflictsOverlapContent:Landroid/widget/TextView;

.field public final meetingScheduleConflictsOverlapLayout:Landroid/widget/LinearLayout;

.field public final meetingScheduleConflictsOverlapTitle:Landroid/widget/TextView;

.field public final reviewButton:Lcom/google/android/material/button/MaterialButton;

.field private final rootView:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Lcom/google/android/material/button/MaterialButton;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcom/google/android/material/button/MaterialButton;)V
    .locals 0

    .line 71
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 72
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 73
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->buttonsLayout:Landroid/widget/LinearLayout;

    .line 74
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->cancelButton:Landroid/widget/ImageView;

    .line 75
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->confirmButton:Lcom/google/android/material/button/MaterialButton;

    .line 76
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->contentLayout:Landroid/widget/LinearLayout;

    .line 77
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsCloseContent:Landroid/widget/TextView;

    .line 78
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsCloseLayout:Landroid/widget/LinearLayout;

    .line 79
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsCloseTitle:Landroid/widget/TextView;

    .line 80
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsDialogTitle:Landroid/widget/TextView;

    .line 81
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsOverlapContent:Landroid/widget/TextView;

    .line 82
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsOverlapLayout:Landroid/widget/LinearLayout;

    .line 83
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsOverlapTitle:Landroid/widget/TextView;

    .line 84
    iput-object p13, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->reviewButton:Lcom/google/android/material/button/MaterialButton;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;
    .locals 17

    move-object/from16 v0, p0

    .line 115
    sget v1, Lcz/acrobits/gui/softphone/R$id;->buttons_layout:I

    .line 116
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroid/widget/LinearLayout;

    if-eqz v5, :cond_0

    .line 121
    sget v1, Lcz/acrobits/gui/softphone/R$id;->cancel_button:I

    .line 122
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 127
    sget v1, Lcz/acrobits/gui/softphone/R$id;->confirm_button:I

    .line 128
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Lcom/google/android/material/button/MaterialButton;

    if-eqz v7, :cond_0

    .line 133
    sget v1, Lcz/acrobits/gui/softphone/R$id;->content_layout:I

    .line 134
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/LinearLayout;

    if-eqz v8, :cond_0

    .line 139
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_schedule_conflicts_close_content:I

    .line 140
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 145
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_schedule_conflicts_close_layout:I

    .line 146
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/LinearLayout;

    if-eqz v10, :cond_0

    .line 151
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_schedule_conflicts_close_title:I

    .line 152
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 157
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_schedule_conflicts_dialog_title:I

    .line 158
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 163
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_schedule_conflicts_overlap_content:I

    .line 164
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Landroid/widget/TextView;

    if-eqz v13, :cond_0

    .line 169
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_schedule_conflicts_overlap_layout:I

    .line 170
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroid/widget/LinearLayout;

    if-eqz v14, :cond_0

    .line 175
    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_schedule_conflicts_overlap_title:I

    .line 176
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/TextView;

    if-eqz v15, :cond_0

    .line 181
    sget v1, Lcz/acrobits/gui/softphone/R$id;->review_button:I

    .line 182
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Lcom/google/android/material/button/MaterialButton;

    if-eqz v16, :cond_0

    .line 187
    new-instance v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;

    move-object v4, v0

    check-cast v4, Landroid/widget/RelativeLayout;

    move-object v3, v1

    invoke-direct/range {v3 .. v16}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Lcom/google/android/material/button/MaterialButton;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcom/google/android/material/button/MaterialButton;)V

    return-object v1

    .line 194
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 195
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 96
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;
    .locals 2

    .line 102
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_meeting_schedule_conflicts_dialog:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 104
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 106
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 90
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
