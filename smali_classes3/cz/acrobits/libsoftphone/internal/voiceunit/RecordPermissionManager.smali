.class public Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;
.source "RecordPermissionManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mPermissionRequestCallback:Lcz/acrobits/libsoftphone/permission/PermissionRequestCallback;

.field private final mRecordPermissionInterrogator:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;


# direct methods
.method public static synthetic $r8$lambda$Re1pj0bXoZium9FPyLTGayESIvQ(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->invokePermissionRequestCallback(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 18
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 28
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;-><init>()V

    .line 29
    const-class v0, Landroid/app/AppOpsManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/AppOpsManager;

    .line 30
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    .line 32
    new-instance v2, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;)V

    invoke-static {v1, v0, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogatorFactory;->createRecordPermissionInterrogator(Landroid/content/Context;Landroid/app/AppOpsManager;Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;)Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->mRecordPermissionInterrogator:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;

    .line 34
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->attachChildLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V

    return-void
.end method

.method private invokePermissionRequestCallback(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 3

    .line 74
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->mPermissionRequestCallback:Lcz/acrobits/libsoftphone/permission/PermissionRequestCallback;

    if-nez v0, :cond_0

    .line 76
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "invokePermissionRequestCallback: mPermissionRequestCallback is null"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 80
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "invokePermissionRequestCallback: permission="

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 81
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->mPermissionRequestCallback:Lcz/acrobits/libsoftphone/permission/PermissionRequestCallback;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/libsoftphone/permission/PermissionRequestCallback;->invoke(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    return-void
.end method


# virtual methods
.method public canRecordAudio(Lcz/acrobits/libsoftphone/permission/PermissionCallback;)Z
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 44
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->mRecordPermissionInterrogator:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;->canRecordAudio(Lcz/acrobits/libsoftphone/permission/PermissionCallback;)Z

    move-result p1

    .line 45
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "canRecordAudio: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return p1
.end method

.method public recordingStopped()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 56
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "recordingStopped"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 57
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->mRecordPermissionInterrogator:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;->recordingStopped()V

    return-void
.end method

.method public setPermissionRequestCallback(Lcz/acrobits/libsoftphone/permission/PermissionRequestCallback;)V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 66
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "setPermissionRequestCallback: got new callback"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 67
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManager;->mPermissionRequestCallback:Lcz/acrobits/libsoftphone/permission/PermissionRequestCallback;

    return-void
.end method
