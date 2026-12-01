.class public Lcz/acrobits/wizard/ClarificationDialog;
.super Landroidx/fragment/app/DialogFragment;
.source "ClarificationDialog.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/wizard/ClarificationDialog$Listener;
    }
.end annotation


# static fields
.field protected static final KEY_PERMISSION_NAME:Ljava/lang/String; = "permissionName"

.field protected static final KEY_PROHIBITED:Ljava/lang/String; = "isProhibited"


# instance fields
.field private mListener:Lcz/acrobits/wizard/ClarificationDialog$Listener;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    return-void
.end method

.method public static newInstance(ZLjava/lang/String;Lcz/acrobits/wizard/ClarificationDialog$Listener;)Lcz/acrobits/wizard/ClarificationDialog;
    .locals 3

    .line 41
    new-instance v0, Lcz/acrobits/wizard/ClarificationDialog;

    invoke-direct {v0}, Lcz/acrobits/wizard/ClarificationDialog;-><init>()V

    .line 43
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    const-string v2, "isProhibited"

    .line 44
    invoke-virtual {v1, v2, p0}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    const-string p0, "permissionName"

    .line 45
    invoke-virtual {v1, p0, p1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 46
    invoke-virtual {v0, v1}, Lcz/acrobits/wizard/ClarificationDialog;->setArguments(Landroid/os/Bundle;)V

    .line 47
    invoke-direct {v0, p2}, Lcz/acrobits/wizard/ClarificationDialog;->setListener(Lcz/acrobits/wizard/ClarificationDialog$Listener;)V

    return-object v0
.end method

.method private setListener(Lcz/acrobits/wizard/ClarificationDialog$Listener;)V
    .locals 0

    .line 128
    iput-object p1, p0, Lcz/acrobits/wizard/ClarificationDialog;->mListener:Lcz/acrobits/wizard/ClarificationDialog$Listener;

    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreateView$0$cz-acrobits-wizard-ClarificationDialog(Landroid/view/View;)V
    .locals 0

    .line 81
    iget-object p1, p0, Lcz/acrobits/wizard/ClarificationDialog;->mListener:Lcz/acrobits/wizard/ClarificationDialog$Listener;

    invoke-interface {p1}, Lcz/acrobits/wizard/ClarificationDialog$Listener;->onClarificationContinue()V

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/wizard/ClarificationDialog;->dismiss()V

    return-void
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-wizard-ClarificationDialog(Landroid/view/View;)V
    .locals 0

    .line 87
    iget-object p1, p0, Lcz/acrobits/wizard/ClarificationDialog;->mListener:Lcz/acrobits/wizard/ClarificationDialog$Listener;

    invoke-interface {p1}, Lcz/acrobits/wizard/ClarificationDialog$Listener;->onClarificationRetry()V

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/wizard/ClarificationDialog;->dismiss()V

    return-void
.end method

.method public synthetic lambda$onCreateView$2$cz-acrobits-wizard-ClarificationDialog(Landroid/view/View;)V
    .locals 0

    .line 101
    iget-object p1, p0, Lcz/acrobits/wizard/ClarificationDialog;->mListener:Lcz/acrobits/wizard/ClarificationDialog$Listener;

    invoke-interface {p1}, Lcz/acrobits/wizard/ClarificationDialog$Listener;->onClarificationSettings()V

    .line 102
    invoke-virtual {p0}, Lcz/acrobits/wizard/ClarificationDialog;->dismiss()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 7

    .line 59
    sget p3, Lcz/acrobits/gui/R$layout;->wizard_clarification:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 63
    invoke-virtual {p0}, Lcz/acrobits/wizard/ClarificationDialog;->getArguments()Landroid/os/Bundle;

    move-result-object p2

    if-eqz p2, :cond_0

    const-string p3, "isProhibited"

    .line 66
    invoke-virtual {p2, p3}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;)Z

    move-result p3

    const-string v1, "permissionName"

    .line 67
    invoke-virtual {p2, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    move p3, v0

    .line 70
    :goto_0
    sget v1, Lcz/acrobits/gui/R$id;->title:I

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 71
    sget v2, Lcz/acrobits/gui/R$id;->description:I

    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    .line 72
    sget v3, Lcz/acrobits/gui/R$id;->left:I

    invoke-virtual {p1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/Button;

    .line 73
    sget v4, Lcz/acrobits/gui/R$id;->right:I

    invoke-virtual {p1, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/Button;

    .line 75
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/R$string;->wizard_clarification_title:I

    invoke-virtual {v5, v6}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v1, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 76
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v5, Lcz/acrobits/gui/R$string;->wizard_clarification_description:I

    const/4 v6, 0x1

    new-array v6, v6, [Ljava/lang/Object;

    aput-object p2, v6, v0

    invoke-virtual {v1, v5, v6}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    .line 77
    invoke-virtual {v2, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 79
    new-instance v0, Lcz/acrobits/wizard/ClarificationDialog$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/ClarificationDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/wizard/ClarificationDialog;)V

    invoke-virtual {v3, v0}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 85
    new-instance v0, Lcz/acrobits/wizard/ClarificationDialog$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/ClarificationDialog$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/wizard/ClarificationDialog;)V

    invoke-virtual {v4, v0}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    if-eqz p3, :cond_1

    .line 93
    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    .line 94
    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p2, "\n"

    .line 95
    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 96
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/R$string;->wizard_clarification_description_prohibited:I

    invoke-virtual {p2, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 97
    invoke-virtual {v2, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 98
    sget p2, Lcz/acrobits/gui/R$string;->settings:I

    invoke-virtual {v4, p2}, Landroid/widget/Button;->setText(I)V

    .line 99
    new-instance p2, Lcz/acrobits/wizard/ClarificationDialog$$ExternalSyntheticLambda2;

    invoke-direct {p2, p0}, Lcz/acrobits/wizard/ClarificationDialog$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/wizard/ClarificationDialog;)V

    invoke-virtual {v4, p2}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    :cond_1
    return-object p1
.end method

.method public onStart()V
    .locals 2

    .line 114
    invoke-super {p0}, Landroidx/fragment/app/DialogFragment;->onStart()V

    .line 115
    invoke-virtual {p0}, Lcz/acrobits/wizard/ClarificationDialog;->getDialog()Landroid/app/Dialog;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 120
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v0

    const/4 v1, -0x1

    invoke-virtual {v0, v1, v1}, Landroid/view/Window;->setLayout(II)V

    :cond_0
    return-void
.end method
