.class public Lcz/acrobits/forms/activity/AccountActivity;
.super Lcz/acrobits/forms/activity/FormActivity;
.source "AccountActivity.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/AccountActivity$ExtProvAgent;,
        Lcz/acrobits/forms/activity/AccountActivity$AccountAction;
    }
.end annotation


# static fields
.field public static final CLONE_ACCOUNT:I = 0x2

.field public static final EDIT_ACCOUNT:I = 0x1

.field private static final EDIT_ACCOUNT_ADVANCED_SETTINGS_FORM_NAME:Ljava/lang/String; = "advanced"

.field private static final EDIT_ACCOUNT_FORM_NAME:Ljava/lang/String; = "editaccount"

.field private static final EDIT_GSM_ACCOUNT_FORM_NAME:Ljava/lang/String; = "editaccount_gsm"

.field public static final EXTRA_ACCOUNT_ID:Ljava/lang/String; = "ACCOUNT_ID"

.field public static final EXTRA_ACCOUNT_XML:Ljava/lang/String; = "ACCOUNT_XML"

.field private static final EXTRA_ADVANCED_SETTINGS:Ljava/lang/String; = "ADVANCED"

.field public static final EXTRA_DIRTY:Ljava/lang/String; = "DIRTY"

.field private static final EXTRA_FORM_TREE:Ljava/lang/String; = "FORM_TREE"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final NEW_ACCOUNT:I = 0x0

.field private static final NEW_ACCOUNT_FORM_NAME:Ljava/lang/String; = "newaccount"

.field private static final NEW_GSM_ACCOUNT_FORM_NAME:Ljava/lang/String; = "newaccount_gsm"

.field public static final SIP_ACCOUNT_ADVANCED_SETTINGS:I = 0x3

.field private static final SPACE:Ljava/lang/String; = " "

.field public static final TYPE:Ljava/lang/String; = "account"


# instance fields
.field private mCurrentFormKey:Ljava/lang/String;

.field private mCurrentFormTitle:Ljava/lang/String;

.field private mDirty:Z

.field private mExtProvAgent:Lcz/acrobits/forms/activity/AccountActivity$ExtProvAgent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private mFormTree:Lcz/acrobits/forms/FormTree;

.field private mNested:Z

.field private mOpenAccountLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mOpenNumberRewritingLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mProgressDialog:Landroid/app/ProgressDialog;

.field private mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;


# direct methods
.method public static synthetic $r8$lambda$eUB8MIvf2xyGiDnJzQ3fpWD93TI(Lcz/acrobits/forms/activity/AccountActivity;Landroidx/activity/result/ActivityResult;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AccountActivity;->onOpenAccountResult(Landroidx/activity/result/ActivityResult;)V

    return-void
.end method

.method public static synthetic $r8$lambda$rldxihYRqG-dvgl-OQoHg9d20bk(Lcz/acrobits/forms/activity/AccountActivity;Landroidx/activity/result/ActivityResult;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AccountActivity;->onOpenNumberRewritingResult(Landroidx/activity/result/ActivityResult;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 48
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/AccountActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/AccountActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 43
    invoke-direct {p0}, Lcz/acrobits/forms/activity/FormActivity;-><init>()V

    const/4 v0, 0x0

    .line 133
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    .line 136
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mNested:Z

    return-void
.end method

.method public static addAccountExtrasToIntent(Landroid/content/Intent;Ljava/lang/String;I)V
    .locals 4
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;,
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    .line 711
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 714
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    const-string v2, "Account with accountId "

    if-eqz p2, :cond_3

    if-nez v0, :cond_2

    .line 721
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->isImportPending()Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_1

    .line 722
    :cond_1
    new-instance p0, Ljava/lang/IllegalStateException;

    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p2, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " is import pending"

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p0

    .line 719
    :cond_2
    new-instance p0, Ljava/lang/IllegalArgumentException;

    const-string p1, "Missing account id"

    invoke-direct {p0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0

    :cond_3
    :goto_1
    const-string v0, "newaccount"

    if-eqz p2, :cond_b

    const/4 p1, 0x1

    if-eq p2, p1, :cond_8

    const/4 p1, 0x2

    if-eq p2, p1, :cond_6

    const/4 p1, 0x3

    if-eq p2, p1, :cond_4

    const/4 p1, -0x1

    const-string v0, ""

    goto/16 :goto_5

    .line 761
    :cond_4
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getType()Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object p1

    sget-object p2, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    if-ne p1, p2, :cond_5

    .line 764
    sget p1, Lcz/acrobits/gui/R$string;->form_account_advanced:I

    const-string v0, "advanced"

    goto/16 :goto_5

    .line 762
    :cond_5
    new-instance p0, Ljava/lang/IllegalArgumentException;

    const-string p1, "Account type should be SIP."

    invoke-direct {p0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0

    .line 745
    :cond_6
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getType()Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object p1

    .line 746
    sget-object p2, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    if-ne p1, p2, :cond_7

    goto :goto_2

    :cond_7
    const-string p1, "newaccount_gsm"

    move-object v0, p1

    .line 747
    :goto_2
    sget p1, Lcz/acrobits/gui/R$string;->forms_activity_accounts_new:I

    .line 749
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object p2

    const-string v1, "id"

    .line 750
    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Xml;->removeAttribute(Ljava/lang/String;)V

    const-string v1, "title"

    .line 751
    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Xml;->removeChild(Ljava/lang/String;)Z

    const-string v1, "username"

    .line 752
    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Xml;->removeChild(Ljava/lang/String;)Z

    const-string v1, "password"

    .line 753
    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Xml;->removeChild(Ljava/lang/String;)Z

    const-string v1, "cloud_username"

    .line 754
    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Xml;->removeChild(Ljava/lang/String;)Z

    const-string v1, "cloud_password"

    .line 755
    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Xml;->removeChild(Ljava/lang/String;)Z

    .line 757
    new-instance v1, Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-direct {v1, p2}, Lcz/acrobits/libsoftphone/account/AccountXml;-><init>(Lcz/acrobits/ali/Xml;)V

    goto :goto_5

    .line 737
    :cond_8
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getType()Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object p1

    .line 738
    sget-object p2, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    if-ne p1, p2, :cond_9

    const-string p2, "editaccount"

    goto :goto_3

    :cond_9
    const-string p2, "editaccount_gsm"

    :goto_3
    move-object v0, p2

    .line 739
    sget-object p2, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    if-ne p1, p2, :cond_a

    .line 740
    sget p1, Lcz/acrobits/gui/R$string;->forms_activity_accounts_edit:I

    goto :goto_5

    .line 741
    :cond_a
    sget p1, Lcz/acrobits/gui/R$string;->forms_activity_accounts_edit_gsm:I

    goto :goto_5

    .line 729
    :cond_b
    sget p2, Lcz/acrobits/gui/R$string;->forms_activity_accounts_new:I

    if-nez v1, :cond_c

    .line 731
    new-instance v1, Lcz/acrobits/libsoftphone/account/AccountXml;

    new-instance p1, Lcz/acrobits/ali/Xml;

    const-string v2, "account"

    invoke-direct {p1, v2}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/ali/Xml;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/account/AccountXml;-><init>(Lcz/acrobits/ali/Xml;)V

    goto :goto_4

    .line 732
    :cond_c
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->isImportPending()Z

    move-result v3

    if-eqz v3, :cond_d

    :goto_4
    move p1, p2

    .line 769
    :goto_5
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object p2

    const-string v1, "ACCOUNT_XML"

    invoke-virtual {p0, v1, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const-string p2, "FORM_NAME"

    .line 770
    invoke-virtual {p0, p2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 771
    invoke-static {p1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p1

    const-string p2, "LABEL"

    invoke-virtual {p0, p2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-void

    .line 733
    :cond_d
    new-instance p0, Ljava/lang/IllegalStateException;

    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p2, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " is not import pending"

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static getAccountActivityIntent(Landroid/content/Context;Ljava/lang/String;I)Landroid/content/Intent;
    .locals 2

    .line 678
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/forms/activity/AccountActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 681
    :try_start_0
    invoke-static {v0, p1, p2}, Lcz/acrobits/forms/activity/AccountActivity;->addAccountExtrasToIntent(Landroid/content/Intent;Ljava/lang/String;I)V
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception p0

    goto :goto_0

    :catch_1
    move-exception p0

    .line 685
    :goto_0
    sget-object p1, Lcz/acrobits/forms/activity/AccountActivity;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p0}, Ljava/lang/RuntimeException;->getMessage()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    :goto_1
    return-object v0
.end method

.method private isAccountImported()Z
    .locals 1

    .line 352
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getStorage()Lcz/acrobits/forms/storage/AccountXmlStorage;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->isImportPending()Z

    move-result v0

    return v0
.end method

.method static synthetic lambda$onOptionsItemSelected$1(Landroid/app/Activity;)V
    .locals 1

    .line 434
    instance-of v0, p0, Lcz/acrobits/forms/activity/AccountActivity;

    if-eqz v0, :cond_0

    .line 435
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    move-result v0

    if-nez v0, :cond_0

    .line 436
    invoke-virtual {p0}, Landroid/app/Activity;->finish()V

    :cond_0
    return-void
.end method

.method private loadAccountFromIntent(Landroid/content/Intent;)V
    .locals 2

    const-string v0, "ACCOUNT_XML"

    .line 619
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 621
    new-instance v0, Lcz/acrobits/forms/storage/AccountXmlStorage;

    new-instance v1, Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-static {p1}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/account/AccountXml;-><init>(Lcz/acrobits/ali/Xml;)V

    invoke-direct {v0, v1}, Lcz/acrobits/forms/storage/AccountXmlStorage;-><init>(Lcz/acrobits/libsoftphone/account/AccountXml;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    :cond_0
    return-void
.end method

.method private onOpenAccountResult(Landroidx/activity/result/ActivityResult;)V
    .locals 2

    .line 319
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getResultCode()I

    move-result v0

    const/4 v1, -0x1

    if-eq v0, v1, :cond_0

    return-void

    .line 322
    :cond_0
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getData()Landroid/content/Intent;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    :cond_1
    const/4 v0, 0x0

    const-string v1, "DIRTY"

    .line 326
    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    .line 327
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AccountActivity;->loadAccountFromIntent(Landroid/content/Intent;)V

    return-void
.end method

.method private onOpenNumberRewritingResult(Landroidx/activity/result/ActivityResult;)V
    .locals 2

    .line 334
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getResultCode()I

    move-result v0

    const/4 v1, -0x1

    if-eq v0, v1, :cond_0

    return-void

    .line 337
    :cond_0
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getData()Landroid/content/Intent;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    :cond_1
    const/4 v0, 0x0

    const-string v1, "DIRTY"

    .line 341
    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    const-string v0, "INTENT_EXTRA_REWRITING_DATA"

    .line 342
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 344
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-static {p1}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, p1

    check-cast v1, Lcz/acrobits/ali/Xml;

    .line 345
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v1

    .line 344
    invoke-virtual {v0, p1, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->mergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    return-void
.end method

.method private showErrorDialog(Ljava/lang/String;)V
    .locals 3

    .line 591
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 592
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->error:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 593
    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/4 v0, 0x0

    .line 594
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const v0, 0x104000a

    const/4 v1, 0x0

    .line 595
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 596
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 597
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 598
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private showVerificationErrorDialog(Ljava/lang/String;)V
    .locals 3

    .line 605
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 606
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->verification_error:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 607
    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/4 v0, 0x0

    .line 608
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const v0, 0x104000a

    const/4 v1, 0x0

    .line 609
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 610
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 611
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 612
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method


# virtual methods
.method protected doLoad()V
    .locals 4

    .line 224
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    if-eqz v0, :cond_0

    .line 228
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getStorage()Lcz/acrobits/forms/storage/AccountXmlStorage;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/Form;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    return-void

    .line 232
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "ACCOUNT_XML"

    .line 236
    invoke-virtual {v0, v1}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result v2

    const/4 v3, 0x0

    if-eqz v2, :cond_2

    .line 238
    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 240
    new-instance v2, Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-static {v1}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v1

    invoke-direct {v2, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;-><init>(Lcz/acrobits/ali/Xml;)V

    goto :goto_0

    :cond_1
    move-object v2, v3

    :goto_0
    move-object v1, v3

    move-object v3, v2

    goto :goto_1

    :cond_2
    const-string v1, "ACCOUNT_ID"

    .line 242
    invoke-virtual {v0, v1}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_3

    .line 244
    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_4

    .line 248
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v3

    goto :goto_1

    :cond_3
    move-object v1, v3

    :cond_4
    :goto_1
    if-nez v3, :cond_6

    const-string v2, "FORM_NAME"

    .line 256
    invoke-virtual {v0, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v2, "newaccount_gsm"

    .line 257
    invoke-virtual {v2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    sget-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->GSM:Lcz/acrobits/libsoftphone/account/AccountType;

    goto :goto_2

    :cond_5
    sget-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    .line 259
    :goto_2
    new-instance v3, Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-direct {v3, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;-><init>(Lcz/acrobits/libsoftphone/account/AccountType;)V

    if-eqz v1, :cond_6

    .line 261
    invoke-virtual {v3, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->setId(Ljava/lang/String;)V

    .line 264
    :cond_6
    invoke-static {v3}, Lcz/acrobits/libsoftphone/Instance$Registration;->fillDefaultsForAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)V

    .line 265
    invoke-static {v3}, Lcz/acrobits/libsoftphone/Instance$Registration;->sanitizeAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)V

    .line 266
    new-instance v0, Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-direct {v0, v3}, Lcz/acrobits/forms/storage/AccountXmlStorage;-><init>(Lcz/acrobits/libsoftphone/account/AccountXml;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    .line 268
    invoke-super {p0}, Lcz/acrobits/forms/activity/FormActivity;->doLoad()V

    .line 269
    iget-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    if-nez v0, :cond_8

    invoke-direct {p0}, Lcz/acrobits/forms/activity/AccountActivity;->isAccountImported()Z

    move-result v0

    if-eqz v0, :cond_7

    goto :goto_3

    :cond_7
    const/4 v0, 0x0

    goto :goto_4

    :cond_8
    :goto_3
    const/4 v0, 0x1

    :goto_4
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    .line 270
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Form;->clearDirty()V

    return-void
.end method

.method protected doValidate()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method protected native extProvRequest(Lcz/acrobits/libsoftphone/account/AccountXml;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method protected extProvRequestCallback(Ljava/lang/String;Lcz/acrobits/libsoftphone/account/AccountXml;)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 558
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->isFinishing()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 560
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 561
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->dismiss()V

    :cond_1
    if-nez p1, :cond_6

    .line 565
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    .line 566
    new-instance p2, Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-direct {p2, p1}, Lcz/acrobits/forms/storage/AccountXmlStorage;-><init>(Lcz/acrobits/libsoftphone/account/AccountXml;)V

    iput-object p2, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    .line 567
    invoke-virtual {p2}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/account/AccountXml;->setImportPending(Z)V

    .line 568
    iget-object p1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/Form;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 569
    iget-object p1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/Form;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result p1

    if-eqz p1, :cond_5

    iget-object p1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {p1}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->validateAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Lcz/acrobits/libsoftphone/account/AccountValidationResult;

    move-result-object p1

    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/account/AccountValidationResult;->success:Z

    if-eqz p1, :cond_5

    .line 571
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->saveAfterProvisioning()V

    .line 572
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getCallingActivity()Landroid/content/ComponentName;

    move-result-object p1

    if-eqz p1, :cond_4

    const/4 p1, -0x1

    .line 573
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    iget-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    .line 574
    invoke-virtual {v1}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "ACCOUNT_XML"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    .line 575
    invoke-virtual {v1}, Lcz/acrobits/forms/widget/Form;->isDirty()Z

    move-result v1

    if-nez v1, :cond_2

    iget-boolean v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    if-eqz v1, :cond_3

    :cond_2
    const/4 p2, 0x1

    :cond_3
    const-string v1, "DIRTY"

    invoke-virtual {v0, v1, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object p2

    .line 573
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/AccountActivity;->setResult(ILandroid/content/Intent;)V

    .line 576
    :cond_4
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->finish()V

    goto :goto_0

    .line 579
    :cond_5
    sget p1, Lcz/acrobits/gui/R$string;->account_validation_failed:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AccountActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AccountActivity;->showErrorDialog(Ljava/lang/String;)V

    goto :goto_0

    .line 581
    :cond_6
    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result p2

    if-nez p2, :cond_7

    .line 582
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AccountActivity;->showErrorDialog(Ljava/lang/String;)V

    goto :goto_0

    .line 584
    :cond_7
    sget p1, Lcz/acrobits/gui/R$string;->external_provisioning_failed:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AccountActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AccountActivity;->showErrorDialog(Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method public getStorage()Lcz/acrobits/forms/storage/AccountXmlStorage;
    .locals 2

    .line 453
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    if-eqz v0, :cond_0

    return-object v0

    .line 454
    :cond_0
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "No XML storage ready"

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public bridge synthetic getStorage()Lcz/acrobits/forms/storage/Storage;
    .locals 1

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getStorage()Lcz/acrobits/forms/storage/AccountXmlStorage;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$onBackPressed$0$cz-acrobits-forms-activity-AccountActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 389
    invoke-direct {p0}, Lcz/acrobits/forms/activity/AccountActivity;->isAccountImported()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 390
    iget-object p1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {p1}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getId()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->deleteAccount(Ljava/lang/String;)V

    .line 391
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->supportFinishAfterTransition()V

    return-void
.end method

.method protected native needsExternalProvisioning(Lcz/acrobits/libsoftphone/account/AccountXml;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public onBackPressed()V
    .locals 5

    .line 365
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Form;->isDirty()Z

    move-result v0

    if-nez v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    if-nez v0, :cond_0

    .line 366
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->finish()V

    goto/16 :goto_2

    .line 368
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mNested:Z

    const/4 v1, 0x0

    if-eqz v0, :cond_6

    .line 370
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getStorage()Lcz/acrobits/forms/storage/AccountXmlStorage;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/forms/widget/Form;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result v0

    if-eqz v0, :cond_5

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->save()Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_1

    .line 373
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getCallingActivity()Landroid/content/ComponentName;

    move-result-object v0

    if-eqz v0, :cond_4

    const/4 v0, -0x1

    .line 374
    new-instance v2, Landroid/content/Intent;

    invoke-direct {v2}, Landroid/content/Intent;-><init>()V

    iget-object v3, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    .line 375
    invoke-virtual {v3}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v3

    const-string v4, "ACCOUNT_XML"

    invoke-virtual {v2, v4, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    .line 376
    invoke-virtual {v3}, Lcz/acrobits/forms/widget/Form;->isDirty()Z

    move-result v3

    if-nez v3, :cond_2

    iget-boolean v3, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    if-eqz v3, :cond_3

    :cond_2
    const/4 v1, 0x1

    :cond_3
    const-string v3, "DIRTY"

    invoke-virtual {v2, v3, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object v1

    .line 374
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/forms/activity/AccountActivity;->setResult(ILandroid/content/Intent;)V

    goto :goto_0

    .line 378
    :cond_4
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->processAndSave()Z

    .line 379
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->finish()V

    goto :goto_2

    :cond_5
    :goto_1
    return-void

    .line 383
    :cond_6
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v2, Lcz/acrobits/gui/R$string;->forms_activity_account_unsaved_title:I

    .line 384
    invoke-virtual {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 385
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->discard:I

    new-instance v2, Lcz/acrobits/forms/activity/AccountActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/forms/activity/AccountActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/AccountActivity;)V

    .line 386
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->forms_activity_account_unsaved_continue:I

    const/4 v2, 0x0

    .line 394
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 395
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 396
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 397
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    :goto_2
    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 4

    .line 159
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "ACCOUNT_XML"

    if-eqz p1, :cond_0

    .line 163
    invoke-virtual {p1, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 165
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    :cond_0
    const-string v2, "FORM_NAME"

    .line 168
    invoke-virtual {v0, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    if-nez v3, :cond_4

    .line 170
    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const/4 v3, 0x0

    if-eqz v1, :cond_1

    .line 173
    invoke-static {v1}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v3

    goto :goto_0

    :cond_1
    const-string v1, "ACCOUNT_ID"

    .line 176
    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_2

    .line 179
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    if-eqz v1, :cond_2

    .line 181
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v3

    :cond_2
    :goto_0
    if-eqz v3, :cond_3

    const-string v1, "type"

    .line 184
    invoke-virtual {v3, v1}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const-string v3, "gsm"

    invoke-virtual {v3, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_3

    const-string v1, "newaccount_gsm"

    .line 185
    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_1

    :cond_3
    const-string v1, "newaccount"

    .line 187
    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 190
    :cond_4
    :goto_1
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->onCreate(Landroid/os/Bundle;)V

    .line 192
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    invoke-virtual {v1, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mCurrentFormKey:Ljava/lang/String;

    .line 193
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    const-string v2, "LABEL"

    invoke-virtual {v1, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mCurrentFormTitle:Ljava/lang/String;

    const-string v1, "FORM_TREE"

    .line 195
    invoke-virtual {v0, v1}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_5

    .line 196
    invoke-virtual {v0, v1}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/FormTree;

    iput-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mFormTree:Lcz/acrobits/forms/FormTree;

    goto :goto_2

    :cond_5
    if-eqz p1, :cond_6

    .line 198
    invoke-virtual {p1, v1}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/FormTree;

    iput-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mFormTree:Lcz/acrobits/forms/FormTree;

    .line 200
    :cond_6
    :goto_2
    iget-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mFormTree:Lcz/acrobits/forms/FormTree;

    if-nez v1, :cond_7

    .line 201
    new-instance v1, Lcz/acrobits/forms/FormTree;

    iget-object v2, p0, Lcz/acrobits/forms/activity/AccountActivity;->mCurrentFormKey:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/forms/activity/AccountActivity;->mCurrentFormTitle:Ljava/lang/String;

    invoke-direct {v1, v2, v3}, Lcz/acrobits/forms/FormTree;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    iput-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mFormTree:Lcz/acrobits/forms/FormTree;

    :cond_7
    const-string v1, "ADVANCED"

    .line 203
    invoke-virtual {v0, v1}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mNested:Z

    if-eqz p1, :cond_8

    const/4 v0, 0x0

    const-string v1, "DIRTY"

    .line 206
    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;Z)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    .line 208
    :cond_8
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/forms/activity/AccountActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/AccountActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/AccountActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/AccountActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mOpenAccountLauncher:Landroidx/activity/result/ActivityResultLauncher;

    .line 212
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/forms/activity/AccountActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/AccountActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/AccountActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/AccountActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mOpenNumberRewritingLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 2

    .line 407
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$menu;->account_menu:I

    invoke-virtual {v0, v1, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 408
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 409
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->onCreateOptionsMenu(Landroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method protected onDestroy()V
    .locals 1

    .line 779
    invoke-super {p0}, Lcz/acrobits/forms/activity/FormActivity;->onDestroy()V

    .line 780
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mExtProvAgent:Lcz/acrobits/forms/activity/AccountActivity$ExtProvAgent;

    if-eqz v0, :cond_0

    .line 781
    invoke-virtual {v0}, Lcz/acrobits/forms/activity/AccountActivity$ExtProvAgent;->close()V

    :cond_0
    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 418
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    .line 419
    sget v1, Lcz/acrobits/gui/R$id;->action_done:I

    if-ne v0, v1, :cond_2

    .line 421
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->tryProvisioning()Z

    move-result p1

    const/4 v0, 0x1

    if-eqz p1, :cond_0

    return v0

    .line 424
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->getStorage()Lcz/acrobits/forms/storage/AccountXmlStorage;

    move-result-object v1

    invoke-virtual {p1, v1}, Lcz/acrobits/forms/widget/Form;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result p1

    if-eqz p1, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->save()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 427
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->processAndSave()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 431
    sget-object p1, Lcz/acrobits/forms/activity/AccountActivity$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/forms/activity/AccountActivity$$ExternalSyntheticLambda3;

    invoke-static {p1}, Lcz/acrobits/forms/activity/Activity;->forEach(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V

    :cond_1
    return v0

    .line 444
    :cond_2
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 2

    .line 629
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->onSaveInstanceState(Landroid/os/Bundle;)V

    .line 631
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->doSave()V

    .line 632
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v0

    const-string v1, "ACCOUNT_XML"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 633
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mFormTree:Lcz/acrobits/forms/FormTree;

    const-string v1, "FORM_TREE"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 634
    iget-boolean v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mDirty:Z

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Form;->isDirty()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    const-string v1, "DIRTY"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    return-void
.end method

.method public open(Landroid/content/Intent;)V
    .locals 3

    .line 294
    new-instance v0, Lcz/acrobits/forms/storage/AccountXmlStorage;

    iget-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {v1}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/forms/storage/AccountXmlStorage;-><init>(Lcz/acrobits/libsoftphone/account/AccountXml;)V

    .line 295
    iget-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v1, v0}, Lcz/acrobits/forms/widget/Form;->save(Lcz/acrobits/forms/storage/Storage;)V

    .line 296
    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "ACCOUNT_XML"

    invoke-virtual {p1, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 297
    iget-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v1}, Lcz/acrobits/forms/widget/Form;->isDirty()Z

    move-result v1

    const-string v2, "DIRTY"

    invoke-virtual {p1, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    const-string v1, "ADVANCED"

    const/4 v2, 0x1

    .line 298
    invoke-virtual {p1, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 299
    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getId()Ljava/lang/String;

    move-result-object v1

    const-string v2, "ACCOUNT_ID"

    invoke-virtual {p1, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 300
    iget-object v1, p0, Lcz/acrobits/forms/activity/AccountActivity;->mFormTree:Lcz/acrobits/forms/FormTree;

    const-string v2, "FORM_TREE"

    invoke-virtual {p1, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 302
    invoke-virtual {p1}, Landroid/content/Intent;->getComponent()Landroid/content/ComponentName;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/ComponentName;->getClassName()Ljava/lang/String;

    move-result-object v1

    const-class v2, Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-virtual {v2}, Ljava/lang/Class;->getCanonicalName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 304
    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v0

    const-string v1, "rewriting"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Xml;->getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v0

    if-nez v0, :cond_0

    .line 306
    new-instance v0, Lcz/acrobits/ali/Xml;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v0

    const-string v1, "INTENT_EXTRA_REWRITING_DATA"

    .line 305
    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const/4 v0, 0x2

    const-string v1, "INTENT_EXTRA_REWRITING_TYPE"

    .line 307
    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 309
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mOpenNumberRewritingLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v0, p1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    goto :goto_0

    .line 312
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mOpenAccountLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v0, p1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method protected processAndSave()Z
    .locals 10

    .line 480
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    .line 481
    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->validateAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Lcz/acrobits/libsoftphone/account/AccountValidationResult;

    move-result-object v0

    .line 482
    iget-boolean v1, v0, Lcz/acrobits/libsoftphone/account/AccountValidationResult;->success:Z

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-nez v1, :cond_5

    .line 484
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    .line 485
    iget-object v4, v0, Lcz/acrobits/libsoftphone/account/AccountValidationResult;->failureDetail:Lcz/acrobits/libsoftphone/account/AccountValidationResult$FailureDetail;

    iget-object v4, v4, Lcz/acrobits/libsoftphone/account/AccountValidationResult$FailureDetail;->fieldName:Ljava/lang/String;

    .line 486
    iget-object v5, p0, Lcz/acrobits/forms/activity/AccountActivity;->mFormTree:Lcz/acrobits/forms/FormTree;

    invoke-virtual {v5, v4}, Lcz/acrobits/forms/FormTree;->findNode(Ljava/lang/String;)Lcz/acrobits/forms/FormTree$FormTreeNode;

    move-result-object v5

    if-nez v5, :cond_0

    .line 492
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v5, Lcz/acrobits/gui/R$string;->forms_activity_account_verification_failed_null_error_node:I

    new-array v2, v2, [Ljava/lang/Object;

    aput-object v4, v2, v3

    invoke-virtual {v0, v5, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 493
    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/forms/activity/AccountActivity;->showVerificationErrorDialog(Ljava/lang/String;)V

    return v3

    .line 498
    :cond_0
    iget-object v4, p0, Lcz/acrobits/forms/activity/AccountActivity;->mFormTree:Lcz/acrobits/forms/FormTree;

    iget-object v6, p0, Lcz/acrobits/forms/activity/AccountActivity;->mCurrentFormKey:Ljava/lang/String;

    invoke-virtual {v4, v6}, Lcz/acrobits/forms/FormTree;->findNode(Ljava/lang/String;)Lcz/acrobits/forms/FormTree$FormTreeNode;

    move-result-object v4

    .line 499
    iget-object v6, p0, Lcz/acrobits/forms/activity/AccountActivity;->mFormTree:Lcz/acrobits/forms/FormTree;

    invoke-virtual {v4}, Lcz/acrobits/forms/FormTree$FormTreeNode;->getChildren()Ljava/util/List;

    move-result-object v4

    invoke-interface {v4, v3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-virtual {v6, v4, v5}, Lcz/acrobits/forms/FormTree;->getPathBetweenNodes(Lcz/acrobits/forms/FormTree$FormTreeNode;Lcz/acrobits/forms/FormTree$FormTreeNode;)Lcz/acrobits/forms/FormTree$Path;

    move-result-object v4

    .line 500
    invoke-virtual {v4}, Lcz/acrobits/forms/FormTree$Path;->getSplitNode()Lcz/acrobits/forms/FormTree$FormTreeNode;

    move-result-object v6

    invoke-virtual {v6}, Lcz/acrobits/forms/FormTree$FormTreeNode;->getTitleString()Ljava/lang/String;

    move-result-object v6

    .line 501
    invoke-virtual {v5}, Lcz/acrobits/forms/FormTree$FormTreeNode;->getTitleString()Ljava/lang/String;

    move-result-object v5

    .line 503
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v7

    sget v8, Lcz/acrobits/gui/R$string;->forms_activity_account_verification_failed_base:I

    new-array v9, v2, [Ljava/lang/Object;

    aput-object v5, v9, v3

    invoke-virtual {v7, v8, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v1, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 506
    iget-object v5, v0, Lcz/acrobits/libsoftphone/account/AccountValidationResult;->failureDetail:Lcz/acrobits/libsoftphone/account/AccountValidationResult$FailureDetail;

    iget-object v5, v5, Lcz/acrobits/libsoftphone/account/AccountValidationResult$FailureDetail;->message:Ljava/lang/String;

    if-eqz v5, :cond_1

    iget-object v5, v0, Lcz/acrobits/libsoftphone/account/AccountValidationResult;->failureDetail:Lcz/acrobits/libsoftphone/account/AccountValidationResult$FailureDetail;

    iget-object v5, v5, Lcz/acrobits/libsoftphone/account/AccountValidationResult$FailureDetail;->message:Ljava/lang/String;

    invoke-virtual {v5}, Ljava/lang/String;->isEmpty()Z

    move-result v5

    if-nez v5, :cond_1

    const-string v5, " "

    .line 508
    invoke-virtual {v1, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 509
    iget-object v0, v0, Lcz/acrobits/libsoftphone/account/AccountValidationResult;->failureDetail:Lcz/acrobits/libsoftphone/account/AccountValidationResult$FailureDetail;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/account/AccountValidationResult$FailureDetail;->message:Ljava/lang/String;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    :cond_1
    const-string v0, "\n"

    .line 511
    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 513
    invoke-virtual {v4}, Lcz/acrobits/forms/FormTree$Path;->getPathToSplitNode()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/forms/FormTree;->pathExists(Ljava/util/List;)Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-virtual {v4}, Lcz/acrobits/forms/FormTree$Path;->getPathFromSplitNode()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/forms/FormTree;->pathExists(Ljava/util/List;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 514
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v5, Lcz/acrobits/gui/R$string;->forms_activity_account_verification_failed_path_back_forward:I

    const/4 v7, 0x2

    new-array v7, v7, [Ljava/lang/Object;

    aput-object v6, v7, v3

    .line 515
    invoke-virtual {v4}, Lcz/acrobits/forms/FormTree$Path;->getPathFromSplitNode()Ljava/util/List;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/forms/FormTree;->pathToString(Ljava/util/List;)Ljava/lang/String;

    move-result-object v4

    aput-object v4, v7, v2

    .line 514
    invoke-virtual {v0, v5, v7}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 517
    :cond_2
    invoke-virtual {v4}, Lcz/acrobits/forms/FormTree$Path;->getPathToSplitNode()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/forms/FormTree;->pathExists(Ljava/util/List;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 518
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v4, Lcz/acrobits/gui/R$string;->forms_activity_account_verification_failed_path_back:I

    new-array v2, v2, [Ljava/lang/Object;

    aput-object v6, v2, v3

    invoke-virtual {v0, v4, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 521
    :cond_3
    invoke-virtual {v4}, Lcz/acrobits/forms/FormTree$Path;->getPathFromSplitNode()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/forms/FormTree;->pathExists(Ljava/util/List;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 522
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v5, Lcz/acrobits/gui/R$string;->forms_activity_account_verification_failed_path_forward:I

    new-array v2, v2, [Ljava/lang/Object;

    .line 523
    invoke-virtual {v4}, Lcz/acrobits/forms/FormTree$Path;->getPathFromSplitNode()Ljava/util/List;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/forms/FormTree;->pathToString(Ljava/util/List;)Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v3

    .line 522
    invoke-virtual {v0, v5, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 526
    :cond_4
    :goto_0
    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/forms/activity/AccountActivity;->showVerificationErrorDialog(Ljava/lang/String;)V

    return v3

    .line 531
    :cond_5
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0, v3}, Lcz/acrobits/libsoftphone/account/AccountXml;->setImportPending(Z)V

    .line 532
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountActivity;->saveAfterProvisioning()V

    return v2
.end method

.method protected saveAfterProvisioning()V
    .locals 4

    .line 540
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    const-string v1, "notificationTone"

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    .line 541
    :cond_0
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 542
    :goto_0
    iget-object v2, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {v2}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/libsoftphone/Instance$Registration;->saveAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;

    .line 543
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v2

    .line 544
    invoke-virtual {v2, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 545
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    .line 546
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v2, :cond_1

    if-eqz v3, :cond_3

    :cond_1
    if-nez v2, :cond_2

    if-nez v3, :cond_3

    .line 547
    :cond_2
    invoke-static {v0, v1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_4

    .line 548
    :cond_3
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->updateNotificationChannel()V

    :cond_4
    return-void
.end method

.method protected tryProvisioning()Z
    .locals 3

    .line 462
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AccountActivity;->needsExternalProvisioning(Lcz/acrobits/libsoftphone/account/AccountXml;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 465
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    iget-object v2, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {v0, v2}, Lcz/acrobits/forms/widget/Form;->save(Lcz/acrobits/forms/storage/Storage;)V

    .line 466
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mStorage:Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {v0}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AccountActivity;->extProvRequest(Lcz/acrobits/libsoftphone/account/AccountXml;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 468
    sget v0, Lcz/acrobits/gui/R$string;->provisioning:I

    .line 469
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AccountActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->forms_activity_account_provisioning:I

    .line 470
    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/AccountActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v1

    const/4 v2, 0x1

    .line 468
    invoke-static {p0, v0, v1, v2}, Landroid/app/ProgressDialog;->show(Landroid/content/Context;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Z)Landroid/app/ProgressDialog;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/activity/AccountActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    return v2

    :cond_1
    return v1
.end method
