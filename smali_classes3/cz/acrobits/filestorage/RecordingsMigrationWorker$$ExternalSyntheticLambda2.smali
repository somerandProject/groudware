.class public final synthetic Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/filestorage/RecordingsMigrationWorker;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/filestorage/RecordingsMigrationWorker;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/filestorage/RecordingsMigrationWorker;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/filestorage/RecordingsMigrationWorker;

    invoke-virtual {v0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->lambda$migrateInternalRecordings$0$cz-acrobits-filestorage-RecordingsMigrationWorker()V

    return-void
.end method
