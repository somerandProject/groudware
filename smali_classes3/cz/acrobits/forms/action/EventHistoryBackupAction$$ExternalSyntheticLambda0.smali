.class public final synthetic Lcz/acrobits/forms/action/EventHistoryBackupAction$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/forms/fragment/BackupActionFragment$WidgetRefreshListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/action/EventHistoryBackupAction;

.field public final synthetic f$1:Lcz/acrobits/app/Activity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/action/EventHistoryBackupAction;Lcz/acrobits/app/Activity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/action/EventHistoryBackupAction$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/action/EventHistoryBackupAction;

    iput-object p2, p0, Lcz/acrobits/forms/action/EventHistoryBackupAction$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/app/Activity;

    return-void
.end method


# virtual methods
.method public final refreshOnDelete(Z)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/forms/action/EventHistoryBackupAction$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/action/EventHistoryBackupAction;

    iget-object v1, p0, Lcz/acrobits/forms/action/EventHistoryBackupAction$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/app/Activity;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/forms/action/EventHistoryBackupAction;->lambda$trigger$0$cz-acrobits-forms-action-EventHistoryBackupAction(Lcz/acrobits/app/Activity;Z)V

    return-void
.end method
