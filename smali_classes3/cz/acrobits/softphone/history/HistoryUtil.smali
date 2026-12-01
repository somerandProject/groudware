.class public Lcz/acrobits/softphone/history/HistoryUtil;
.super Ljava/lang/Object;
.source "HistoryUtil.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 34
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/history/HistoryUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/history/HistoryUtil;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 31
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static callUsingSameAccount(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 2

    .line 40
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 42
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->isAccountEnabled(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 v0, 0x0

    const-string v1, "history"

    .line 45
    invoke-static {p1, p2, v1, v0, p0}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Z

    goto :goto_0

    .line 50
    :cond_0
    invoke-static {v0, p1, p2}, Lcz/acrobits/softphone/history/HistoryUtil;->displayAccountDisabledDialog(Lcz/acrobits/libsoftphone/account/AccountXml;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    :goto_0
    return-void
.end method

.method public static displayAccountDisabledDialog(Lcz/acrobits/libsoftphone/account/AccountXml;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 8

    .line 60
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-nez v0, :cond_0

    .line 63
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->displayNoAccountToast()V

    return-void

    :cond_0
    const-string v1, "title"

    .line 66
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 68
    new-instance v2, Landroid/app/AlertDialog$Builder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    invoke-direct {v2, v3}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-nez p0, :cond_1

    .line 71
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->call_back_account_unavailable:I

    new-array v3, v3, [Ljava/lang/Object;

    aput-object v0, v3, v4

    invoke-virtual {p0, v1, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v2, p0}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    goto :goto_0

    .line 74
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$string;->call_back_account_disabled:I

    const/4 v7, 0x2

    new-array v7, v7, [Ljava/lang/Object;

    aput-object v0, v7, v4

    .line 76
    invoke-virtual {p0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    aput-object p0, v7, v3

    .line 74
    invoke-virtual {v5, v6, v7}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v2, p0}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 78
    :goto_0
    invoke-virtual {v2, v4}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    move-result-object p0

    .line 79
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    const v1, 0x104000a

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/history/HistoryUtil$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/history/HistoryUtil$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    invoke-virtual {p0, v0, v1}, Landroid/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    move-result-object p0

    .line 81
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    const/high16 p2, 0x1040000

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    const/4 p2, 0x0

    invoke-virtual {p0, p1, p2}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    move-result-object p0

    .line 82
    invoke-virtual {p0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    move-result-object p0

    .line 83
    invoke-virtual {p0}, Landroid/app/AlertDialog;->show()V

    return-void
.end method

.method public static getCallEvents(Ljava/util/Collection;)Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/history/HistoryGroup;",
            ">;)",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 140
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 141
    invoke-interface {p0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/history/HistoryGroup;

    .line 142
    invoke-interface {v0, v1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public static getHistoryFragment()Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;
    .locals 2

    .line 169
    invoke-static {}, Lcz/acrobits/softphone/history/HistoryUtil;->getHistorySources()Ljava/lang/String;

    move-result-object v0

    .line 170
    invoke-virtual {v0}, Ljava/lang/String;->toLowerCase()Ljava/lang/String;

    move-result-object v0

    const-string v1, "eventhistory"

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 171
    new-instance v0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;-><init>()V

    return-object v0

    .line 173
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;-><init>()V

    return-object v0
.end method

.method protected static getHistoryGroupAccounts(Lcz/acrobits/softphone/history/HistoryGroup;)Ljava/util/ArrayList;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/history/HistoryGroup;",
            ")",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 90
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :cond_0
    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 93
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountName()Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 94
    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->contains(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_0

    .line 95
    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_1
    return-object v0
.end method

.method public static getHistorySources()Ljava/lang/String;
    .locals 1

    .line 180
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callLogSources:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public static hasRecordingProtected(Ljava/util/Collection;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;)Z"
        }
    .end annotation

    .line 128
    invoke-interface {p0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :cond_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 130
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecordingProtected()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p0, 0x1

    return p0

    :cond_1
    const/4 p0, 0x0

    return p0
.end method

.method public static hasRecordingProtectedByIds(Ljava/util/Collection;)Z
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Ljava/lang/Long;",
            ">;)Z"
        }
    .end annotation

    .line 116
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    const/4 v1, 0x0

    new-array v2, v1, [Ljava/lang/Long;

    .line 117
    invoke-interface {p0, v2}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p0

    check-cast p0, [Ljava/lang/Long;

    iput-object p0, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->eventIds:[Ljava/lang/Long;

    const/4 p0, 0x1

    .line 118
    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    iput-object v2, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecordingProtected:Ljava/lang/Boolean;

    .line 119
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    .line 121
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v0, v0

    if-lez v0, :cond_0

    move v1, p0

    :cond_0
    return v1
.end method

.method public static hasRecordingProtectedInHistory()Z
    .locals 3

    .line 104
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    .line 105
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->streamKey:Ljava/lang/String;

    const/4 v1, 0x1

    .line 106
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    iput-object v2, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecordingProtected:Ljava/lang/Boolean;

    .line 107
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    .line 109
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v0, v0

    if-lez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method static synthetic lambda$displayAccountDisabledDialog$0(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Landroid/content/DialogInterface;I)V
    .locals 0

    const-string p2, "History"

    const/4 p3, 0x0

    .line 80
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    return-void
.end method

.method public static performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 1

    .line 151
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 153
    sget-object p0, Lcz/acrobits/softphone/history/HistoryUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "Can\'t call empty number"

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void

    .line 156
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callBackUsingSameAccount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 158
    invoke-static {p1, p0, p2}, Lcz/acrobits/softphone/history/HistoryUtil;->callUsingSameAccount(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void

    :cond_1
    const/4 p1, 0x0

    const-string v0, "history"

    .line 162
    invoke-static {p0, p2, v0, p1}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    return-void
.end method
