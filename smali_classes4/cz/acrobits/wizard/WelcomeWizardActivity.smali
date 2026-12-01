.class public Lcz/acrobits/wizard/WelcomeWizardActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "WelcomeWizardActivity.java"

# interfaces
.implements Lcz/acrobits/wizard/ClarificationDialog$Listener;
.implements Lcz/acrobits/wizard/fragment/WizardFragment$Listener;


# static fields
.field static final synthetic $assertionsDisabled:Z = false

.field private static final FRAGMENT_TAG_CLARIFICATION_DIALOG:Ljava/lang/String; = "clarification"

.field private static final FRAGMENT_TAG_CURRENT:Ljava/lang/String; = "current_ww_fragment"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final STATE_FRAGMENT_ID:Ljava/lang/String; = "fragment_id"

.field private static final WIZARD_DONE_FILE_NAME:Ljava/lang/String; = "welcome_wizard_done"

.field public static final WIZARD_DONE_VERSION:Ljava/lang/String; = "20220411"


# instance fields
.field private mButtonNext:Landroid/widget/Button;

.field private mFragmentContainer:Landroid/widget/FrameLayout;

.field public mFragmentFactory:Lcz/acrobits/wizard/FragmentCollectionFactory;

.field private mFragments:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$8lQcE3R-bvqAL6AModmRtnsfuEk(Lcz/acrobits/wizard/WelcomeWizardActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->finishWizard()V

    return-void
.end method

.method public static synthetic $r8$lambda$z5QpvaAjVnBm3uxjDDdlBz0OjXs(Lcz/acrobits/wizard/WelcomeWizardActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->onFragmentTransactionFinished()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 45
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/wizard/WelcomeWizardActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/wizard/WelcomeWizardActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 37
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    .line 59
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    return-void
.end method

.method public static checkPermissions()Z
    .locals 4

    .line 381
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->getManifestPermissions()Ljava/util/List;

    move-result-object v0

    .line 383
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 384
    sget-object v2, Lcz/acrobits/util/Permissions;->MICROPHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v2}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 385
    sget-object v2, Lcz/acrobits/util/Permissions;->PHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v2}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 386
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v2

    if-eqz v2, :cond_0

    .line 387
    sget-object v2, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v2}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 389
    :cond_0
    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 390
    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_1

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v3

    invoke-static {v3, v2}, Landroidx/core/content/ContextCompat;->checkSelfPermission(Landroid/content/Context;Ljava/lang/String;)I

    move-result v2

    if-eqz v2, :cond_1

    const/4 v0, 0x1

    return v0

    :cond_2
    const/4 v0, 0x0

    return v0
.end method

.method private finishWizard()V
    .locals 3

    .line 186
    invoke-virtual {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->createWizardDoneTag()V

    .line 189
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    .line 190
    invoke-virtual {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getPackageName()Ljava/lang/String;

    move-result-object v1

    const-string v2, "cz.acrobits.HomeAlias"

    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->setClassName(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const/high16 v1, 0x4000000

    .line 191
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v1

    const/high16 v2, 0x10000

    .line 192
    invoke-virtual {v1, v2}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    .line 193
    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->startActivity(Landroid/content/Intent;)V

    .line 194
    invoke-virtual {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->finish()V

    return-void
.end method

.method private getCurrentFragment()Lcz/acrobits/wizard/fragment/WizardFragment;
    .locals 2

    .line 223
    invoke-virtual {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    const-string v1, "current_ww_fragment"

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentByTag(Ljava/lang/String;)Landroidx/fragment/app/Fragment;

    move-result-object v0

    .line 224
    check-cast v0, Lcz/acrobits/wizard/fragment/WizardFragment;

    return-object v0
.end method

.method private getCurrentFragmentIndex()I
    .locals 3

    .line 201
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragment()Lcz/acrobits/wizard/fragment/WizardFragment;

    move-result-object v0

    const/4 v1, 0x0

    .line 202
    :goto_0
    iget-object v2, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 203
    iget-object v2, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    if-ne v2, v0, :cond_0

    return v1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, -0x1

    return v0
.end method

.method private getFragmentIndexForId(Ljava/lang/String;)I
    .locals 2

    const/4 v0, 0x0

    .line 212
    :goto_0
    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 213
    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v1, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/wizard/fragment/WizardFragment;

    invoke-virtual {v1}, Lcz/acrobits/wizard/fragment/WizardFragment;->getHiveID()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    return v0

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, -0x1

    return p1
.end method

.method public static getWizardDoneFile()Ljava/io/File;
    .locals 4

    .line 399
    new-instance v0, Ljava/io/File;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v2, "data"

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3}, Landroid/content/Context;->getDir(Ljava/lang/String;I)Ljava/io/File;

    move-result-object v1

    const-string v2, "welcome_wizard_done"

    invoke-direct {v0, v1, v2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    return-object v0
.end method

.method private initFragments()V
    .locals 4

    .line 144
    iget-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->clear()V

    .line 145
    iget-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragmentFactory:Lcz/acrobits/wizard/FragmentCollectionFactory;

    invoke-interface {v1}, Lcz/acrobits/wizard/FragmentCollectionFactory;->buildFragmentCollection()Ljava/util/Collection;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->addAll(Ljava/util/Collection;)Z

    .line 146
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 147
    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/wizard/fragment/WizardFragment;

    .line 149
    invoke-virtual {v2}, Lcz/acrobits/wizard/fragment/WizardFragment;->shouldBeShown()Z

    move-result v3

    if-eqz v3, :cond_0

    .line 150
    invoke-virtual {v2, p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->setListener(Lcz/acrobits/wizard/fragment/WizardFragment$Listener;)V

    goto :goto_0

    .line 152
    :cond_0
    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 154
    :cond_1
    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v1, v0}, Ljava/util/ArrayList;->removeAll(Ljava/util/Collection;)Z

    return-void
.end method

.method public static isWizardDone()Z
    .locals 3

    .line 432
    invoke-static {}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getWizardDoneFile()Ljava/io/File;

    move-result-object v0

    .line 433
    invoke-virtual {v0}, Ljava/io/File;->exists()Z

    move-result v1

    const/4 v2, 0x0

    if-nez v1, :cond_0

    return v2

    .line 436
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->readFile(Ljava/io/File;)Ljava/lang/String;

    move-result-object v0

    .line 438
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_1

    const-string v1, "20220411"

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v2, 0x1

    :cond_1
    return v2
.end method

.method private moveToPosition(I)V
    .locals 1

    const/4 v0, 0x1

    .line 288
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->moveToPosition(IZ)V

    return-void
.end method

.method private next()V
    .locals 3

    const/4 v0, 0x1

    .line 264
    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->setNextButtonEnabled(Z)Z

    .line 265
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragmentIndex()I

    move-result v1

    .line 266
    iget-object v2, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    sub-int/2addr v2, v0

    if-lt v1, v2, :cond_0

    .line 267
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->finishWizard()V

    goto :goto_0

    :cond_0
    add-int/2addr v1, v0

    .line 269
    invoke-direct {p0, v1}, Lcz/acrobits/wizard/WelcomeWizardActivity;->moveToPosition(I)V

    :goto_0
    return-void
.end method

.method private onFragmentTransactionFinished()V
    .locals 4

    .line 231
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragment()Lcz/acrobits/wizard/fragment/WizardFragment;

    move-result-object v0

    .line 232
    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/wizard/fragment/WizardFragment;

    if-ne v2, v0, :cond_1

    .line 234
    invoke-virtual {v2}, Lcz/acrobits/wizard/fragment/WizardFragment;->onSelected()V

    goto :goto_0

    .line 235
    :cond_1
    invoke-virtual {v2}, Lcz/acrobits/wizard/fragment/WizardFragment;->isSelected()Z

    move-result v3

    if-eqz v3, :cond_0

    .line 236
    invoke-virtual {v2}, Lcz/acrobits/wizard/fragment/WizardFragment;->onDeselected()V

    goto :goto_0

    :cond_2
    return-void
.end method

.method private onNextPressed()V
    .locals 1

    .line 254
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragment()Lcz/acrobits/wizard/fragment/WizardFragment;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 256
    invoke-virtual {v0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onAgree()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 257
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->next()V

    :cond_0
    return-void
.end method

.method private refreshFragmentsList()V
    .locals 4

    .line 162
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragmentIndex()I

    move-result v0

    .line 163
    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v1

    const/4 v2, 0x1

    sub-int/2addr v1, v2

    :goto_0
    if-ltz v1, :cond_1

    .line 165
    iget-object v3, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v3, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/wizard/fragment/WizardFragment;

    .line 166
    invoke-virtual {v3}, Lcz/acrobits/wizard/fragment/WizardFragment;->shouldBeShown()Z

    move-result v3

    if-nez v3, :cond_0

    if-ne v0, v1, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v1, v1, -0x1

    goto :goto_0

    :cond_1
    const/4 v2, 0x0

    :goto_1
    if-eqz v2, :cond_3

    .line 175
    invoke-virtual {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getClarificationDialog()Lcz/acrobits/wizard/ClarificationDialog;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 177
    invoke-virtual {v0}, Lcz/acrobits/wizard/ClarificationDialog;->dismiss()V

    .line 178
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->next()V

    :cond_3
    return-void
.end method


# virtual methods
.method public createWizardDoneTag()V
    .locals 4

    .line 406
    invoke-static {}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getWizardDoneFile()Ljava/io/File;

    move-result-object v0

    .line 409
    :try_start_0
    invoke-virtual {v0}, Ljava/io/File;->createNewFile()Z
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_1

    .line 417
    :try_start_1
    new-instance v1, Ljava/io/PrintWriter;

    invoke-direct {v1, v0}, Ljava/io/PrintWriter;-><init>(Ljava/io/File;)V
    :try_end_1
    .catch Ljava/io/FileNotFoundException; {:try_start_1 .. :try_end_1} :catch_0

    :try_start_2
    const-string v0, "20220411"

    .line 419
    invoke-virtual {v1, v0}, Ljava/io/PrintWriter;->write(Ljava/lang/String;)V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 420
    :try_start_3
    invoke-virtual {v1}, Ljava/io/PrintWriter;->close()V
    :try_end_3
    .catch Ljava/io/FileNotFoundException; {:try_start_3 .. :try_end_3} :catch_0

    goto :goto_1

    :catchall_0
    move-exception v0

    .line 417
    :try_start_4
    invoke-virtual {v1}, Ljava/io/PrintWriter;->close()V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception v1

    :try_start_5
    invoke-virtual {v0, v1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_0
    throw v0
    :try_end_5
    .catch Ljava/io/FileNotFoundException; {:try_start_5 .. :try_end_5} :catch_0

    .line 424
    :catch_0
    sget-object v0, Lcz/acrobits/wizard/WelcomeWizardActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Wizard done tag file not found!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :goto_1
    return-void

    :catch_1
    move-exception v0

    .line 413
    sget-object v1, Lcz/acrobits/wizard/WelcomeWizardActivity;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    const-string v0, "Failed to create wizard done tag file: %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public getClarificationDialog()Lcz/acrobits/wizard/ClarificationDialog;
    .locals 2

    .line 374
    invoke-virtual {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    const-string v1, "clarification"

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentByTag(Ljava/lang/String;)Landroidx/fragment/app/Fragment;

    move-result-object v0

    check-cast v0, Lcz/acrobits/wizard/ClarificationDialog;

    return-object v0
.end method

.method public isFinishPending()Z
    .locals 1

    .line 137
    iget-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    return v0
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-wizard-WelcomeWizardActivity(Landroid/view/View;)V
    .locals 0

    .line 81
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->onNextPressed()V

    return-void
.end method

.method public moveToPosition(IZ)V
    .locals 3

    .line 295
    iget-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/wizard/fragment/WizardFragment;

    .line 296
    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v1, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/wizard/fragment/WizardFragment;

    invoke-virtual {v1}, Lcz/acrobits/wizard/fragment/WizardFragment;->getNextButtonText()Ljava/lang/String;

    move-result-object v1

    .line 297
    iget-object v2, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mButtonNext:Landroid/widget/Button;

    invoke-virtual {v2, v1}, Landroid/widget/Button;->setText(Ljava/lang/CharSequence;)V

    .line 298
    iget-object v2, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mButtonNext:Landroid/widget/Button;

    invoke-virtual {v2, v1}, Landroid/widget/Button;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 300
    invoke-virtual {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v1

    if-eqz p2, :cond_4

    .line 303
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragmentIndex()I

    move-result p2

    if-le p1, p2, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 304
    :goto_0
    sget-object p2, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    iget-object v2, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragmentContainer:Landroid/widget/FrameLayout;

    invoke-virtual {p2, v2}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl(Landroid/view/View;)Z

    move-result p2

    if-eqz p2, :cond_1

    if-eqz p1, :cond_2

    :cond_1
    if-nez p2, :cond_3

    if-eqz p1, :cond_3

    .line 308
    :cond_2
    sget p1, Lcz/acrobits/gui/R$anim;->enter_right_to_left:I

    .line 309
    sget p2, Lcz/acrobits/gui/R$anim;->exit_right_to_left:I

    goto :goto_1

    .line 311
    :cond_3
    sget p1, Lcz/acrobits/gui/R$anim;->enter_left_to_right:I

    .line 312
    sget p2, Lcz/acrobits/gui/R$anim;->exit_left_to_right:I

    .line 314
    :goto_1
    invoke-virtual {v1, p1, p2}, Landroidx/fragment/app/FragmentTransaction;->setCustomAnimations(II)Landroidx/fragment/app/FragmentTransaction;

    .line 316
    :cond_4
    sget p1, Lcz/acrobits/gui/R$id;->fragment_container:I

    const-string p2, "current_ww_fragment"

    invoke-virtual {v1, p1, v0, p2}, Landroidx/fragment/app/FragmentTransaction;->replace(ILandroidx/fragment/app/Fragment;Ljava/lang/String;)Landroidx/fragment/app/FragmentTransaction;

    .line 317
    invoke-virtual {v1}, Landroidx/fragment/app/FragmentTransaction;->disallowAddToBackStack()Landroidx/fragment/app/FragmentTransaction;

    .line 318
    new-instance p1, Lcz/acrobits/wizard/WelcomeWizardActivity$$ExternalSyntheticLambda2;

    invoke-direct {p1, p0}, Lcz/acrobits/wizard/WelcomeWizardActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/wizard/WelcomeWizardActivity;)V

    invoke-virtual {v1, p1}, Landroidx/fragment/app/FragmentTransaction;->runOnCommit(Ljava/lang/Runnable;)Landroidx/fragment/app/FragmentTransaction;

    .line 319
    invoke-virtual {v1}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    return-void
.end method

.method public onBackPressed()V
    .locals 1

    .line 245
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragmentIndex()I

    move-result v0

    if-lez v0, :cond_0

    add-int/lit8 v0, v0, -0x1

    .line 247
    invoke-direct {p0, v0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->moveToPosition(I)V

    :cond_0
    return-void
.end method

.method public onClarificationContinue()V
    .locals 0

    .line 351
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->next()V

    return-void
.end method

.method public onClarificationRetry()V
    .locals 0

    return-void
.end method

.method public onClarificationSettings()V
    .locals 0

    .line 367
    invoke-static {}, Lcz/acrobits/util/Util;->showAppSettings()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 67
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 69
    invoke-static {}, Lcz/acrobits/wizard/WelcomeWizardActivity;->isWizardDone()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 70
    invoke-static {}, Lcz/acrobits/wizard/WelcomeWizardActivity;->checkPermissions()Z

    move-result v0

    if-nez v0, :cond_0

    .line 72
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->finishWizard()V

    return-void

    .line 76
    :cond_0
    sget v0, Lcz/acrobits/gui/R$layout;->wizard_activity:I

    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->setContentView(I)V

    .line 78
    sget v0, Lcz/acrobits/gui/R$id;->fragment_container:I

    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/FrameLayout;

    iput-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragmentContainer:Landroid/widget/FrameLayout;

    .line 80
    sget v0, Lcz/acrobits/gui/R$id;->next:I

    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/Button;

    iput-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mButtonNext:Landroid/widget/Button;

    .line 81
    new-instance v1, Lcz/acrobits/wizard/WelcomeWizardActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/wizard/WelcomeWizardActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/wizard/WelcomeWizardActivity;)V

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 83
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->initFragments()V

    .line 85
    iget-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 87
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/wizard/WelcomeWizardActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/WelcomeWizardActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/wizard/WelcomeWizardActivity;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :cond_1
    const/4 v0, -0x1

    if-eqz p1, :cond_2

    const/4 v1, 0x0

    const-string v2, "fragment_id"

    .line 94
    invoke-virtual {p1, v2, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 96
    invoke-direct {p0, p1}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getFragmentIndexForId(Ljava/lang/String;)I

    move-result p1

    goto :goto_0

    :cond_2
    move p1, v0

    :goto_0
    const/4 v1, 0x0

    if-ne p1, v0, :cond_3

    move p1, v1

    .line 100
    :cond_3
    invoke-virtual {p0, p1, v1}, Lcz/acrobits/wizard/WelcomeWizardActivity;->moveToPosition(IZ)V

    return-void
.end method

.method public onFragmentFlowFinished(Lcz/acrobits/wizard/fragment/WizardFragment;)V
    .locals 1

    .line 446
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragment()Lcz/acrobits/wizard/fragment/WizardFragment;

    move-result-object v0

    if-ne p1, v0, :cond_0

    .line 447
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->next()V

    :cond_0
    return-void
.end method

.method protected onResume()V
    .locals 0

    .line 108
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onResume()V

    return-void
.end method

.method public onResumeFragments()V
    .locals 1

    .line 116
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onResumeFragments()V

    .line 117
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->refreshFragmentsList()V

    .line 118
    iget-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragments:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 119
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->finishWizard()V

    :cond_0
    return-void
.end method

.method public onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 2

    .line 277
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onSaveInstanceState(Landroid/os/Bundle;)V

    .line 279
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragment()Lcz/acrobits/wizard/fragment/WizardFragment;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 281
    invoke-virtual {v0}, Lcz/acrobits/wizard/fragment/WizardFragment;->getHiveID()Ljava/lang/String;

    move-result-object v0

    const-string v1, "fragment_id"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public setNextButtonEnabled(Z)Z
    .locals 4

    .line 340
    iget-object v0, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mButtonNext:Landroid/widget/Button;

    invoke-virtual {v0}, Landroid/widget/Button;->isEnabled()Z

    move-result v0

    .line 341
    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mButtonNext:Landroid/widget/Button;

    invoke-virtual {v1, p1}, Landroid/widget/Button;->setEnabled(Z)V

    .line 342
    iget-object v1, p0, Lcz/acrobits/wizard/WelcomeWizardActivity;->mButtonNext:Landroid/widget/Button;

    invoke-virtual {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    if-eqz p1, :cond_0

    sget p1, Lcz/acrobits/gui/R$color;->menu_background_color:I

    goto :goto_0

    :cond_0
    sget p1, Lcz/acrobits/gui/R$color;->menu_background_color_disabled:I

    :goto_0
    const/4 v3, 0x0

    invoke-static {v2, p1, v3}, Landroidx/core/content/res/ResourcesCompat;->getColor(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)I

    move-result p1

    invoke-virtual {v1, p1}, Landroid/widget/Button;->setBackgroundColor(I)V

    return v0
.end method

.method public shouldAskPermissionFromSdk()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public showClarificationDialog(Lcz/acrobits/wizard/fragment/WizardFragment;Ljava/lang/String;Z)V
    .locals 1

    .line 326
    invoke-direct {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getCurrentFragment()Lcz/acrobits/wizard/fragment/WizardFragment;

    move-result-object v0

    if-eq p1, v0, :cond_0

    .line 328
    sget-object p1, Lcz/acrobits/wizard/WelcomeWizardActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Won\'t show clarification dialog for unselected fragment!"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 331
    :cond_0
    invoke-static {p3, p2, p0}, Lcz/acrobits/wizard/ClarificationDialog;->newInstance(ZLjava/lang/String;Lcz/acrobits/wizard/ClarificationDialog$Listener;)Lcz/acrobits/wizard/ClarificationDialog;

    move-result-object p1

    .line 332
    invoke-virtual {p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p2

    const-string p3, "clarification"

    invoke-virtual {p1, p2, p3}, Lcz/acrobits/wizard/ClarificationDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method
