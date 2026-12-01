.class public final Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;
.super Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;
.source "com.google.mlkit:mediapipe-internal@@17.0.0-beta6"

# interfaces
.implements Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzka;


# static fields
.field private static final zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;


# instance fields
.field private zze:I

.field private zzf:J

.field private zzg:J

.field private zzh:J

.field private zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzix;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 1
    new-instance v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    invoke-direct {v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;-><init>()V

    sput-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    const-class v1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    .line 2
    invoke-static {v1, v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzA(Ljava/lang/Class;Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;)V

    return-void
.end method

.method private constructor <init>()V
    .locals 2

    .line 1
    invoke-direct {p0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;-><init>()V

    const-wide/32 v0, 0xf4240

    iput-wide v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzg:J

    const-wide/16 v0, 0x1

    iput-wide v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzh:J

    .line 2
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzw()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzix;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzix;

    return-void
.end method

.method static synthetic zze()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;
    .locals 1

    sget-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    return-object v0
.end method

.method public static zzf()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;
    .locals 1

    sget-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    return-object v0
.end method


# virtual methods
.method public final zza()I
    .locals 1

    .line 1
    iget-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzix;

    invoke-interface {v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzix;->size()I

    move-result v0

    return v0
.end method

.method public final zzb(I)J
    .locals 2

    .line 1
    iget-object p1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzix;

    const/4 v0, 0x0

    invoke-interface {p1, v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzix;->zza(I)J

    move-result-wide v0

    return-wide v0
.end method

.method public final zzc()J
    .locals 2

    iget-wide v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzh:J

    return-wide v0
.end method

.method public final zzd()J
    .locals 2

    iget-wide v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzf:J

    return-wide v0
.end method

.method protected final zzg(ILjava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 4

    add-int/lit8 p1, p1, -0x1

    const/4 p2, 0x1

    if-eqz p1, :cond_4

    const/4 p3, 0x5

    const/4 v0, 0x4

    const/4 v1, 0x3

    const/4 v2, 0x2

    if-eq p1, v2, :cond_3

    if-eq p1, v1, :cond_2

    const/4 p2, 0x0

    if-eq p1, v0, :cond_1

    if-eq p1, p3, :cond_0

    return-object p2

    .line 1
    :cond_0
    sget-object p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    return-object p1

    .line 4
    :cond_1
    new-instance p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzet;

    .line 3
    invoke-direct {p1, p2}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzet;-><init>(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeo;)V

    return-object p1

    .line 1
    :cond_2
    new-instance p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    .line 4
    invoke-direct {p1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;-><init>()V

    return-object p1

    :cond_3
    new-array p1, p3, [Ljava/lang/Object;

    const/4 p3, 0x0

    const-string/jumbo v3, "zze"

    aput-object v3, p1, p3

    const-string/jumbo p3, "zzf"

    aput-object p3, p1, p2

    const-string/jumbo p2, "zzg"

    aput-object p2, p1, v2

    const-string/jumbo p2, "zzh"

    aput-object p2, p1, v1

    const-string/jumbo p2, "zzi"

    aput-object p2, p1, v0

    .line 2
    sget-object p2, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    const-string p3, "\u0001\u0004\u0000\u0001\u0001\u0004\u0004\u0000\u0001\u0000\u0001\u1002\u0000\u0002\u1002\u0001\u0003\u1002\u0002\u0004\u0014"

    invoke-static {p2, p3, p1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzz(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzjz;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1

    .line 1
    :cond_4
    invoke-static {p2}, Ljava/lang/Byte;->valueOf(B)Ljava/lang/Byte;

    move-result-object p1

    return-object p1
.end method
