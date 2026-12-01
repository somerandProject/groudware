.class public final Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;
.super Ljava/lang/Object;
.source "ChimeMeetingItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final joinMeetingView:Landroid/widget/ImageView;

.field public final mainTextView:Landroid/widget/TextView;

.field public final rightContainerView:Landroid/widget/LinearLayout;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final scheduleMeetingView:Landroid/widget/ImageView;

.field public final secondaryTextView:Landroid/widget/TextView;

.field public final setupMeetingView:Landroid/widget/ImageView;

.field public final shareMeetingView:Landroid/widget/ImageView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/ImageView;)V
    .locals 0

    .line 49
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 50
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 51
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->joinMeetingView:Landroid/widget/ImageView;

    .line 52
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->mainTextView:Landroid/widget/TextView;

    .line 53
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->rightContainerView:Landroid/widget/LinearLayout;

    .line 54
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->scheduleMeetingView:Landroid/widget/ImageView;

    .line 55
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->secondaryTextView:Landroid/widget/TextView;

    .line 56
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->setupMeetingView:Landroid/widget/ImageView;

    .line 57
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->shareMeetingView:Landroid/widget/ImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;
    .locals 11

    .line 87
    sget v0, Lcz/acrobits/gui/softphone/R$id;->join_meeting_view:I

    .line 88
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ImageView;

    if-eqz v4, :cond_0

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$id;->main_text_view:I

    .line 94
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 99
    sget v0, Lcz/acrobits/gui/softphone/R$id;->right_container_view:I

    .line 100
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/LinearLayout;

    if-eqz v6, :cond_0

    .line 105
    sget v0, Lcz/acrobits/gui/softphone/R$id;->schedule_meeting_view:I

    .line 106
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/ImageView;

    if-eqz v7, :cond_0

    .line 111
    sget v0, Lcz/acrobits/gui/softphone/R$id;->secondary_text_view:I

    .line 112
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 117
    sget v0, Lcz/acrobits/gui/softphone/R$id;->setup_meeting_view:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/ImageView;

    if-eqz v9, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/softphone/R$id;->share_meeting_view:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 129
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v10}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/ImageView;)V

    return-object v0

    .line 133
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 134
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 68
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;
    .locals 2

    .line 74
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_meeting_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 76
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 78
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 63
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingItemBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
