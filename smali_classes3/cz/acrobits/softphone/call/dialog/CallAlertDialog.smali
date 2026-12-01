.class public Lcz/acrobits/softphone/call/dialog/CallAlertDialog;
.super Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;
.source "CallAlertDialog.java"


# instance fields
.field private mMessageRes:I

.field private mMessageView:Landroid/widget/TextView;

.field private mNegativeButton:Landroid/widget/Button;

.field private mNegativeButtonRes:I

.field private mPositiveButton:Landroid/widget/Button;

.field private mPositiveButtonRes:I

.field private mTitle:Ljava/lang/String;

.field private mTitleView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 17
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreateView$0$cz-acrobits-softphone-call-dialog-CallAlertDialog(Landroid/view/View;)V
    .locals 0

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->onPositiveButtonClicked()V

    return-void
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-softphone-call-dialog-CallAlertDialog(Landroid/view/View;)V
    .locals 0

    .line 96
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->onNegativeButtonClicked()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 68
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->call_alert_dialog:I

    invoke-virtual {p1, p3, p2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    .line 70
    sget p2, Lcz/acrobits/gui/softphone/R$id;->title:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mTitleView:Landroid/widget/TextView;

    .line 71
    sget p2, Lcz/acrobits/gui/softphone/R$id;->message:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mMessageView:Landroid/widget/TextView;

    .line 72
    sget p2, Lcz/acrobits/gui/softphone/R$id;->positive:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/Button;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mPositiveButton:Landroid/widget/Button;

    .line 73
    sget p2, Lcz/acrobits/gui/softphone/R$id;->negative:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/Button;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mNegativeButton:Landroid/widget/Button;

    .line 75
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mTitle:Ljava/lang/String;

    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    const/16 p3, 0x8

    if-nez p2, :cond_0

    .line 76
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mTitleView:Landroid/widget/TextView;

    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mTitle:Ljava/lang/String;

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 78
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mTitleView:Landroid/widget/TextView;

    invoke-virtual {p2, p3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 80
    :goto_0
    iget p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mMessageRes:I

    if-lez p2, :cond_1

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mMessageView:Landroid/widget/TextView;

    invoke-virtual {v0, p2}, Landroid/widget/TextView;->setText(I)V

    goto :goto_1

    .line 83
    :cond_1
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mMessageView:Landroid/widget/TextView;

    invoke-virtual {p2, p3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 85
    :goto_1
    iget p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mPositiveButtonRes:I

    if-lez p2, :cond_2

    .line 86
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mPositiveButton:Landroid/widget/Button;

    invoke-virtual {v0, p2}, Landroid/widget/Button;->setText(I)V

    goto :goto_2

    .line 88
    :cond_2
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mPositiveButton:Landroid/widget/Button;

    invoke-virtual {p2, p3}, Landroid/widget/Button;->setVisibility(I)V

    .line 90
    :goto_2
    iget p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mNegativeButtonRes:I

    if-lez p2, :cond_3

    .line 91
    iget-object p3, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mNegativeButton:Landroid/widget/Button;

    invoke-virtual {p3, p2}, Landroid/widget/Button;->setText(I)V

    goto :goto_3

    .line 93
    :cond_3
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mNegativeButton:Landroid/widget/Button;

    invoke-virtual {p2, p3}, Landroid/widget/Button;->setVisibility(I)V

    .line 95
    :goto_3
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mPositiveButton:Landroid/widget/Button;

    new-instance p3, Lcz/acrobits/softphone/call/dialog/CallAlertDialog$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/dialog/CallAlertDialog;)V

    invoke-virtual {p2, p3}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 96
    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mNegativeButton:Landroid/widget/Button;

    new-instance p3, Lcz/acrobits/softphone/call/dialog/CallAlertDialog$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/dialog/CallAlertDialog;)V

    invoke-virtual {p2, p3}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-object p1
.end method

.method protected onNegativeButtonClicked()V
    .locals 0

    .line 112
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->dismiss()V

    return-void
.end method

.method protected onPositiveButtonClicked()V
    .locals 0

    .line 105
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->dismiss()V

    return-void
.end method

.method public setMessage(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;
    .locals 0

    .line 41
    iput p1, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mMessageRes:I

    return-object p0
.end method

.method public setNegativeButton(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;
    .locals 0

    .line 57
    iput p1, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mNegativeButtonRes:I

    return-object p0
.end method

.method public setPositiveButton(I)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;
    .locals 0

    .line 49
    iput p1, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mPositiveButtonRes:I

    return-object p0
.end method

.method public setTitle(Ljava/lang/String;)Lcz/acrobits/softphone/call/dialog/CallAlertDialog;
    .locals 0

    .line 33
    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->mTitle:Ljava/lang/String;

    return-object p0
.end method
