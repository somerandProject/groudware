.class Lcz/acrobits/wizard/MigrationFragment$1;
.super Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;
.source "MigrationFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/wizard/MigrationFragment;->submitRecordingsMigration(Ljava/util/List;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/wizard/MigrationFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/wizard/MigrationFragment;Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 80
    iput-object p1, p0, Lcz/acrobits/wizard/MigrationFragment$1;->this$0:Lcz/acrobits/wizard/MigrationFragment;

    invoke-direct {p0, p2}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method


# virtual methods
.method public onComplete(Z)V
    .locals 1

    if-eqz p1, :cond_0

    .line 95
    iget-object p1, p0, Lcz/acrobits/wizard/MigrationFragment$1;->this$0:Lcz/acrobits/wizard/MigrationFragment;

    invoke-virtual {p1}, Lcz/acrobits/wizard/MigrationFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/wizard/MigrationFragment$1;->this$0:Lcz/acrobits/wizard/MigrationFragment;

    invoke-interface {p1, v0}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->onFragmentFlowFinished(Lcz/acrobits/wizard/fragment/WizardFragment;)V

    goto :goto_0

    .line 97
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->wizard_migration_description_error:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 99
    :goto_0
    iget-object p1, p0, Lcz/acrobits/wizard/MigrationFragment$1;->this$0:Lcz/acrobits/wizard/MigrationFragment;

    invoke-static {p1}, Lcz/acrobits/wizard/MigrationFragment;->-$$Nest$fgetmMigrationProgressLayout(Lcz/acrobits/wizard/MigrationFragment;)Landroid/view/ViewGroup;

    move-result-object p1

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->setVisibility(I)V

    return-void
.end method

.method public onProgress(I)V
    .locals 1

    .line 86
    iget-object v0, p0, Lcz/acrobits/wizard/MigrationFragment$1;->this$0:Lcz/acrobits/wizard/MigrationFragment;

    invoke-static {v0}, Lcz/acrobits/wizard/MigrationFragment;->-$$Nest$fgetmMigrationProgress(Lcz/acrobits/wizard/MigrationFragment;)Landroid/widget/ProgressBar;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/widget/ProgressBar;->setProgress(I)V

    return-void
.end method
