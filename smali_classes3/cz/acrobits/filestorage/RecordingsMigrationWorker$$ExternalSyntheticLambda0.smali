.class public final synthetic Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;


# instance fields
.field public final synthetic f$0:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda0;->f$0:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final onUpdate(Z)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda0;->f$0:Ljava/lang/String;

    invoke-static {v0, p1}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->lambda$migrateExternalRecordings$1(Ljava/lang/String;Z)V

    return-void
.end method
