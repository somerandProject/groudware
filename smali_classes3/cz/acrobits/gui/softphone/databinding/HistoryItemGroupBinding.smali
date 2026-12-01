.class public final Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;
.super Ljava/lang/Object;
.source "HistoryItemGroupBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final callDate:Landroid/widget/TextView;

.field public final callResult:Landroid/widget/TextView;

.field public final callType:Landroid/widget/TextView;

.field public final contactNumber:Landroid/widget/TextView;

.field public final directionIndicator:Landroid/widget/ImageView;

.field public final groupInfo:Landroid/widget/LinearLayout;

.field public final groupName:Landroid/widget/TextView;

.field public final historyDetailBtn:Landroid/widget/FrameLayout;

.field public final icHistoryDetail:Landroid/widget/ImageView;

.field public final item:Landroid/widget/RelativeLayout;

.field public final numberLabel:Landroid/widget/TextView;

.field public final recordingIndicator:Landroid/widget/ImageView;

.field private final rootView:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/ImageView;)V
    .locals 0

    .line 66
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 67
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 68
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->callDate:Landroid/widget/TextView;

    .line 69
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->callResult:Landroid/widget/TextView;

    .line 70
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->callType:Landroid/widget/TextView;

    .line 71
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->contactNumber:Landroid/widget/TextView;

    .line 72
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->directionIndicator:Landroid/widget/ImageView;

    .line 73
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->groupInfo:Landroid/widget/LinearLayout;

    .line 74
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->groupName:Landroid/widget/TextView;

    .line 75
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->historyDetailBtn:Landroid/widget/FrameLayout;

    .line 76
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->icHistoryDetail:Landroid/widget/ImageView;

    .line 77
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->item:Landroid/widget/RelativeLayout;

    .line 78
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->numberLabel:Landroid/widget/TextView;

    .line 79
    iput-object p13, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->recordingIndicator:Landroid/widget/ImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;
    .locals 17

    move-object/from16 v0, p0

    .line 109
    sget v1, Lcz/acrobits/gui/softphone/R$id;->call_date:I

    .line 110
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 115
    sget v1, Lcz/acrobits/gui/softphone/R$id;->call_result:I

    .line 116
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 121
    sget v1, Lcz/acrobits/gui/softphone/R$id;->call_type:I

    .line 122
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 127
    sget v1, Lcz/acrobits/gui/softphone/R$id;->contact_number:I

    .line 128
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 133
    sget v1, Lcz/acrobits/gui/softphone/R$id;->direction_indicator:I

    .line 134
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/ImageView;

    if-eqz v9, :cond_0

    .line 139
    sget v1, Lcz/acrobits/gui/softphone/R$id;->group_info:I

    .line 140
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/LinearLayout;

    if-eqz v10, :cond_0

    .line 145
    sget v1, Lcz/acrobits/gui/softphone/R$id;->group_name:I

    .line 146
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 151
    sget v1, Lcz/acrobits/gui/softphone/R$id;->history_detail_btn:I

    .line 152
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Landroid/widget/FrameLayout;

    if-eqz v12, :cond_0

    .line 157
    sget v1, Lcz/acrobits/gui/softphone/R$id;->ic_history_detail:I

    .line 158
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Landroid/widget/ImageView;

    if-eqz v13, :cond_0

    .line 163
    move-object v14, v0

    check-cast v14, Landroid/widget/RelativeLayout;

    .line 165
    sget v1, Lcz/acrobits/gui/softphone/R$id;->number_label:I

    .line 166
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/TextView;

    if-eqz v15, :cond_0

    .line 171
    sget v1, Lcz/acrobits/gui/softphone/R$id;->recording_indicator:I

    .line 172
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroid/widget/ImageView;

    if-eqz v16, :cond_0

    .line 177
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;

    move-object v3, v0

    move-object v4, v14

    invoke-direct/range {v3 .. v16}, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/ImageView;)V

    return-object v0

    .line 181
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 182
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 90
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;
    .locals 2

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->history_item_group:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 98
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 100
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 85
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/HistoryItemGroupBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
