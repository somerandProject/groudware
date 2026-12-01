.class public Lcz/acrobits/softphone/keypad/PrefKeyDialog;
.super Landroidx/appcompat/app/AlertDialog;
.source "PrefKeyDialog.java"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field private final mAccount:Lcz/acrobits/libsoftphone/account/AccountXml;

.field private final mKey:Lcom/google/android/material/textfield/TextInputEditText;

.field private final mValue:Lcom/google/android/material/textfield/TextInputEditText;


# direct methods
.method public constructor <init>(Landroid/content/Context;Ljava/lang/String;)V
    .locals 3

    .line 35
    invoke-direct {p0, p1}, Landroidx/appcompat/app/AlertDialog;-><init>(Landroid/content/Context;)V

    const/4 p1, 0x0

    if-nez p2, :cond_0

    .line 38
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mAccount:Lcz/acrobits/libsoftphone/account/AccountXml;

    goto :goto_0

    .line 40
    :cond_0
    invoke-static {p2}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mAccount:Lcz/acrobits/libsoftphone/account/AccountXml;

    .line 42
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->prefkey_dialog:I

    invoke-virtual {v0, v1, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    .line 43
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->setView(Landroid/view/View;)V

    const/4 v0, 0x1

    .line 44
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->setCancelable(Z)V

    .line 46
    sget v1, Lcz/acrobits/gui/softphone/R$id;->get:I

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1, p0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 47
    sget v1, Lcz/acrobits/gui/softphone/R$id;->set:I

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1, p0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 49
    sget v1, Lcz/acrobits/gui/softphone/R$id;->key:I

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcom/google/android/material/textfield/TextInputEditText;

    iput-object v1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mKey:Lcom/google/android/material/textfield/TextInputEditText;

    .line 50
    sget v1, Lcz/acrobits/gui/softphone/R$id;->value:I

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/textfield/TextInputEditText;

    iput-object p1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mValue:Lcom/google/android/material/textfield/TextInputEditText;

    .line 52
    new-instance v1, Lcz/acrobits/softphone/keypad/PrefKeyDialog$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/keypad/PrefKeyDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/keypad/PrefKeyDialog;)V

    invoke-virtual {p1, v1}, Lcom/google/android/material/textfield/TextInputEditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    if-nez p2, :cond_1

    .line 55
    sget p1, Lcz/acrobits/gui/softphone/R$string;->prefkey:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->setTitle(I)V

    goto :goto_1

    .line 57
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$string;->prefkey_account:I

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p2, v0, v2

    invoke-virtual {p1, v1, v0}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->setTitle(Ljava/lang/CharSequence;)V

    :goto_1
    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-softphone-keypad-PrefKeyDialog(Ljava/lang/String;)V
    .locals 1

    .line 52
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mValue:Lcom/google/android/material/textfield/TextInputEditText;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcom/google/android/material/textfield/TextInputEditText;->setError(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public onClick(Landroid/view/View;)V
    .locals 3

    .line 65
    invoke-virtual {p1}, Landroid/view/View;->getId()I

    move-result p1

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mKey:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {v0}, Lcom/google/android/material/textfield/TextInputEditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    .line 68
    sget v1, Lcz/acrobits/gui/softphone/R$id;->get:I

    if-ne p1, v1, :cond_2

    .line 70
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mAccount:Lcz/acrobits/libsoftphone/account/AccountXml;

    if-nez p1, :cond_1

    .line 72
    sget-object p1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/Preferences;->keyExists(Ljava/lang/String;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 73
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mValue:Lcom/google/android/material/textfield/TextInputEditText;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcom/google/android/material/textfield/TextInputEditText;->setText(Ljava/lang/CharSequence;)V

    goto/16 :goto_0

    .line 75
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mValue:Lcom/google/android/material/textfield/TextInputEditText;

    new-instance v1, Lcz/acrobits/libsoftphone/Preferences$Key;

    sget-object v2, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    invoke-static {v2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    invoke-direct {v1, v2, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcom/google/android/material/textfield/TextInputEditText;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 78
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mValue:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcom/google/android/material/textfield/TextInputEditText;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 80
    :cond_2
    sget v1, Lcz/acrobits/gui/softphone/R$id;->set:I

    if-ne p1, v1, :cond_5

    .line 82
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mValue:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {p1}, Lcom/google/android/material/textfield/TextInputEditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    .line 83
    iget-object v1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mAccount:Lcz/acrobits/libsoftphone/account/AccountXml;

    if-nez v1, :cond_4

    .line 85
    new-instance v1, Lcz/acrobits/libsoftphone/Preferences$Key;

    sget-object v2, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    invoke-static {v2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    invoke-direct {v1, v2, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    .line 88
    :try_start_0
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    if-nez p1, :cond_3

    .line 90
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mValue:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->invalid_value:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcom/google/android/material/textfield/TextInputEditText;->setError(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 92
    :cond_3
    invoke-virtual {v1, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mValue:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {p1}, Ljava/lang/Exception;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcom/google/android/material/textfield/TextInputEditText;->setError(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 102
    :cond_4
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v2

    .line 101
    invoke-virtual {v1, v0, p1, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    :cond_5
    :goto_0
    return-void
.end method

.method protected onStop()V
    .locals 1

    .line 112
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->mAccount:Lcz/acrobits/libsoftphone/account/AccountXml;

    if-eqz v0, :cond_0

    .line 113
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->saveAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;

    .line 115
    :cond_0
    invoke-super {p0}, Landroidx/appcompat/app/AlertDialog;->onStop()V

    return-void
.end method
