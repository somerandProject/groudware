.class public final Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;
.super Ljava/lang/Object;
.source "LeaveMeetingViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final cancelMeetingView:Lcom/google/android/material/button/MaterialButton;

.field public final endMeetingAllView:Lcom/google/android/material/button/MaterialButton;

.field public final leaveMeetingMsgView:Landroid/widget/LinearLayout;

.field public final leaveMeetingView:Lcom/google/android/material/button/MaterialButton;

.field private final rootView:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/button/MaterialButton;Lcom/google/android/material/button/MaterialButton;Landroid/widget/LinearLayout;Lcom/google/android/material/button/MaterialButton;)V
    .locals 0

    .line 37
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 38
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 39
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->cancelMeetingView:Lcom/google/android/material/button/MaterialButton;

    .line 40
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->endMeetingAllView:Lcom/google/android/material/button/MaterialButton;

    .line 41
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->leaveMeetingMsgView:Landroid/widget/LinearLayout;

    .line 42
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->leaveMeetingView:Lcom/google/android/material/button/MaterialButton;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;
    .locals 8

    .line 72
    sget v0, Lcz/acrobits/gui/softphone/R$id;->cancel_meeting_view:I

    .line 73
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/button/MaterialButton;

    if-eqz v4, :cond_0

    .line 78
    sget v0, Lcz/acrobits/gui/softphone/R$id;->end_meeting_all_view:I

    .line 79
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcom/google/android/material/button/MaterialButton;

    if-eqz v5, :cond_0

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$id;->leave_meeting_msg_view:I

    .line 85
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/LinearLayout;

    if-eqz v6, :cond_0

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$id;->leave_meeting_view:I

    .line 91
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcom/google/android/material/button/MaterialButton;

    if-eqz v7, :cond_0

    .line 96
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;-><init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/button/MaterialButton;Lcom/google/android/material/button/MaterialButton;Landroid/widget/LinearLayout;Lcom/google/android/material/button/MaterialButton;)V

    return-object v0

    .line 99
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 100
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 53
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;
    .locals 2

    .line 59
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->leave_meeting_view:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 61
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 63
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
