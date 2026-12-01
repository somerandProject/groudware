.class public final synthetic Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Ljava/lang/String;

.field public final synthetic f$1:Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;

.field public final synthetic f$2:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/String;Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda3;->f$0:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda3;->f$1:Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;

    iput-object p3, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda3;->f$2:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda3;->f$0:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda3;->f$1:Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;

    iget-object v2, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda3;->f$2:Ljava/lang/String;

    invoke-static {v0, v1, v2}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->lambda$updateRecordingAttribute$3(Ljava/lang/String;Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;Ljava/lang/String;)V

    return-void
.end method
