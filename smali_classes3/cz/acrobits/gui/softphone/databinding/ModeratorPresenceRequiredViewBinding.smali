.class public final Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;
.super Ljava/lang/Object;
.source "ModeratorPresenceRequiredViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final cancelMeetingView:Lcom/google/android/material/button/MaterialButton;

.field public final joinAsMuted:Landroidx/appcompat/widget/AppCompatCheckBox;

.field public final presenceRequiredMessageView:Landroid/widget/TextView;

.field public final progressbar:Landroid/widget/ProgressBar;

.field private final rootView:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/button/MaterialButton;Landroidx/appcompat/widget/AppCompatCheckBox;Landroid/widget/TextView;Landroid/widget/ProgressBar;)V
    .locals 0

    .line 39
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 40
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 41
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->cancelMeetingView:Lcom/google/android/material/button/MaterialButton;

    .line 42
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->joinAsMuted:Landroidx/appcompat/widget/AppCompatCheckBox;

    .line 43
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->presenceRequiredMessageView:Landroid/widget/TextView;

    .line 44
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->progressbar:Landroid/widget/ProgressBar;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;
    .locals 8

    .line 74
    sget v0, Lcz/acrobits/gui/softphone/R$id;->cancel_meeting_view:I

    .line 75
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/button/MaterialButton;

    if-eqz v4, :cond_0

    .line 80
    sget v0, Lcz/acrobits/gui/softphone/R$id;->join_as_muted:I

    .line 81
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroidx/appcompat/widget/AppCompatCheckBox;

    if-eqz v5, :cond_0

    .line 86
    sget v0, Lcz/acrobits/gui/softphone/R$id;->presence_required_message_view:I

    .line 87
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 92
    sget v0, Lcz/acrobits/gui/softphone/R$id;->progressbar:I

    .line 93
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/ProgressBar;

    if-eqz v7, :cond_0

    .line 98
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;-><init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/button/MaterialButton;Landroidx/appcompat/widget/AppCompatCheckBox;Landroid/widget/TextView;Landroid/widget/ProgressBar;)V

    return-object v0

    .line 101
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 102
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 55
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;
    .locals 2

    .line 61
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->moderator_presence_required_view:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 63
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 65
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
