.class public Lcz/acrobits/softphone/call/dialog/CallDialogManager;
.super Ljava/lang/Object;
.source "CallDialogManager.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/dialog/CallDialogManager$PbxDialogListener;,
        Lcz/acrobits/softphone/call/dialog/CallDialogManager$MicPermissionDialogListener;,
        Lcz/acrobits/softphone/call/dialog/CallDialogManager$DtmfConfirmationDialogListener;,
        Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;,
        Lcz/acrobits/softphone/call/dialog/CallDialogManager$CallListItemClickListener;,
        Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;
    }
.end annotation


# instance fields
.field private final mContext:Landroid/content/Context;

.field private final mFragmentManager:Landroidx/fragment/app/FragmentManager;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroidx/fragment/app/FragmentManager;)V
    .locals 0

    .line 74
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 75
    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mContext:Landroid/content/Context;

    .line 76
    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    return-void
.end method


# virtual methods
.method public isShownDialog(Ljava/lang/Class;)Z
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "+",
            "Landroidx/fragment/app/DialogFragment;",
            ">;)Z"
        }
    .end annotation

    .line 196
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentManager;->getFragments()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/softphone/call/dialog/CallDialogManager$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$$ExternalSyntheticLambda0;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result p1

    return p1
.end method

.method public showAudioRouteSelectionDialog()V
    .locals 3

    .line 83
    const-class v0, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 86
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;-><init>()V

    .line 87
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    const-class v2, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;

    const-string v2, "AudioRouteSelectionDialog"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public showCallInfoDialog()V
    .locals 3

    .line 159
    const-class v0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 162
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;-><init>()V

    .line 163
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    const-class v2, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;

    const-string v2, "CallInfoDialog"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public showCallListDialog(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;Lcz/acrobits/softphone/call/dialog/CallDialogManager$CallListItemClickListener;)V
    .locals 1

    .line 171
    const-class v0, Lcz/acrobits/softphone/call/dialog/CallListDialog;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 174
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallListDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/dialog/CallListDialog;-><init>()V

    .line 175
    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->init(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;Lcz/acrobits/softphone/call/dialog/CallDialogManager$CallListItemClickListener;)V

    .line 176
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    const-class p2, Lcz/acrobits/softphone/call/dialog/CallListDialog;

    const-string p2, "CallListDialog"

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/dialog/CallListDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public showCallTransferDialog()V
    .locals 3

    .line 145
    const-class v0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 148
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;-><init>()V

    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mContext:Landroid/content/Context;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->no_suitable_calls:I

    .line 149
    invoke-virtual {v1, v2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setTitle(Ljava/lang/String;)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->att_transfer_group_call:I

    .line 150
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setMessage(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object v0

    const v1, 0x104000a

    .line 151
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setPositiveButton(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object v0

    .line 152
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    const-class v2, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    const-string v2, "CallAlertDialog"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public showCameraSelectionDialog(Ljava/util/Set;Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/data/CameraInfo$Position;",
            ">;",
            "Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;",
            ")V"
        }
    .end annotation

    .line 184
    const-class v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 187
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;-><init>()V

    .line 188
    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->init(Ljava/util/Set;Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;)V

    .line 189
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    const-class p2, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;

    const-string p2, "CameraSelectionDialog"

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public showDtmfConfirmationDialog(Ljava/lang/String;Lcz/acrobits/softphone/call/dialog/CallDialogManager$DtmfConfirmationDialogListener;)V
    .locals 4

    .line 130
    const-class v0, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 133
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;-><init>()V

    .line 134
    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;->setDtmfConfirmationDialogListener(Lcz/acrobits/softphone/call/dialog/CallDialogManager$DtmfConfirmationDialogListener;)V

    .line 135
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mContext:Landroid/content/Context;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->do_you_want_to_dial_1:I

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    invoke-virtual {p2, v1, v2}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;->setTitle(Ljava/lang/String;)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->lbl_dial:I

    .line 136
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setPositiveButton(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->dismiss:I

    .line 137
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setNegativeButton(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    .line 138
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    const-class p2, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;

    const-string p2, "DtmfConfirmationDialog"

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public showMicPermissionDialog(Lcz/acrobits/softphone/call/dialog/CallDialogManager$MicPermissionDialogListener;)V
    .locals 2

    .line 114
    const-class v0, Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 117
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;-><init>()V

    .line 118
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;->setMicPermissionDialogListener(Lcz/acrobits/softphone/call/dialog/CallDialogManager$MicPermissionDialogListener;)V

    .line 119
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mContext:Landroid/content/Context;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->permission_denied:I

    invoke-virtual {p1, v1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;->setTitle(Ljava/lang/String;)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$string;->microphone_denied_permanently:I

    .line 120
    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setMessage(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$string;->settings:I

    .line 121
    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setPositiveButton(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object p1

    const/high16 v1, 0x1040000

    .line 122
    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setNegativeButton(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    .line 123
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    const-class v1, Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;

    const-string v1, "MicPermissionDialog"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public showPbxDialog(Ljava/lang/String;ZLcz/acrobits/softphone/call/dialog/CallDialogManager$PbxDialogListener;)V
    .locals 2

    .line 94
    const-class v0, Lcz/acrobits/softphone/call/dialog/PbxDialog;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 97
    :cond_0
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    .line 98
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mContext:Landroid/content/Context;

    if-eqz p2, :cond_2

    if-eqz v0, :cond_1

    .line 99
    sget p2, Lcz/acrobits/gui/softphone/R$string;->unknown_pbx:I

    goto :goto_0

    :cond_1
    sget p2, Lcz/acrobits/gui/softphone/R$string;->pbx_name:I

    goto :goto_0

    :cond_2
    if-eqz v0, :cond_3

    .line 100
    sget p2, Lcz/acrobits/gui/softphone/R$string;->unknown_party:I

    goto :goto_0

    :cond_3
    sget p2, Lcz/acrobits/gui/softphone/R$string;->party_name:I

    .line 98
    :goto_0
    invoke-virtual {v1, p2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p2

    .line 101
    new-instance v0, Lcz/acrobits/softphone/call/dialog/PbxDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/dialog/PbxDialog;-><init>()V

    .line 102
    invoke-virtual {v0, p3}, Lcz/acrobits/softphone/call/dialog/PbxDialog;->setPbxDialogListener(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PbxDialogListener;)V

    .line 103
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/dialog/PbxDialog;->setId(Ljava/lang/String;)Lcz/acrobits/softphone/call/dialog/PbxDialog;

    move-result-object p1

    .line 104
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/dialog/PbxDialog;->setTitle(Ljava/lang/String;)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->confirm:I

    .line 105
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setPositiveButton(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    move-result-object p1

    const/high16 p2, 0x1040000

    .line 106
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->setNegativeButton(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;

    .line 107
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->mFragmentManager:Landroidx/fragment/app/FragmentManager;

    const-class p2, Lcz/acrobits/softphone/call/dialog/PbxDialog;

    const-string p2, "PbxDialog"

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/dialog/PbxDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method
