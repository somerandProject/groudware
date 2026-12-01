.class public abstract Lcz/acrobits/content/CallActionSheetConfigDialogActivity;
.super Lcz/acrobits/app/Activity;
.source "CallActionSheetConfigDialogActivity.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 26
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method private handleEvent(Lcz/acrobits/libsoftphone/event/Event;Z)V
    .locals 0

    if-eqz p2, :cond_0

    .line 102
    invoke-virtual {p0, p1}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->onPostEvent(Lcz/acrobits/libsoftphone/event/Event;)V

    goto :goto_0

    .line 104
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->onDismissEvent(Lcz/acrobits/libsoftphone/event/Event;)V

    .line 106
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->finish()V

    return-void
.end method

.method private isApplicableForCall(Lcz/acrobits/libsoftphone/data/DialAction;)Z
    .locals 3

    .line 85
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Storage$DialAction;->getActionCount()I

    move-result v0

    const/4 v1, 0x1

    sub-int/2addr v0, v1

    const/4 v2, 0x0

    invoke-static {v2, v0}, Lj$/util/stream/IntStream$-CC;->rangeClosed(II)Lj$/util/stream/IntStream;

    move-result-object v0

    sget-object v2, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda2;

    .line 86
    invoke-interface {v0, v2}, Lj$/util/stream/IntStream;->mapToObj(Lj$/util/function/IntFunction;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v2, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda3;

    invoke-direct {v2, p1}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/libsoftphone/data/DialAction;)V

    .line 87
    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 88
    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    .line 89
    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/data/DialActionItem;

    if-nez p1, :cond_0

    return v1

    .line 94
    :cond_0
    new-instance v0, Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/DialActionItem;->getRewritingXml()Lcz/acrobits/ali/Xml;

    move-result-object p1

    invoke-direct {v0, p1}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Lcz/acrobits/ali/Xml;)V

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/NRewriting;->containsDialAction()Z

    move-result p1

    return p1
.end method

.method static synthetic lambda$isApplicableForCall$2(I)Lcz/acrobits/libsoftphone/data/DialActionItem;
    .locals 0

    .line 86
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Storage$DialAction;->getActionItem(I)Lcz/acrobits/libsoftphone/data/DialActionItem;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/DialActionItem;->clone()Lcz/acrobits/libsoftphone/data/DialActionItem;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$isApplicableForCall$3(Lcz/acrobits/libsoftphone/data/DialAction;Lcz/acrobits/libsoftphone/data/DialActionItem;)Z
    .locals 0

    .line 87
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/DialActionItem;->getAction()Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p1

    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result p0

    return p0
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-content-CallActionSheetConfigDialogActivity(Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;Landroid/content/DialogInterface;I)V
    .locals 2

    .line 54
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->entries:[Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;

    aget-object p3, v0, p3

    iget-object p3, p3, Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;->action:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 55
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/app/Application;->setCurrentActionSheetConfig(Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;)V

    .line 57
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->event:Lcz/acrobits/libsoftphone/event/Event;

    instance-of v0, v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    const-string v1, "dialAction"

    if-eqz v0, :cond_0

    .line 58
    iget-object p2, p1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->event:Lcz/acrobits/libsoftphone/event/Event;

    iget-object p2, p2, Lcz/acrobits/libsoftphone/event/Event;->transients:Lcz/acrobits/ali/Json$Dict;

    invoke-static {p3}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForMessageAction(Lcz/acrobits/libsoftphone/data/DialAction;)Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object p3

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/data/DialActionSet;->asJson()Lcz/acrobits/ali/Json$Dict;

    move-result-object p3

    invoke-virtual {p2, v1, p3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;

    goto :goto_0

    .line 59
    :cond_0
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->event:Lcz/acrobits/libsoftphone/event/Event;

    instance-of v0, v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_2

    .line 61
    invoke-direct {p0, p3}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->isApplicableForCall(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 62
    iget-object p2, p1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->event:Lcz/acrobits/libsoftphone/event/Event;

    iget-object p2, p2, Lcz/acrobits/libsoftphone/event/Event;->transients:Lcz/acrobits/ali/Json$Dict;

    iget-object p3, p3, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {p2, v1, p3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    goto :goto_0

    .line 65
    :cond_1
    sget p1, Lcz/acrobits/gui/R$string;->dial_action_cannot_apply:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 66
    invoke-interface {p2}, Landroid/content/DialogInterface;->dismiss()V

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->finish()V

    return-void

    .line 72
    :cond_2
    :goto_0
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->event:Lcz/acrobits/libsoftphone/event/Event;

    const/4 p2, 0x1

    invoke-direct {p0, p1, p2}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->handleEvent(Lcz/acrobits/libsoftphone/event/Event;Z)V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-content-CallActionSheetConfigDialogActivity(Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;Landroid/content/DialogInterface;)V
    .locals 0

    .line 75
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->event:Lcz/acrobits/libsoftphone/event/Event;

    const/4 p2, 0x0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->handleEvent(Lcz/acrobits/libsoftphone/event/Event;Z)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 7

    .line 35
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 37
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/app/Application;->getCurrentActionSheetConfig()Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;

    move-result-object p1

    if-nez p1, :cond_0

    .line 40
    invoke-virtual {p0}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->finish()V

    return-void

    .line 43
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->dial_action_sheet_title:I

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    .line 44
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v3

    .line 45
    invoke-virtual {v3}, Lcz/acrobits/app/Application;->getCurrentActionSheetConfig()Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;

    move-result-object v3

    iget-object v3, v3, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->event:Lcz/acrobits/libsoftphone/event/Event;

    const/4 v4, 0x0

    .line 46
    invoke-virtual {v3, v4}, Lcz/acrobits/libsoftphone/event/Event;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v3

    .line 44
    invoke-static {v3}, Lcz/acrobits/util/Util;->getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;

    move-result-object v3

    aput-object v3, v2, v4

    .line 43
    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->setTitle(Ljava/lang/CharSequence;)V

    .line 47
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->entries:[Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;

    array-length v0, v0

    new-array v0, v0, [Landroid/text/SpannableString;

    .line 49
    iget-object v1, p1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->entries:[Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;

    array-length v2, v1

    move v3, v4

    :goto_0
    if-ge v4, v2, :cond_1

    aget-object v5, v1, v4

    add-int/lit8 v6, v3, 0x1

    .line 50
    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;->getLabel()Ljava/lang/String;

    move-result-object v5

    invoke-static {v5}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v5

    aput-object v5, v0, v3

    add-int/lit8 v4, v4, 0x1

    move v3, v6

    goto :goto_0

    .line 52
    :cond_1
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    new-instance v2, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/content/CallActionSheetConfigDialogActivity;Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;)V

    invoke-virtual {v1, v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setItems([Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    new-instance v1, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/content/CallActionSheetConfigDialogActivity;Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;)V

    .line 75
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setOnCancelListener(Landroid/content/DialogInterface$OnCancelListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 76
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 77
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 78
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method protected abstract onDismissEvent(Lcz/acrobits/libsoftphone/event/Event;)V
.end method

.method protected abstract onPostEvent(Lcz/acrobits/libsoftphone/event/Event;)V
.end method
