.class public Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI21;
.super Ljava/lang/Object;
.source "RecordPermissionManagerAPI21.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mPermissionRequestCallback:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 16
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI21;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI21;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;)V
    .locals 1

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "permissionRequestCallback must not be null"

    .line 24
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 26
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI21;->mPermissionRequestCallback:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;

    return-void
.end method

.method private grantedToApp()Z
    .locals 1

    const-string v0, "android.permission.RECORD_AUDIO"

    .line 62
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->check(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method


# virtual methods
.method public canRecordAudio(Lcz/acrobits/libsoftphone/permission/PermissionCallback;)Z
    .locals 4

    .line 34
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI21;->grantedToApp()Z

    move-result v0

    .line 36
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI21;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "requestRecordPermission: grantedToApp="

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    if-eqz v0, :cond_0

    const-string p1, "requestRecordPermission: returning granted"

    .line 40
    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 p1, 0x1

    return p1

    :cond_0
    const-string v0, "requestRecordPermission: requesting permission"

    .line 45
    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 46
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI21;->mPermissionRequestCallback:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;

    const-string v1, "android.permission.RECORD_AUDIO"

    invoke-interface {v0, v1, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;->invokePermissionRequestCallback(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    const/4 p1, 0x0

    return p1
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

.method public synthetic onPause()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onPause(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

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

.method public synthetic onStop()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onStop(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public recordingStopped()V
    .locals 0

    return-void
.end method
