.class public final Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;
.super Ljava/lang/Object;
.source "ChimeMeetingInfoBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final cancelView:Landroid/widget/ImageView;

.field public final meetingIdView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

.field public final nameView:Landroid/widget/TextView;

.field public final passwordView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

.field public final pstnNumbersLayout:Landroid/widget/RelativeLayout;

.field public final pstnNumbersView:Landroidx/recyclerview/widget/RecyclerView;

.field public final pstnPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

.field public final pstnPinView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final titlePstnNumbersView:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/ImageView;Lcz/acrobits/softphone/chime/widget/ChimeInfoView;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeInfoView;Landroid/widget/RelativeLayout;Landroidx/recyclerview/widget/RecyclerView;Lcz/acrobits/softphone/chime/widget/ChimeInfoView;Lcz/acrobits/softphone/chime/widget/ChimeInfoView;Landroid/widget/TextView;)V
    .locals 0

    .line 57
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 58
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->rootView:Landroid/widget/LinearLayout;

    .line 59
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->cancelView:Landroid/widget/ImageView;

    .line 60
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->meetingIdView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    .line 61
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->nameView:Landroid/widget/TextView;

    .line 62
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->passwordView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    .line 63
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnNumbersLayout:Landroid/widget/RelativeLayout;

    .line 64
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnNumbersView:Landroidx/recyclerview/widget/RecyclerView;

    .line 65
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    .line 66
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnPinView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    .line 67
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->titlePstnNumbersView:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;
    .locals 13

    .line 97
    sget v0, Lcz/acrobits/gui/softphone/R$id;->cancel_view:I

    .line 98
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ImageView;

    if-eqz v4, :cond_0

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meeting_id_view:I

    .line 104
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    if-eqz v5, :cond_0

    .line 109
    sget v0, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 115
    sget v0, Lcz/acrobits/gui/softphone/R$id;->password_view:I

    .line 116
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    if-eqz v7, :cond_0

    .line 121
    sget v0, Lcz/acrobits/gui/softphone/R$id;->pstn_numbers_layout:I

    .line 122
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/RelativeLayout;

    if-eqz v8, :cond_0

    .line 127
    sget v0, Lcz/acrobits/gui/softphone/R$id;->pstn_numbers_view:I

    .line 128
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v9, :cond_0

    .line 133
    sget v0, Lcz/acrobits/gui/softphone/R$id;->pstn_password_view:I

    .line 134
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    if-eqz v10, :cond_0

    .line 139
    sget v0, Lcz/acrobits/gui/softphone/R$id;->pstn_pin_view:I

    .line 140
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    if-eqz v11, :cond_0

    .line 145
    sget v0, Lcz/acrobits/gui/softphone/R$id;->title_pstn_numbers_view:I

    .line 146
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 151
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v12}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/ImageView;Lcz/acrobits/softphone/chime/widget/ChimeInfoView;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeInfoView;Landroid/widget/RelativeLayout;Landroidx/recyclerview/widget/RecyclerView;Lcz/acrobits/softphone/chime/widget/ChimeInfoView;Lcz/acrobits/softphone/chime/widget/ChimeInfoView;Landroid/widget/TextView;)V

    return-object v0

    .line 155
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 156
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 78
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;
    .locals 2

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_meeting_info:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 86
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 88
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 73
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
