.class public abstract Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;
.super Ljava/lang/Object;
.source "MigrationAwareFileStorageManager.java"

# interfaces
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x409
    name = "MigrationListener"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroidx/lifecycle/Observer<",
        "Landroidx/work/WorkInfo;",
        ">;"
    }
.end annotation


# instance fields
.field private final mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;


# direct methods
.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 85
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 86
    iput-object p1, p0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    return-void
.end method


# virtual methods
.method public getLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;
    .locals 1

    .line 93
    iget-object v0, p0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    return-object v0
.end method

.method public onChanged(Landroidx/work/WorkInfo;)V
    .locals 3

    if-nez p1, :cond_0

    return-void

    .line 104
    :cond_0
    invoke-virtual {p1}, Landroidx/work/WorkInfo;->getProgress()Landroidx/work/Data;

    move-result-object v0

    const/4 v1, 0x0

    const-string v2, "progress"

    .line 105
    invoke-virtual {v0, v2, v1}, Landroidx/work/Data;->getInt(Ljava/lang/String;I)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;->onProgress(I)V

    .line 107
    invoke-virtual {p1}, Landroidx/work/WorkInfo;->getState()Landroidx/work/WorkInfo$State;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/work/WorkInfo$State;->isFinished()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 108
    invoke-virtual {p1}, Landroidx/work/WorkInfo;->getState()Landroidx/work/WorkInfo$State;

    move-result-object p1

    sget-object v0, Landroidx/work/WorkInfo$State;->FAILED:Landroidx/work/WorkInfo$State;

    invoke-virtual {p1, v0}, Landroidx/work/WorkInfo$State;->equals(Ljava/lang/Object;)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    invoke-virtual {p0, p1}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;->onComplete(Z)V

    :cond_1
    return-void
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 77
    check-cast p1, Landroidx/work/WorkInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;->onChanged(Landroidx/work/WorkInfo;)V

    return-void
.end method

.method public abstract onComplete(Z)V
.end method

.method public abstract onProgress(I)V
.end method
