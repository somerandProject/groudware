.class public Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;
.super Ljava/lang/Object;
.source "RecordPermissionManagerAPI23.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAppOpRunning:Z

.field private final mAppOpsManager:Landroid/app/AppOpsManager;

.field private final mContext:Landroid/content/Context;

.field private final mPermissionRequestCallback:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;

.field private final mRecordAudioAppOpObserver:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;

.field private mRecordAudioContext:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioContext;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 22
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/app/AppOpsManager;Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;)V
    .locals 2

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 31
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mAppOpRunning:Z

    const-string v0, "context must not be null"

    .line 37
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "appOpsManager must not be null"

    .line 38
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "permissionRequestCallback must not be null"

    .line 39
    invoke-static {p3, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 41
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mContext:Landroid/content/Context;

    .line 42
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mAppOpsManager:Landroid/app/AppOpsManager;

    .line 43
    iput-object p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mPermissionRequestCallback:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;

    .line 45
    new-instance p3, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;

    const-wide/16 v0, 0x64

    invoke-static {v0, v1}, Lj$/time/Duration;->ofMillis(J)Lj$/time/Duration;

    move-result-object v0

    invoke-direct {p3, p1, p2, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;-><init>(Landroid/content/Context;Landroid/app/AppOpsManager;Lj$/time/Duration;)V

    iput-object p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mRecordAudioAppOpObserver:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;

    return-void
.end method

.method private finishAppOp()V
    .locals 3

    .line 137
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mAppOpRunning:Z

    if-nez v0, :cond_0

    return-void

    .line 140
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "finishAppOp: finishing AppOp"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 141
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mContext:Landroid/content/Context;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mAppOpsManager:Landroid/app/AppOpsManager;

    const-string v2, "android:record_audio"

    invoke-static {v0, v1, v2}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->finishOp(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 142
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mAppOpRunning:Z

    return-void
.end method

.method private grantedPermission()Z
    .locals 1

    const-string v0, "android.permission.RECORD_AUDIO"

    .line 149
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->check(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method


# virtual methods
.method public canRecordAudio(Lcz/acrobits/libsoftphone/permission/PermissionCallback;)Z
    .locals 6

    .line 53
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->grantedPermission()Z

    move-result v0

    .line 55
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "requestRecordPermission: grantedPermission="

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v2, 0x0

    if-nez v0, :cond_0

    const-string v0, "requestRecordPermission: requesting permission"

    .line 59
    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 62
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mPermissionRequestCallback:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;

    const-string v1, "android.permission.RECORD_AUDIO"

    invoke-interface {v0, v1, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;->invokePermissionRequestCallback(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    return v2

    .line 66
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->getInstance()Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    move-result-object v0

    sget-object v3, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23$$ExternalSyntheticLambda1;

    invoke-virtual {v0, v3}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->start(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;->get()Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioContext;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mRecordAudioContext:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioContext;

    .line 68
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mContext:Landroid/content/Context;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mAppOpsManager:Landroid/app/AppOpsManager;

    const-string v4, "android:record_audio"

    const-string v5, "RecordPermissionManagerAPI23"

    invoke-static {v0, v3, v4, v5}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->startOpNoThrow(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object v0

    .line 69
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "requestRecordPermission: OPSTR_RECORD_AUDIO="

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 71
    sget-object v3, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Allowed:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    if-ne v0, v3, :cond_1

    const/4 p1, 0x1

    .line 73
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mAppOpRunning:Z

    const-string v0, "requestRecordPermission: returning granted"

    .line 74
    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return p1

    :cond_1
    const-string v0, "requestRecordPermission: starting AppOp observer"

    .line 79
    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 81
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mRecordAudioAppOpObserver:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->start(Lj$/util/function/Supplier;)V

    return v2
.end method

.method public synthetic lambda$canRecordAudio$0$cz-acrobits-libsoftphone-internal-voiceunit-RecordPermissionManagerAPI23(Lcz/acrobits/libsoftphone/permission/PermissionCallback;)Ljava/lang/Boolean;
    .locals 4

    .line 83
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mContext:Landroid/content/Context;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mAppOpsManager:Landroid/app/AppOpsManager;

    const-string v2, "android:record_audio"

    const-string v3, "RecordPermissionManagerAPI23-AppOpObserver"

    invoke-static {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->startOpNoThrow(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object v0

    .line 84
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "requestRecordPermission: OPSTR_RECORD_AUDIO="

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v3, " (observer)"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 86
    sget-object v2, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Allowed:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const/4 v3, 0x1

    if-ne v0, v2, :cond_0

    .line 88
    iput-boolean v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mAppOpRunning:Z

    const-string v0, "requestRecordPermission: gained AppOp, stopping observer"

    .line 89
    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 90
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/permission/PermissionCallback;->onResult(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    const/4 p1, 0x0

    .line 92
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1

    :cond_0
    const-string p1, "requestRecordPermission: did not gain AppOp, not stopping observer"

    .line 95
    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 97
    invoke-static {v3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public synthetic onCreate()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onCreate(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public synthetic onDestroy()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onDestroy(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public onPause()V
    .locals 0

    .line 121
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->finishAppOp()V

    return-void
.end method

.method public synthetic onResume()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onResume(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public synthetic onStart()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onStart(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public onStop()V
    .locals 2

    .line 129
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "onStop: stopping AppOp observer"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 130
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mRecordAudioAppOpObserver:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->stop()V

    return-void
.end method

.method public recordingStopped()V
    .locals 2

    .line 108
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->finishAppOp()V

    .line 109
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mRecordAudioContext:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioContext;

    if-eqz v0, :cond_0

    .line 111
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->getInstance()Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mRecordAudioContext:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioContext;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->stop(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;

    const/4 v0, 0x0

    .line 112
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->mRecordAudioContext:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioContext;

    :cond_0
    return-void
.end method
