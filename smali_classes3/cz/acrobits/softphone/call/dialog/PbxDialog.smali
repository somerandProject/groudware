.class public Lcz/acrobits/softphone/call/dialog/PbxDialog;
.super Lcz/acrobits/softphone/call/dialog/CallAlertDialog;
.source "PbxDialog.java"


# instance fields
.field private mEditText:Landroid/widget/EditText;

.field private mId:Ljava/lang/String;

.field private mInputMethodManager:Landroid/view/inputmethod/InputMethodManager;

.field private mLayout:Landroid/widget/FrameLayout;

.field mPbxDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PbxDialogListener;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;-><init>()V

    return-void
.end method

.method private hideSoftInputFromWindow()V
    .locals 3

    .line 80
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mInputMethodManager:Landroid/view/inputmethod/InputMethodManager;

    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v1}, Landroid/widget/EditText;->getWindowToken()Landroid/os/IBinder;

    move-result-object v1

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/inputmethod/InputMethodManager;->hideSoftInputFromWindow(Landroid/os/IBinder;I)Z

    return-void
.end method

.method private onSaSVerified(Ljava/lang/String;Z)V
    .locals 1

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mPbxDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PbxDialogListener;

    if-eqz v0, :cond_0

    .line 88
    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PbxDialogListener;->onSaSVerified(Ljava/lang/String;Z)V

    :cond_0
    return-void
.end method


# virtual methods
.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 43
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;

    move-result-object p3

    .line 44
    sget v0, Lcz/acrobits/gui/softphone/R$id;->custom_view:I

    invoke-virtual {p3, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/FrameLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mLayout:Landroid/widget/FrameLayout;

    .line 45
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->pbx_edit_text:I

    invoke-virtual {p1, v0, p2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mEditText:Landroid/widget/EditText;

    const-string p1, "input_method"

    .line 47
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/view/inputmethod/InputMethodManager;

    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mInputMethodManager:Landroid/view/inputmethod/InputMethodManager;

    .line 48
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mId:Ljava/lang/String;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 49
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mEditText:Landroid/widget/EditText;

    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mId:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 50
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mLayout:Landroid/widget/FrameLayout;

    iget-object p2, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mEditText:Landroid/widget/EditText;

    invoke-virtual {p1, p2}, Landroid/widget/FrameLayout;->addView(Landroid/view/View;)V

    .line 51
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mLayout:Landroid/widget/FrameLayout;

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-object p3
.end method

.method protected onNegativeButtonClicked()V
    .locals 2

    .line 71
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/PbxDialog;->hideSoftInputFromWindow()V

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/call/dialog/PbxDialog;->onSaSVerified(Ljava/lang/String;Z)V

    .line 73
    invoke-super {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->onNegativeButtonClicked()V

    return-void
.end method

.method protected onPositiveButtonClicked()V
    .locals 2

    .line 61
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/PbxDialog;->hideSoftInputFromWindow()V

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/call/dialog/PbxDialog;->onSaSVerified(Ljava/lang/String;Z)V

    .line 63
    invoke-super {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->onPositiveButtonClicked()V

    return-void
.end method

.method public setId(Ljava/lang/String;)Lcz/acrobits/softphone/call/dialog/PbxDialog;
    .locals 0

    .line 32
    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mId:Ljava/lang/String;

    return-object p0
.end method

.method public setPbxDialogListener(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PbxDialogListener;)V
    .locals 0

    .line 95
    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/PbxDialog;->mPbxDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PbxDialogListener;

    return-void
.end method
