.class public Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;
.super Landroidx/appcompat/app/AppCompatActivity;
.source "CallRedirectionDialog.java"


# static fields
.field private static final DIALOG_INTERFACE:Ljava/lang/String; = "dialogInterface"

.field private static final INITIAL_PHONE_ACCOUNT:Ljava/lang/String; = "initialPhoneAccount"


# instance fields
.field private mInitialOption:Landroid/view/ViewGroup;

.field private mProgress:Landroid/view/ViewGroup;

.field private mRedirectOption:Landroid/view/ViewGroup;

.field private mRequestMessenger:Landroid/os/Messenger;

.field private mResponseMessenger:Landroid/os/Messenger;

.field private mRoot:Landroid/view/ViewGroup;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 30
    invoke-direct {p0}, Landroidx/appcompat/app/AppCompatActivity;-><init>()V

    return-void
.end method

.method public static showDialog(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;)V
    .locals 2

    .line 186
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 187
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    const-string v1, "initialPhoneAccount"

    .line 188
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 189
    new-instance p1, Landroid/os/Messenger;

    new-instance v1, Landroid/os/Handler;

    invoke-direct {v1, p2}, Landroid/os/Handler;-><init>(Landroid/os/Handler$Callback;)V

    invoke-direct {p1, v1}, Landroid/os/Messenger;-><init>(Landroid/os/Handler;)V

    const-string p2, "dialogInterface"

    invoke-virtual {v0, p2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 190
    invoke-virtual {p0, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method


# virtual methods
.method public dismiss()V
    .locals 0

    .line 206
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->finishAndRemoveTask()V

    return-void
.end method

.method public dispatchTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 3

    .line 214
    new-instance v0, Landroid/graphics/Rect;

    invoke-direct {v0}, Landroid/graphics/Rect;-><init>()V

    .line 215
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRoot:Landroid/view/ViewGroup;

    invoke-virtual {v1, v0}, Landroid/view/ViewGroup;->getHitRect(Landroid/graphics/Rect;)V

    .line 217
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getAction()I

    move-result v1

    if-nez v1, :cond_0

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v1

    float-to-int v1, v1

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result v2

    float-to-int v2, v2

    invoke-virtual {v0, v1, v2}, Landroid/graphics/Rect;->contains(II)Z

    move-result v0

    if-nez v0, :cond_0

    .line 218
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->dismiss()V

    .line 220
    :cond_0
    invoke-super {p0, p1}, Landroidx/appcompat/app/AppCompatActivity;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-call-dialog-CallRedirectionDialog(Ljava/lang/String;Ljava/lang/String;Landroid/view/View;)V
    .locals 7

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRequestMessenger:Landroid/os/Messenger;

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    const/4 v1, -0x1

    .line 96
    invoke-static {v0, v1}, Landroid/os/Message;->obtain(Landroid/os/Handler;I)Landroid/os/Message;

    move-result-object v0

    .line 99
    invoke-virtual {p3}, Landroid/view/View;->getId()I

    move-result v1

    sget v2, Lcz/acrobits/gui/softphone/R$id;->vg_initial_dialer_option:I

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-ne v1, v2, :cond_1

    .line 101
    sget v1, Lcz/acrobits/gui/softphone/R$id;->redirection_dialog_progress_title:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 102
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v5, Lcz/acrobits/gui/softphone/R$string;->notification_call_redirection_with_dialer:I

    new-array v6, v3, [Ljava/lang/Object;

    aput-object p1, v6, v4

    invoke-virtual {v2, v5, v6}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 105
    :cond_1
    invoke-virtual {p3}, Landroid/view/View;->getId()I

    move-result p1

    sget p3, Lcz/acrobits/gui/softphone/R$id;->vg_redirect_dialer_option:I

    if-ne p1, p3, :cond_2

    .line 107
    sget p1, Lcz/acrobits/gui/softphone/R$id;->redirection_dialog_progress_title:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    .line 108
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p3

    sget v1, Lcz/acrobits/gui/softphone/R$string;->notification_call_redirection_with_dialer:I

    new-array v2, v3, [Ljava/lang/Object;

    aput-object p2, v2, v4

    invoke-virtual {p3, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    :cond_2
    move v3, v4

    .line 113
    :goto_0
    new-instance p1, Landroid/os/Bundle;

    invoke-direct {p1}, Landroid/os/Bundle;-><init>()V

    const-string p2, "message"

    .line 114
    invoke-virtual {p1, p2, v3}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    .line 115
    invoke-virtual {v0, p1}, Landroid/os/Message;->setData(Landroid/os/Bundle;)V

    .line 116
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mResponseMessenger:Landroid/os/Messenger;

    iput-object p1, v0, Landroid/os/Message;->replyTo:Landroid/os/Messenger;

    .line 120
    :try_start_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRequestMessenger:Landroid/os/Messenger;

    invoke-virtual {p1, v0}, Landroid/os/Messenger;->send(Landroid/os/Message;)V
    :try_end_0
    .catch Landroid/os/RemoteException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-call-dialog-CallRedirectionDialog(Landroid/os/Message;)Z
    .locals 3

    .line 140
    invoke-virtual {p1}, Landroid/os/Message;->getData()Landroid/os/Bundle;

    move-result-object v0

    .line 142
    iget p1, p1, Landroid/os/Message;->what:I

    const/4 v1, -0x3

    const/4 v2, 0x0

    if-eq p1, v1, :cond_1

    const/4 v1, -0x2

    if-eq p1, v1, :cond_0

    goto :goto_0

    :cond_0
    const-string p1, "message"

    .line 145
    invoke-virtual {v0, p1, v2}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;Z)Z

    move-result p1

    .line 146
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->showProgress(Z)V

    goto :goto_0

    .line 150
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->dismiss()V

    :goto_0
    return v2
.end method

.method public onBackPressed()V
    .locals 0

    .line 228
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->dismiss()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 6

    .line 48
    invoke-super {p0, p1}, Landroidx/appcompat/app/AppCompatActivity;->onCreate(Landroid/os/Bundle;)V

    .line 49
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->dialog_call_redirection:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->setContentView(I)V

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "initialPhoneAccount"

    .line 51
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v0

    check-cast v0, Landroid/telecom/PhoneAccountHandle;

    const-string v1, "dialogInterface"

    .line 52
    invoke-virtual {p1, v1}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Landroid/os/Messenger;

    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRequestMessenger:Landroid/os/Messenger;

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->getApplicationContext()Landroid/content/Context;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object p1

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 61
    :try_start_0
    invoke-virtual {v0}, Landroid/telecom/PhoneAccountHandle;->getComponentName()Landroid/content/ComponentName;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/ComponentName;->getPackageName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p1, v2, v1}, Landroid/content/pm/PackageManager;->getApplicationInfo(Ljava/lang/String;I)Landroid/content/pm/ApplicationInfo;

    move-result-object v2
    :try_end_0
    .catch Landroid/content/pm/PackageManager$NameNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    :cond_0
    const/4 v2, 0x0

    :goto_0
    if-eqz v2, :cond_1

    .line 68
    invoke-virtual {p1, v2}, Landroid/content/pm/PackageManager;->getApplicationLabel(Landroid/content/pm/ApplicationInfo;)Ljava/lang/CharSequence;

    move-result-object v3

    goto :goto_1

    .line 69
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$string;->current_dialer:I

    invoke-virtual {v3, v4}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    :goto_1
    check-cast v3, Ljava/lang/String;

    .line 71
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v4

    if-eqz v2, :cond_2

    .line 74
    invoke-virtual {p1, v2}, Landroid/content/pm/PackageManager;->getApplicationIcon(Landroid/content/pm/ApplicationInfo;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    goto :goto_2

    .line 75
    :cond_2
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_phone_settings:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 77
    :goto_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationIconDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v2

    .line 79
    sget v5, Lcz/acrobits/gui/softphone/R$id;->initial_app_icon:I

    invoke-virtual {p0, v5}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object v5

    check-cast v5, Landroid/widget/ImageView;

    invoke-virtual {v5, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 80
    sget p1, Lcz/acrobits/gui/softphone/R$id;->redirection_app_icon:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    invoke-virtual {p1, v2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 81
    sget p1, Lcz/acrobits/gui/softphone/R$id;->initial_app_name:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    invoke-virtual {p1, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 82
    sget p1, Lcz/acrobits/gui/softphone/R$id;->redirection_app_name:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    invoke-virtual {p1, v4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 84
    sget p1, Lcz/acrobits/gui/softphone/R$id;->redirection_dialog_root:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRoot:Landroid/view/ViewGroup;

    .line 85
    sget p1, Lcz/acrobits/gui/softphone/R$id;->vg_initial_dialer_option:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mInitialOption:Landroid/view/ViewGroup;

    .line 86
    sget p1, Lcz/acrobits/gui/softphone/R$id;->vg_redirect_dialer_option:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRedirectOption:Landroid/view/ViewGroup;

    .line 87
    sget p1, Lcz/acrobits/gui/softphone/R$id;->vg_redirection_dialog_progress:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mProgress:Landroid/view/ViewGroup;

    if-eqz v0, :cond_3

    .line 91
    new-instance p1, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0, v3, v4}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;Ljava/lang/String;Ljava/lang/String;)V

    .line 127
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mInitialOption:Landroid/view/ViewGroup;

    invoke-virtual {v0, p1}, Landroid/view/ViewGroup;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRedirectOption:Landroid/view/ViewGroup;

    invoke-virtual {v0, p1}, Landroid/view/ViewGroup;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_3

    .line 132
    :cond_3
    sget p1, Lcz/acrobits/gui/softphone/R$id;->redirection_dialog_progress_title:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    .line 133
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$string;->notification_call_redirection_with_dialer:I

    const/4 v3, 0x1

    new-array v5, v3, [Ljava/lang/Object;

    aput-object v4, v5, v1

    invoke-virtual {v0, v2, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 134
    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->showProgress(Z)V

    .line 138
    :goto_3
    new-instance p1, Landroid/os/Messenger;

    new-instance v0, Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;)V

    invoke-direct {v0, v1}, Landroid/os/Handler;-><init>(Landroid/os/Handler$Callback;)V

    invoke-direct {p1, v0}, Landroid/os/Messenger;-><init>(Landroid/os/Handler;)V

    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mResponseMessenger:Landroid/os/Messenger;

    return-void
.end method

.method protected onStart()V
    .locals 2

    .line 164
    invoke-super {p0}, Landroidx/appcompat/app/AppCompatActivity;->onStart()V

    .line 165
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRequestMessenger:Landroid/os/Messenger;

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    const/4 v1, -0x4

    .line 167
    invoke-static {v0, v1}, Landroid/os/Message;->obtain(Landroid/os/Handler;I)Landroid/os/Message;

    move-result-object v0

    .line 168
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mResponseMessenger:Landroid/os/Messenger;

    iput-object v1, v0, Landroid/os/Message;->replyTo:Landroid/os/Messenger;

    .line 172
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRequestMessenger:Landroid/os/Messenger;

    invoke-virtual {v1, v0}, Landroid/os/Messenger;->send(Landroid/os/Message;)V
    :try_end_0
    .catch Landroid/os/RemoteException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_0
    return-void
.end method

.method protected onUserLeaveHint()V
    .locals 0

    .line 236
    invoke-super {p0}, Landroidx/appcompat/app/AppCompatActivity;->onUserLeaveHint()V

    .line 237
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->dismiss()V

    return-void
.end method

.method public showProgress(Z)V
    .locals 4

    .line 197
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mInitialOption:Landroid/view/ViewGroup;

    const/4 v1, 0x4

    const/4 v2, 0x0

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Landroid/view/ViewGroup;->setVisibility(I)V

    .line 198
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mRedirectOption:Landroid/view/ViewGroup;

    if-eqz p1, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :goto_1
    invoke-virtual {v0, v1}, Landroid/view/ViewGroup;->setVisibility(I)V

    .line 199
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialog;->mProgress:Landroid/view/ViewGroup;

    if-eqz p1, :cond_2

    goto :goto_2

    :cond_2
    const/16 v2, 0x8

    :goto_2
    invoke-virtual {v0, v2}, Landroid/view/ViewGroup;->setVisibility(I)V

    return-void
.end method
