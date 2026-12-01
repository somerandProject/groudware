.class public Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "VoiceRecorderPresenter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$Listener;",
        ">;"
    }
.end annotation


# instance fields
.field private final mIsRecording:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private final mRecorderPermission:Lcz/acrobits/libsoftphone/permission/Permission;

.field private mTempRecordingFile:Ljava/io/File;


# direct methods
.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 2

    .line 37
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 28
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    const/4 v0, 0x0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-direct {p1, v0}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mIsRecording:Landroidx/lifecycle/MutableLiveData;

    const-string p1, "android.permission.RECORD_AUDIO"

    const-string v0, "android.permission.READ_EXTERNAL_STORAGE"

    const-string v1, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 29
    filled-new-array {p1, v0, v1}, [Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mRecorderPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    return-void
.end method


# virtual methods
.method public getIsVoiceRecording()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mIsRecording:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method public isVoiceRecording()Z
    .locals 1

    .line 55
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->isRecording()Z

    move-result v0

    return v0
.end method

.method public synthetic lambda$startVoiceRecording$0$cz-acrobits-softphone-message-mvxview-VoiceRecorderPresenter(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    .line 76
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-nez p1, :cond_0

    .line 78
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mIsRecording:Landroidx/lifecycle/MutableLiveData;

    const/4 v0, 0x0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 79
    sget p1, Lcz/acrobits/gui/softphone/R$string;->missing_permission:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    .line 83
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mRecorderPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 84
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->startVoiceRecording()V

    :cond_1
    return-void
.end method

.method public onLifecycleEvent(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
    .locals 0

    .line 45
    sget-object p1, Landroidx/lifecycle/Lifecycle$Event;->ON_DESTROY:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {p2, p1}, Landroidx/lifecycle/Lifecycle$Event;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->stopVoiceRecording()V

    :cond_0
    return-void
.end method

.method public startVoiceRecording()V
    .locals 3

    .line 69
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->isVoiceRecording()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 72
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mRecorderPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-nez v0, :cond_1

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mRecorderPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance v1, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void

    .line 89
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/camera/CameraFileNameFormatter;->getCapturedRecordingName(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ".ogg"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->createCacheFile(Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mTempRecordingFile:Ljava/io/File;

    .line 91
    invoke-virtual {v0}, Ljava/io/File;->deleteOnExit()V

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mTempRecordingFile:Ljava/io/File;

    const-string v1, "opus"

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Recording;->start(Ljava/io/File;Ljava/lang/String;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_2

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mIsRecording:Landroidx/lifecycle/MutableLiveData;

    const/4 v2, 0x1

    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 96
    const-class v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    goto :goto_1

    .line 100
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mIsRecording:Landroidx/lifecycle/MutableLiveData;

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 101
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$Listener;

    const/4 v2, 0x0

    .line 102
    invoke-interface {v1, v2}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$Listener;->onRecordingComplete(Landroid/net/Uri;)V

    goto :goto_0

    :cond_3
    :goto_1
    return-void
.end method

.method public stopVoiceRecording()V
    .locals 5

    .line 110
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->isVoiceRecording()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 113
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->recordingStorage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 114
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mTempRecordingFile:Ljava/io/File;

    const/4 v3, 0x1

    const-string v4, "recording(internal)"

    .line 117
    invoke-virtual {v0, v4}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v4, 0x0

    if-nez v0, :cond_1

    move v0, v4

    goto :goto_0

    :cond_1
    const/4 v0, 0x2

    .line 114
    :goto_0
    invoke-interface {v1, v2, v3, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Ljava/io/File;II)Landroid/net/Uri;

    move-result-object v0

    .line 120
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->stop()V

    .line 122
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->mIsRecording:Landroidx/lifecycle/MutableLiveData;

    invoke-static {v4}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 123
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->getListeners()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$Listener;

    .line 124
    invoke-interface {v2, v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$Listener;->onRecordingComplete(Landroid/net/Uri;)V

    goto :goto_1

    :cond_2
    return-void
.end method
