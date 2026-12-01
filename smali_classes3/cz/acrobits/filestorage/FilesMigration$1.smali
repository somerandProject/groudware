.class Lcz/acrobits/filestorage/FilesMigration$1;
.super Ljava/lang/Object;
.source "FilesMigration.java"

# interfaces
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/filestorage/FilesMigration;->initWorkObserver()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroidx/lifecycle/Observer<",
        "Ljava/util/List<",
        "Landroidx/work/WorkInfo;",
        ">;>;"
    }
.end annotation


# instance fields
.field isAllDone:Z

.field final synthetic this$0:Lcz/acrobits/filestorage/FilesMigration;

.field final synthetic val$infoLiveData:Landroidx/lifecycle/LiveData;


# direct methods
.method constructor <init>(Lcz/acrobits/filestorage/FilesMigration;Landroidx/lifecycle/LiveData;)V
    .locals 0

    .line 74
    iput-object p1, p0, Lcz/acrobits/filestorage/FilesMigration$1;->this$0:Lcz/acrobits/filestorage/FilesMigration;

    iput-object p2, p0, Lcz/acrobits/filestorage/FilesMigration$1;->val$infoLiveData:Landroidx/lifecycle/LiveData;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 74
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/filestorage/FilesMigration$1;->onChanged(Ljava/util/List;)V

    return-void
.end method

.method public onChanged(Ljava/util/List;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroidx/work/WorkInfo;",
            ">;)V"
        }
    .end annotation

    if-eqz p1, :cond_4

    .line 82
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_1

    :cond_0
    const/4 v0, 0x1

    .line 85
    iput-boolean v0, p0, Lcz/acrobits/filestorage/FilesMigration$1;->isAllDone:Z

    .line 86
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroidx/work/WorkInfo;

    .line 88
    invoke-virtual {v0}, Landroidx/work/WorkInfo;->getState()Landroidx/work/WorkInfo$State;

    move-result-object v2

    .line 89
    invoke-virtual {v2}, Landroidx/work/WorkInfo$State;->isFinished()Z

    move-result v2

    if-eqz v2, :cond_2

    .line 91
    invoke-virtual {v0}, Landroidx/work/WorkInfo;->getTags()Ljava/util/Set;

    move-result-object v0

    const-string v1, "recordings_migration_external"

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 92
    iget-object v0, p0, Lcz/acrobits/filestorage/FilesMigration$1;->this$0:Lcz/acrobits/filestorage/FilesMigration;

    invoke-virtual {v0}, Lcz/acrobits/filestorage/FilesMigration;->clearPendingRecordings()V

    goto :goto_0

    .line 95
    :cond_2
    iput-boolean v1, p0, Lcz/acrobits/filestorage/FilesMigration$1;->isAllDone:Z

    goto :goto_0

    .line 98
    :cond_3
    iget-boolean p1, p0, Lcz/acrobits/filestorage/FilesMigration$1;->isAllDone:Z

    if-eqz p1, :cond_4

    .line 100
    iget-object p1, p0, Lcz/acrobits/filestorage/FilesMigration$1;->val$infoLiveData:Landroidx/lifecycle/LiveData;

    invoke-virtual {p1, p0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 101
    iget-object p1, p0, Lcz/acrobits/filestorage/FilesMigration$1;->this$0:Lcz/acrobits/filestorage/FilesMigration;

    invoke-static {p1, v1}, Lcz/acrobits/filestorage/FilesMigration;->-$$Nest$fputmIsWorkObserved(Lcz/acrobits/filestorage/FilesMigration;Z)V

    :cond_4
    :goto_1
    return-void
.end method
