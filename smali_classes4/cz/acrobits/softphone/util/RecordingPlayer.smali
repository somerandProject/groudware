.class public Lcz/acrobits/softphone/util/RecordingPlayer;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "RecordingPlayer.java"

# interfaces
.implements Lcz/acrobits/app/Application$Service;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/util/RecordingPlayer$OnStop;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/app/Application$Service;"
    }
.end annotation


# instance fields
.field private mFile:Ljava/io/File;

.field private mOnStopListener:Lcz/acrobits/softphone/util/RecordingPlayer$OnStop;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    return-void
.end method


# virtual methods
.method public getDuration()I
    .locals 1

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->getDuration()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public getFile()Ljava/io/File;
    .locals 1

    .line 111
    iget-object v0, p0, Lcz/acrobits/softphone/util/RecordingPlayer;->mFile:Ljava/io/File;

    return-object v0
.end method

.method public getPosition()I
    .locals 1

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->getPosition()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isPlaying()Z
    .locals 1

    .line 89
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->isPlaying()Z

    move-result v0

    return v0
.end method

.method public isPlaying(Ljava/io/File;)Z
    .locals 1

    .line 104
    iget-object v0, p0, Lcz/acrobits/softphone/util/RecordingPlayer;->mFile:Ljava/io/File;

    invoke-virtual {p1, v0}, Ljava/io/File;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public onServiceStopped()V
    .locals 1

    .line 32
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/softphone/util/RecordingPlayer;->stopRecording()V

    :cond_0
    return-void
.end method

.method public seek(I)V
    .locals 1

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 68
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Playback;->seek(I)V

    :cond_0
    return-void
.end method

.method public start(Ljava/io/File;Lcz/acrobits/softphone/util/RecordingPlayer$OnStop;)Z
    .locals 2

    .line 41
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->isMigrationInProgress()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return v1

    .line 44
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/util/RecordingPlayer;->mFile:Ljava/io/File;

    .line 45
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    const/4 v0, 0x1

    .line 46
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    if-eqz p1, :cond_2

    .line 47
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Playback;->start(Landroid/net/Uri;)Z

    move-result p1

    if-nez p1, :cond_1

    goto :goto_0

    .line 49
    :cond_1
    iput-object p2, p0, Lcz/acrobits/softphone/util/RecordingPlayer;->mOnStopListener:Lcz/acrobits/softphone/util/RecordingPlayer$OnStop;

    return v0

    :cond_2
    :goto_0
    return v1
.end method

.method public stop(Z)V
    .locals 1

    .line 57
    iget-object v0, p0, Lcz/acrobits/softphone/util/RecordingPlayer;->mOnStopListener:Lcz/acrobits/softphone/util/RecordingPlayer$OnStop;

    if-eqz v0, :cond_0

    .line 58
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/util/RecordingPlayer$OnStop;->onStop(Z)V

    .line 59
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->stop()V

    const/4 p1, 0x0

    .line 60
    iput-object p1, p0, Lcz/acrobits/softphone/util/RecordingPlayer;->mOnStopListener:Lcz/acrobits/softphone/util/RecordingPlayer$OnStop;

    return-void
.end method

.method public stopRecording()V
    .locals 1

    .line 96
    invoke-virtual {p0}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    .line 97
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    :cond_0
    return-void
.end method
