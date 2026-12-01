.class public Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;
.super Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;
.source "AudioRouteSelectionDialog.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnAudioAvailableRoutesChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnAudioRouteChanged;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;
    }
.end annotation


# instance fields
.field private mAudioRouteAdapter:Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;

.field private mAudioRoutes:[Lcz/acrobits/libsoftphone/data/AudioRoute;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method protected bridge synthetic getAdapter()Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->getAdapter()Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;

    move-result-object v0

    return-object v0
.end method

.method protected getAdapter()Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;
    .locals 6

    .line 36
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->getAvailableCallAudioRoutes()[Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->mAudioRoutes:[Lcz/acrobits/libsoftphone/data/AudioRoute;

    .line 37
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 38
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->getCurrentHardwareAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v1

    const/4 v2, 0x0

    move v3, v2

    .line 40
    :goto_0
    iget-object v4, p0, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->mAudioRoutes:[Lcz/acrobits/libsoftphone/data/AudioRoute;

    array-length v5, v4

    if-ge v2, v5, :cond_1

    .line 42
    aget-object v4, v4, v2

    if-ne v4, v1, :cond_0

    move v3, v2

    .line 46
    :cond_0
    invoke-static {v4}, Lcz/acrobits/util/Util;->getAudioRouteName(Lcz/acrobits/libsoftphone/data/AudioRoute;)Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v4

    invoke-virtual {v0, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 49
    :cond_1
    new-instance v1, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v1, v2, v0, v3}, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;-><init>(Landroid/content/Context;Ljava/util/List;I)V

    iput-object v1, p0, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->mAudioRouteAdapter:Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;

    return-object v1
.end method

.method public onAudioAvailableRoutesChanged([Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 0

    .line 66
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->dismiss()V

    return-void
.end method

.method public onAudioRouteChanged(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 2

    .line 74
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->getAvailableCallAudioRoutes()[Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object p1

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->mAudioRouteAdapter:Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;

    if-eqz v0, :cond_0

    array-length p1, p1

    const/4 v1, 0x2

    if-le p1, v1, :cond_0

    .line 76
    invoke-virtual {v0}, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;->notifyDataSetChanged()V

    goto :goto_0

    .line 78
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->dismiss()V

    :goto_0
    return-void
.end method

.method protected onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/widget/AdapterView<",
            "*>;",
            "Landroid/view/View;",
            "IJ)V"
        }
    .end annotation

    .line 58
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->mAudioRoutes:[Lcz/acrobits/libsoftphone/data/AudioRoute;

    aget-object p1, p1, p3

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Audio;->setCallAudioRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    return-void
.end method
