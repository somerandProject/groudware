.class public Lcz/acrobits/softphone/call/dialog/CallListDialog;
.super Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;
.source "CallListDialog.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallHoldStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;


# instance fields
.field private mCallAdapter:Lcz/acrobits/softphone/call/adapter/CallAdapter;

.field private mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

.field private mCallListItemClickListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$CallListItemClickListener;

.field private mCallListView:Landroid/widget/ListView;

.field private mListHeaderView:Landroid/widget/TextView;

.field mOnItemClickListener:Landroid/widget/AdapterView$OnItemClickListener;

.field private mPickType:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 24
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;-><init>()V

    .line 174
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallListDialog$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/dialog/CallListDialog;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mOnItemClickListener:Landroid/widget/AdapterView$OnItemClickListener;

    return-void
.end method

.method private getHeaderText(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)Ljava/lang/String;
    .locals 1

    .line 96
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CallListDialog$1;->$SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_2

    const/4 v0, 0x2

    if-eq p1, v0, :cond_1

    const/4 v0, 0x3

    if-eq p1, v0, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    .line 105
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->pick_call_switch:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 102
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->pick_a_call_to_transfer_to:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 99
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->pick_a_call_to_join_into_conference:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    :goto_0
    return-object p1
.end method

.method private setListHeaderText(Ljava/lang/String;)V
    .locals 1

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mListHeaderView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mListHeaderView:Landroid/widget/TextView;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method

.method private updateCallList()V
    .locals 2

    .line 77
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    const/4 v1, 0x2

    if-ge v0, v1, :cond_0

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->dismiss()V

    goto :goto_0

    .line 80
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallAdapter:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->notifyDataSetChanged()V

    :goto_0
    return-void
.end method


# virtual methods
.method public init(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;Lcz/acrobits/softphone/call/dialog/CallDialogManager$CallListItemClickListener;)V
    .locals 0

    .line 44
    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 45
    iput-object p3, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallListItemClickListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$CallListItemClickListener;

    .line 46
    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mPickType:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-call-dialog-CallListDialog(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 176
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallAdapter:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    invoke-virtual {p1, p3}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->mConference:Ljava/lang/String;

    .line 179
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallAdapter:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    invoke-virtual {p2}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getPickType()I

    move-result p2

    const/4 p4, 0x1

    const/4 p5, 0x0

    if-eq p2, p4, :cond_3

    const/4 p4, 0x2

    if-eq p2, p4, :cond_2

    const/4 p4, 0x3

    if-eq p2, p4, :cond_1

    .line 193
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallAdapter:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->isConference()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 194
    sget-object p2, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AnotherCallConference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    goto :goto_0

    .line 195
    :cond_0
    sget-object p2, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AnotherCall:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    .line 196
    :goto_0
    iget-object p4, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallAdapter:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    invoke-virtual {p4, p3}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object p4

    invoke-virtual {p4}, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->isConference()Z

    move-result p4

    if-nez p4, :cond_4

    .line 197
    iget-object p4, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallAdapter:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    invoke-virtual {p4, p3}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;

    iget-object p5, p3, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;->mEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    goto :goto_1

    .line 188
    :cond_1
    sget-object p2, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Switch:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    goto :goto_1

    .line 185
    :cond_2
    sget-object p2, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AttendedTransfer:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    goto :goto_1

    .line 182
    :cond_3
    sget-object p2, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Conference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    .line 201
    :cond_4
    :goto_1
    iget-object p3, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallListItemClickListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$CallListItemClickListener;

    if-eqz p3, :cond_5

    .line 202
    invoke-interface {p3, p2, p5, p1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$CallListItemClickListener;->onCallListItemClick(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)V

    .line 204
    :cond_5
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->dismiss()V

    return-void
.end method

.method public onCallHoldStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$HoldStates;)V
    .locals 2

    .line 158
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz p2, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide p1

    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    cmp-long p1, p1, v0

    if-nez p1, :cond_0

    .line 159
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->updateCallList()V

    :cond_0
    return-void
.end method

.method public onCallRepositoryChanged()V
    .locals 0

    .line 149
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->updateCallList()V

    return-void
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 0

    .line 141
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->updateCallList()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 55
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->call_list:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 57
    sget p2, Lcz/acrobits/gui/softphone/R$id;->call_list_header:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mListHeaderView:Landroid/widget/TextView;

    .line 58
    sget p2, Lcz/acrobits/gui/softphone/R$id;->callList:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/ListView;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallListView:Landroid/widget/ListView;

    .line 60
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p2

    .line 61
    invoke-static {p2}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p3

    .line 62
    new-instance v0, Lcz/acrobits/softphone/call/adapter/CallAdapter;

    invoke-direct {v0, p2, p3}, Lcz/acrobits/softphone/call/adapter/CallAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/imageloader/ImageLoader;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallAdapter:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    .line 63
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallListView:Landroid/widget/ListView;

    invoke-virtual {p2, v0}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 65
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallListView:Landroid/widget/ListView;

    iget-object p3, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mOnItemClickListener:Landroid/widget/AdapterView$OnItemClickListener;

    invoke-virtual {p2, p3}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 66
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->updateCallList()V

    .line 67
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mPickType:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->getHeaderText(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->setListHeaderText(Ljava/lang/String;)V

    .line 68
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mPickType:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->setCallPickType(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V

    return-object p1
.end method

.method public onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 4

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_1

    .line 168
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    cmp-long p1, v0, v2

    if-eqz p1, :cond_0

    goto :goto_0

    .line 171
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->updateCallList()V

    :cond_1
    :goto_0
    return-void
.end method

.method public setCallPickType(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V
    .locals 3

    .line 117
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CallListDialog$1;->$SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x3

    const/4 v1, 0x2

    const/4 v2, 0x1

    if-eq p1, v2, :cond_1

    if-eq p1, v1, :cond_0

    if-eq p1, v0, :cond_2

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    move v0, v1

    goto :goto_0

    :cond_1
    move v0, v2

    .line 132
    :cond_2
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallListDialog;->mCallAdapter:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->setPickType(I)V

    return-void
.end method
