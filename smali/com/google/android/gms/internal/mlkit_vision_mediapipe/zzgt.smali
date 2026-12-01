.class public final Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;
.super Ljava/lang/Object;
.source "com.google.mlkit:mediapipe-internal@@17.0.0-beta6"


# static fields
.field private static zza:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;


# direct methods
.method private constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static declared-synchronized zza()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;
    .locals 2

    const-class v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;

    monitor-enter v0

    :try_start_0
    sget-object v1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;->zza:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;

    if-nez v1, :cond_0

    new-instance v1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;

    invoke-direct {v1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;-><init>()V

    sput-object v1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;->zza:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;

    :cond_0
    sget-object v1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;->zza:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgt;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit v0

    return-object v1

    :catchall_0
    move-exception v1

    monitor-exit v0

    throw v1
.end method

.method public static final zzb()Z
    .locals 1

    const-string v0, "mlkit-dev-profiling"

    .line 1
    invoke-static {v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzgs;->zza(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method
