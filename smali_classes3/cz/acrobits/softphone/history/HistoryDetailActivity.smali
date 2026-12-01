.class public Lcz/acrobits/softphone/history/HistoryDetailActivity;
.super Lcz/acrobits/softphone/app/DetailActivity;
.source "HistoryDetailActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/DetailActivity<",
        "Lcz/acrobits/softphone/history/HistoryDetailAdapter;",
        ">;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;"
    }
.end annotation


# static fields
.field static final synthetic $assertionsDisabled:Z = false

.field public static final EXTRA_HISTORY_GROUP:Ljava/lang/String; = "history_group"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mEditMode:Z

.field private mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;


# direct methods
.method static bridge synthetic -$$Nest$mhandleDialAction(Lcz/acrobits/softphone/history/HistoryDetailActivity;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->handleDialAction(Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 49
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/history/HistoryDetailActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 45
    invoke-direct {p0}, Lcz/acrobits/softphone/app/DetailActivity;-><init>()V

    return-void
.end method

.method private endEditMode()V
    .locals 1

    .line 105
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mEditMode:Z

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 107
    iput-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mEditMode:Z

    .line 108
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getHistoryAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->endEditMode()V

    .line 109
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getAdapter()Lcz/acrobits/softphone/app/DetailActivityAdapter;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->notifyDataSetChanged()V

    .line 110
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->setupNavigationIcon()V

    .line 111
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->initializeMenu()V

    return-void
.end method

.method private getHistoryAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;
    .locals 1

    .line 261
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getAdapter()Lcz/acrobits/softphone/app/DetailActivityAdapter;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    return-object v0
.end method

.method private handleDialAction(Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 3

    .line 335
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callBackUsingSameAccount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 337
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/Event;

    .line 338
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Event;->getAccountId()Ljava/lang/String;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/history/HistoryUtil;->callUsingSameAccount(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    goto :goto_0

    .line 342
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    const/4 v1, 0x0

    const-string v2, "history_detail_activity"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    :goto_0
    return-void
.end method

.method private isValidEvent(Lcz/acrobits/libsoftphone/event/Event;)Z
    .locals 2

    const/4 v0, 0x0

    .line 416
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/Event;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object p1

    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    .line 417
    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v0

    .line 416
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method static synthetic lambda$onDeleteClicked$3(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 145
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$onDeleteClicked$5(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 157
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method private loadHistoryGroup()V
    .locals 2

    .line 65
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "history_group"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getBundleExtra(Ljava/lang/String;)Landroid/os/Bundle;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 66
    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/history/HistoryGroup;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    if-nez v0, :cond_1

    .line 69
    sget-object v0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "No history group in extras."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 70
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->finish()V

    return-void

    .line 73
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryGroup;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 75
    sget-object v0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Empty history group."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 76
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->finish()V

    .line 78
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryGroup;->updateGroupInfo()V

    return-void
.end method

.method private onDeleteClicked()V
    .locals 4

    .line 118
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getHistoryAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->getSelectedItems()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 120
    sget v0, Lcz/acrobits/gui/softphone/R$string;->select_items_to_delete:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_1

    .line 124
    :cond_0
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 126
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getHistoryAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->getSelectedItems()Ljava/util/Set;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/softphone/history/HistoryUtil;->hasRecordingProtectedByIds(Ljava/util/Collection;)Z

    move-result v1

    const/high16 v2, 0x1040000

    if-eqz v1, :cond_1

    .line 128
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_calls_title:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 129
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_selected_items_with_recording_protected:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 131
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_anyway_option:I

    new-instance v3, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda0;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/history/HistoryDetailActivity;)V

    invoke-virtual {v0, v1, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 138
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_unprotected_option:I

    new-instance v3, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/history/HistoryDetailActivity;)V

    invoke-virtual {v0, v1, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 145
    sget-object v1, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda3;

    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNeutralButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    goto :goto_0

    .line 149
    :cond_1
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_selected_items:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    const v1, 0x104000a

    .line 150
    new-instance v3, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda2;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/history/HistoryDetailActivity;)V

    invoke-virtual {v0, v1, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 157
    sget-object v1, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda4;

    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 161
    :goto_0
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 162
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->show()Landroidx/appcompat/app/AlertDialog;

    :goto_1
    return-void
.end method

.method private queryEvent(J)Lcz/acrobits/libsoftphone/event/Event;
    .locals 2

    .line 404
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Long;

    .line 405
    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    const/4 p2, 0x0

    aput-object p1, v1, p2

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->eventIds:[Ljava/lang/Long;

    .line 407
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length p1, p1

    if-lez p1, :cond_0

    .line 408
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    aget-object p1, p1, p2

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method private queryRecentEvents()[Lcz/acrobits/libsoftphone/event/Event;
    .locals 3

    .line 392
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    .line 393
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->streamKey:Ljava/lang/String;

    .line 394
    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->remoteUserPattern:Ljava/lang/String;

    .line 395
    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result v2

    add-int/lit8 v2, v2, -0x1

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->newerThan:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 397
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    return-object v0
.end method

.method private startEditMode()V
    .locals 5

    .line 85
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mEditMode:Z

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 87
    iput-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mEditMode:Z

    .line 88
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getHistoryAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->startEditMode()V

    .line 90
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getToolbar()Landroidx/appcompat/widget/Toolbar;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_close_search:I

    invoke-virtual {v1, v2}, Landroidx/appcompat/widget/Toolbar;->setNavigationIcon(I)V

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getToolbar()Landroidx/appcompat/widget/Toolbar;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda5;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/history/HistoryDetailActivity;)V

    invoke-virtual {v1, v2}, Landroidx/appcompat/widget/Toolbar;->setNavigationOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getToolbar()Landroidx/appcompat/widget/Toolbar;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v1

    .line 93
    invoke-interface {v1}, Landroid/view/Menu;->clear()V

    const/4 v2, 0x0

    const-string v3, ""

    .line 94
    invoke-interface {v1, v2, v0, v2, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    move-result-object v3

    .line 95
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_delete_white:I

    invoke-interface {v3, v4}, Landroid/view/MenuItem;->setIcon(I)Landroid/view/MenuItem;

    .line 96
    sget v4, Lcz/acrobits/gui/softphone/R$string;->delete:I

    invoke-interface {v3, v4}, Landroid/view/MenuItem;->setTitle(I)Landroid/view/MenuItem;

    .line 97
    invoke-interface {v3, v0}, Landroid/view/MenuItem;->setShowAsAction(I)V

    .line 98
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    return-void
.end method

.method private stopRecording()V
    .locals 2

    .line 382
    const-class v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-static {v0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    .line 383
    invoke-virtual {v0}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying()Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 v1, 0x0

    .line 384
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    :cond_0
    return-void
.end method


# virtual methods
.method protected bridge synthetic createAdapter()Lcz/acrobits/softphone/app/DetailActivityAdapter;
    .locals 1

    .line 45
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->createAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    move-result-object v0

    return-object v0
.end method

.method protected createAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;
    .locals 3

    .line 224
    new-instance v0, Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    const-string v2, "@toolbar_background"

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    invoke-direct {v0, p0, v1, v2}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/history/HistoryGroup;I)V

    return-object v0
.end method

.method protected initializeHeader(Landroid/view/ViewGroup;)V
    .locals 5

    .line 269
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->initializeHeader(Landroid/view/ViewGroup;)V

    .line 271
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account_info:I

    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->setAccountInfo(Landroid/view/View;)V

    .line 273
    sget v0, Lcz/acrobits/gui/softphone/R$id;->info_number_row:I

    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v0

    const/4 v1, 0x0

    .line 274
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 275
    new-instance v2, Lcz/acrobits/util/GestureDetector;

    new-instance v3, Lcz/acrobits/softphone/history/HistoryDetailActivity$1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity$1;-><init>(Lcz/acrobits/softphone/history/HistoryDetailActivity;)V

    const-string v4, "History detail"

    invoke-direct {v2, v4, v3}, Lcz/acrobits/util/GestureDetector;-><init>(Ljava/lang/String;Lcz/acrobits/util/GestureDetector$GestureListener;)V

    .line 303
    invoke-virtual {v2, v0}, Lcz/acrobits/util/GestureDetector;->setToView(Landroid/view/View;)V

    .line 305
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_label:I

    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    .line 306
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v2}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/libsoftphone/event/StreamParty;->contactLabel:Ljava/lang/String;

    invoke-static {v2}, Lcz/acrobits/theme/Strings;->get(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 307
    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-nez v3, :cond_0

    .line 310
    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 311
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 314
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    .line 315
    invoke-virtual {v2}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentOriginalTransportUri()Ljava/lang/String;

    move-result-object v2

    invoke-direct {v0, v2}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    .line 316
    sget v2, Lcz/acrobits/gui/softphone/R$id;->number:I

    invoke-virtual {p1, v2}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    .line 317
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadable()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 318
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getCountryOlympicCode()Ljava/lang/String;

    move-result-object v0

    .line 319
    sget-object v2, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    sget-object v4, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    .line 320
    invoke-virtual {v0, v4}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v0

    aput-object v0, v3, v1

    const-string v0, "flag_%s"

    invoke-static {v2, v0, v3}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    .line 319
    invoke-static {v0}, Lcz/acrobits/reflect/Resourceflector;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 321
    sget v2, Lcz/acrobits/gui/softphone/R$id;->flag:I

    invoke-virtual {p1, v2}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/ImageView;

    if-eqz v0, :cond_1

    .line 324
    invoke-virtual {v2, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 325
    invoke-virtual {v2, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 328
    :cond_1
    sget v0, Lcz/acrobits/gui/softphone/R$id;->quick_actions:I

    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->findViewById(I)Landroid/view/View;

    move-result-object p1

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method protected initializeMenu()V
    .locals 3

    .line 232
    invoke-super {p0}, Lcz/acrobits/softphone/app/DetailActivity;->initializeMenu()V

    .line 233
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getToolbar()Landroidx/appcompat/widget/Toolbar;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v0

    .line 234
    sget v1, Lcz/acrobits/gui/softphone/R$string;->edit:I

    const/4 v2, 0x0

    invoke-interface {v0, v2, v2, v2, v1}, Landroid/view/Menu;->add(IIII)Landroid/view/MenuItem;

    .line 235
    sget-object v1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    return-void
.end method

.method public synthetic lambda$onDeleteClicked$1$cz-acrobits-softphone-history-HistoryDetailActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 133
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getHistoryAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->deleteSelectedItems()V

    .line 134
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->endEditMode()V

    .line 135
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$onDeleteClicked$2$cz-acrobits-softphone-history-HistoryDetailActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 140
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getHistoryAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->deleteUnprotectedSelectedItems()V

    .line 141
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->endEditMode()V

    .line 142
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$onDeleteClicked$4$cz-acrobits-softphone-history-HistoryDetailActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 152
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getHistoryAdapter()Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/softphone/history/HistoryDetailAdapter;->deleteSelectedItems()V

    .line 153
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->endEditMode()V

    .line 154
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$startEditMode$0$cz-acrobits-softphone-history-HistoryDetailActivity(Landroid/view/View;)V
    .locals 0

    .line 91
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->endEditMode()V

    return-void
.end method

.method protected loadDetailInfo()Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/softphone/app/DetailActivity<",
            "Lcz/acrobits/softphone/history/HistoryDetailAdapter;",
            ">.DetailInfo;"
        }
    .end annotation

    .line 171
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->loadHistoryGroup()V

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    const/4 v1, 0x0

    .line 174
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->resolveContactPriority(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v2

    const/4 v3, 0x2

    const/4 v4, 0x1

    const/4 v5, 0x0

    const/4 v6, -0x1

    sparse-switch v2, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v2, "qd"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    move v6, v3

    goto :goto_0

    :sswitch_1
    const-string v2, "contacts"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    goto :goto_0

    :cond_1
    move v6, v4

    goto :goto_0

    :sswitch_2
    const-string v2, "smartContacts"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    goto :goto_0

    :cond_2
    move v6, v5

    :goto_0
    packed-switch v6, :pswitch_data_0

    goto :goto_1

    .line 178
    :pswitch_0
    iget-object v1, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    .line 180
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->getQuickDialStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v2

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object v1

    if-nez v1, :cond_3

    .line 182
    sget-object v1, Lcz/acrobits/softphone/history/HistoryDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v4, [Ljava/lang/Object;

    iget-object v6, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    aput-object v6, v2, v5

    const-string v6, "Could not find QuickDial item %s"

    invoke-virtual {v1, v6, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_1

    .line 184
    :cond_3
    new-instance v0, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;

    invoke-direct {v0, p0, v1}, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;-><init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    return-object v0

    .line 192
    :pswitch_1
    iget-object v1, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    if-nez v1, :cond_6

    .line 194
    sget-object v1, Lcz/acrobits/softphone/history/HistoryDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v4, [Ljava/lang/Object;

    iget-object v6, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    aput-object v6, v2, v5

    const-string v6, "Could not find contact %s"

    invoke-virtual {v1, v6, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 205
    :goto_1
    iget-object v1, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    if-nez v1, :cond_5

    .line 207
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v2, v5}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v2

    if-ne v2, v4, :cond_4

    .line 208
    sget v1, Lcz/acrobits/gui/softphone/R$string;->incoming_number:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    goto :goto_2

    .line 209
    :cond_4
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v2, v5}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v2

    if-ne v2, v3, :cond_5

    .line 210
    sget v1, Lcz/acrobits/gui/softphone/R$string;->dialed_number:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 212
    :cond_5
    :goto_2
    new-instance v2, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;

    iget-object v3, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    new-instance v4, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    .line 215
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentOriginalTransportUri()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v4, v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadable()Ljava/lang/String;

    move-result-object v0

    .line 213
    invoke-static {v3, v1, v0}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-direct {v2, p0, v0}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;-><init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/contact/Contact;)V

    return-object v2

    .line 197
    :cond_6
    new-instance v0, Lcz/acrobits/contact/Contact;

    invoke-direct {v0, v1}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 198
    new-instance v1, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;-><init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/contact/Contact;)V

    return-object v1

    nop

    :sswitch_data_0
    .sparse-switch
        -0x501a7ec4 -> :sswitch_2
        -0x21d29fad -> :sswitch_1
        0xe13 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public onBackPressed()V
    .locals 1

    .line 369
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mEditMode:Z

    if-eqz v0, :cond_0

    .line 371
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->endEditMode()V

    return-void

    .line 374
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->stopRecording()V

    .line 375
    invoke-super {p0}, Lcz/acrobits/softphone/app/DetailActivity;->onBackPressed()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 58
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->onCreate(Landroid/os/Bundle;)V

    return-void
.end method

.method public onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 3

    .line 425
    iget-boolean p2, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->many:Z

    if-nez p2, :cond_7

    iget-object p2, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    array-length p2, p2

    if-nez p2, :cond_0

    goto :goto_1

    .line 428
    :cond_0
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    const/4 p2, 0x0

    aget-wide v0, p1, p2

    .line 429
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->queryEvent(J)Lcz/acrobits/libsoftphone/event/Event;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 430
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v2, v0, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->get(J)Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-nez p1, :cond_2

    if-eqz v0, :cond_1

    .line 437
    iget-object p1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/history/HistoryGroup;->remove(Ljava/lang/Object;)Z

    .line 438
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->notifyDataSetChanged()V

    :cond_1
    return-void

    :cond_2
    if-eqz v0, :cond_3

    .line 446
    iget-object p1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->update(J)Z

    .line 447
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->notifyDataSetChanged()V

    return-void

    .line 452
    :cond_3
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->isValidEvent(Lcz/acrobits/libsoftphone/event/Event;)Z

    move-result p1

    if-nez p1, :cond_4

    return-void

    .line 457
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->queryRecentEvents()[Lcz/acrobits/libsoftphone/event/Event;

    move-result-object p1

    .line 458
    array-length v0, p1

    if-nez v0, :cond_5

    return-void

    .line 461
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryGroup;->clear()V

    .line 463
    array-length v0, p1

    :goto_0
    if-ge p2, v0, :cond_6

    aget-object v1, p1, p2

    .line 464
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->add(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    add-int/lit8 p2, p2, 0x1

    goto :goto_0

    .line 466
    :cond_6
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->notifyDataSetChanged()V

    :cond_7
    :goto_1
    return-void
.end method

.method public onMenuItemClick(Landroid/view/MenuItem;)Z
    .locals 2

    .line 243
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    if-nez v0, :cond_1

    .line 245
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mEditMode:Z

    if-eqz v0, :cond_0

    .line 246
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->endEditMode()V

    goto :goto_0

    .line 248
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->startEditMode()V

    goto :goto_0

    .line 250
    :cond_1
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_2

    .line 252
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->onDeleteClicked()V

    .line 254
    :cond_2
    :goto_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->onMenuItemClick(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method protected setAccountInfo(Landroid/view/View;)V
    .locals 4

    .line 351
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showAccountTitleInHistory:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 352
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity;->mHistoryGroup:Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-static {v0}, Lcz/acrobits/softphone/history/HistoryUtil;->getHistoryGroupAccounts(Lcz/acrobits/softphone/history/HistoryGroup;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_1

    :cond_0
    const/4 v1, 0x0

    .line 357
    invoke-virtual {p1, v1}, Landroid/view/View;->setVisibility(I)V

    .line 358
    sget v1, Lcz/acrobits/gui/softphone/R$id;->account_header:I

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 359
    sget v2, Lcz/acrobits/gui/softphone/R$id;->account_label:I

    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    .line 360
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v2

    const/4 v3, 0x1

    if-ne v2, v3, :cond_1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->account:I

    goto :goto_0

    :cond_1
    sget v2, Lcz/acrobits/gui/softphone/R$string;->accounts:I

    :goto_0
    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const-string v1, ", "

    .line 361
    invoke-static {v1, v0}, Landroid/text/TextUtils;->join(Ljava/lang/CharSequence;Ljava/lang/Iterable;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void

    :cond_2
    :goto_1
    const/16 v0, 0x8

    .line 354
    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method
