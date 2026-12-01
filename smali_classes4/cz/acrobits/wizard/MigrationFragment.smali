.class public Lcz/acrobits/wizard/MigrationFragment;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "MigrationFragment.java"


# instance fields
.field private mDirectoryPicker:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mIsShown:Z

.field private mLegacyLocation:Ljava/lang/String;

.field private mMigrationProgress:Landroid/widget/ProgressBar;

.field private mMigrationProgressLayout:Landroid/view/ViewGroup;

.field private mNewLocation:Ljava/lang/String;


# direct methods
.method public static synthetic $r8$lambda$lycUxnXxbqTMuMzm7xKSt6z3CRU(Lcz/acrobits/wizard/MigrationFragment;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/wizard/MigrationFragment;->onDirectorySelected(Ljava/util/List;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmMigrationProgress(Lcz/acrobits/wizard/MigrationFragment;)Landroid/widget/ProgressBar;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/wizard/MigrationFragment;->mMigrationProgress:Landroid/widget/ProgressBar;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmMigrationProgressLayout(Lcz/acrobits/wizard/MigrationFragment;)Landroid/view/ViewGroup;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/wizard/MigrationFragment;->mMigrationProgressLayout:Landroid/view/ViewGroup;

    return-object p0
.end method

.method public constructor <init>()V
    .locals 1

    .line 27
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    const/4 v0, 0x0

    .line 34
    iput-boolean v0, p0, Lcz/acrobits/wizard/MigrationFragment;->mIsShown:Z

    return-void
.end method

.method static synthetic lambda$showMigrationDialog$0(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 114
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method private onDirectorySelected(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroidx/documentfile/provider/DocumentFile;",
            ">;)V"
        }
    .end annotation

    .line 131
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 134
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/wizard/MigrationFragment;->resetLegacyLocation()V

    .line 135
    invoke-direct {p0, p1}, Lcz/acrobits/wizard/MigrationFragment;->submitRecordingsMigration(Ljava/util/List;)V

    return-void
.end method

.method private resetLegacyLocation()V
    .locals 2

    .line 69
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->recordingStorage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->reset()V

    .line 70
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->recordingStorage:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-object v1, p0, Lcz/acrobits/wizard/MigrationFragment;->mNewLocation:Ljava/lang/String;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method private showMigrationDialog()V
    .locals 3

    .line 108
    iget-object v0, p0, Lcz/acrobits/wizard/MigrationFragment;->mLegacyLocation:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/wizard/MigrationFragment;->mNewLocation:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 111
    :cond_0
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/wizard/MigrationFragment;->requireContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x0

    .line 112
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 113
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->wizard_migration_request:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 114
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    const/high16 v2, 0x1040000

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    sget-object v2, Lcz/acrobits/wizard/MigrationFragment$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/wizard/MigrationFragment$$ExternalSyntheticLambda2;

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNeutralButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 115
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->wizard_migration_select_source_folder:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Lcz/acrobits/wizard/MigrationFragment$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/wizard/MigrationFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/wizard/MigrationFragment;)V

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 116
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->discard:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Lcz/acrobits/wizard/MigrationFragment$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0}, Lcz/acrobits/wizard/MigrationFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/wizard/MigrationFragment;)V

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 121
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 123
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 124
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private submitRecordingsMigration(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroidx/documentfile/provider/DocumentFile;",
            ">;)V"
        }
    .end annotation

    .line 77
    iget-object v0, p0, Lcz/acrobits/wizard/MigrationFragment;->mMigrationProgressLayout:Landroid/view/ViewGroup;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/ViewGroup;->setVisibility(I)V

    .line 79
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object v0

    new-instance v1, Lcz/acrobits/wizard/MigrationFragment$1;

    invoke-direct {v1, p0, p0}, Lcz/acrobits/wizard/MigrationFragment$1;-><init>(Lcz/acrobits/wizard/MigrationFragment;Landroidx/lifecycle/LifecycleOwner;)V

    invoke-interface {v0, p1, v1}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->migrateExternalRecordings(Ljava/util/List;Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "migration"

    return-object v0
.end method

.method public synthetic lambda$showMigrationDialog$1$cz-acrobits-wizard-MigrationFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 115
    iget-object p1, p0, Lcz/acrobits/wizard/MigrationFragment;->mDirectoryPicker:Landroidx/activity/result/ActivityResultLauncher;

    iget-object p2, p0, Lcz/acrobits/wizard/MigrationFragment;->mLegacyLocation:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$showMigrationDialog$2$cz-acrobits-wizard-MigrationFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 118
    invoke-direct {p0}, Lcz/acrobits/wizard/MigrationFragment;->resetLegacyLocation()V

    .line 119
    invoke-virtual {p0}, Lcz/acrobits/wizard/MigrationFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p1

    invoke-interface {p1, p0}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->onFragmentFlowFinished(Lcz/acrobits/wizard/fragment/WizardFragment;)V

    return-void
.end method

.method public onAgree()Z
    .locals 1

    .line 151
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->checkUserPendingMigration()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 153
    invoke-direct {p0}, Lcz/acrobits/wizard/MigrationFragment;->showMigrationDialog()V

    const/4 v0, 0x0

    return v0

    :cond_0
    const/4 v0, 0x1

    return v0
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 44
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/wizard/fragment/WizardFragment;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;

    .line 46
    sget p3, Lcz/acrobits/gui/R$layout;->wizard_migration_fragment:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 48
    sget-object p2, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object p2, p2, Lcz/acrobits/libsoftphone/Preferences;->recordingStorage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/wizard/MigrationFragment;->mLegacyLocation:Ljava/lang/String;

    .line 49
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object p2

    const/4 p3, 0x1

    invoke-interface {p2, p3}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->getExpandableRecordingPath(Z)Ljava/lang/String;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/wizard/MigrationFragment;->mNewLocation:Ljava/lang/String;

    .line 50
    iget-object v0, p0, Lcz/acrobits/wizard/MigrationFragment;->mLegacyLocation:Ljava/lang/String;

    invoke-virtual {v0, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_0

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/wizard/MigrationFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p2

    invoke-interface {p2, p0}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->onFragmentFlowFinished(Lcz/acrobits/wizard/fragment/WizardFragment;)V

    .line 53
    :cond_0
    sget p2, Lcz/acrobits/gui/softphone/R$id;->migration_progress_layout:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/view/ViewGroup;

    iput-object p2, p0, Lcz/acrobits/wizard/MigrationFragment;->mMigrationProgressLayout:Landroid/view/ViewGroup;

    .line 54
    sget p2, Lcz/acrobits/gui/softphone/R$id;->migration_progress_bar:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/ProgressBar;

    iput-object p2, p0, Lcz/acrobits/wizard/MigrationFragment;->mMigrationProgress:Landroid/widget/ProgressBar;

    .line 56
    iput-boolean p3, p0, Lcz/acrobits/wizard/MigrationFragment;->mIsShown:Z

    .line 58
    new-instance p2, Lcz/acrobits/softphone/media/SAFContracts$GetDocumentTree;

    invoke-direct {p2}, Lcz/acrobits/softphone/media/SAFContracts$GetDocumentTree;-><init>()V

    new-instance p3, Lcz/acrobits/wizard/MigrationFragment$$ExternalSyntheticLambda3;

    invoke-direct {p3, p0}, Lcz/acrobits/wizard/MigrationFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/wizard/MigrationFragment;)V

    invoke-virtual {p0, p2, p3}, Lcz/acrobits/wizard/MigrationFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/wizard/MigrationFragment;->mDirectoryPicker:Landroidx/activity/result/ActivityResultLauncher;

    return-object p1
.end method

.method public shouldBeShown()Z
    .locals 1

    .line 143
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->checkUserPendingMigration()Z

    move-result v0

    if-nez v0, :cond_1

    iget-boolean v0, p0, Lcz/acrobits/wizard/MigrationFragment;->mIsShown:Z

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method
