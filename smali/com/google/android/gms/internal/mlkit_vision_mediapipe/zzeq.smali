.class public final Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;
.super Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;
.source "com.google.mlkit:mediapipe-internal@@17.0.0-beta6"

# interfaces
.implements Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzka;


# static fields
.field private static final zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;


# instance fields
.field private zze:I

.field private zzf:Ljava/lang/String;

.field private zzg:J

.field private zzh:J

.field private zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

.field private zzj:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

.field private zzk:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

.field private zzl:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 1
    new-instance v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;

    invoke-direct {v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;-><init>()V

    sput-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;

    const-class v1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;

    .line 2
    invoke-static {v1, v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzA(Ljava/lang/Class;Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;)V

    return-void
.end method

.method private constructor <init>()V
    .locals 1

    .line 1
    invoke-direct {p0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;-><init>()V

    const-string v0, ""

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzf:Ljava/lang/String;

    .line 2
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzl:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    return-void
.end method

.method static synthetic zza()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;
    .locals 1

    sget-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;

    return-object v0
.end method

.method public static zzb([B)Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzjb;
        }
    .end annotation

    .line 1
    sget-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;

    invoke-static {v0, p0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzs(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;[B)Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;

    move-result-object p0

    check-cast p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;

    return-object p0
.end method


# virtual methods
.method public final zzc()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;
    .locals 1

    .line 1
    iget-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    if-nez v0, :cond_0

    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;->zzf()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeu;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method public final zzd()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzf:Ljava/lang/String;

    return-object v0
.end method

.method protected final zzg(ILjava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 5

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
    sget-object p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;

    return-object p1

    .line 4
    :cond_1
    new-instance p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzep;

    .line 3
    invoke-direct {p1, p2}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzep;-><init>(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeo;)V

    return-object p1

    .line 1
    :cond_2
    new-instance p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;

    .line 4
    invoke-direct {p1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;-><init>()V

    return-object p1

    :cond_3
    const/16 p1, 0x9

    new-array p1, p1, [Ljava/lang/Object;

    const/4 v3, 0x0

    const-string/jumbo v4, "zze"

    aput-object v4, p1, v3

    const-string/jumbo v3, "zzf"

    aput-object v3, p1, p2

    const-string/jumbo p2, "zzg"

    aput-object p2, p1, v2

    const-string/jumbo p2, "zzh"

    aput-object p2, p1, v1

    const-string/jumbo p2, "zzi"

    aput-object p2, p1, v0

    const-string/jumbo p2, "zzj"

    aput-object p2, p1, p3

    const/4 p2, 0x6

    const-string/jumbo p3, "zzk"

    aput-object p3, p1, p2

    const/4 p2, 0x7

    const-string/jumbo p3, "zzl"

    aput-object p3, p1, p2

    const/16 p2, 0x8

    .line 2
    const-class p3, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzes;

    aput-object p3, p1, p2

    sget-object p2, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;

    const-string p3, "\u0001\u0007\u0000\u0001\u0001\u0007\u0007\u0000\u0001\u0000\u0001\u1008\u0000\u0002\u1002\u0001\u0003\u1002\u0002\u0004\u1009\u0003\u0005\u1009\u0004\u0006\u1009\u0005\u0007\u001b"

    invoke-static {p2, p3, p1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzeq;->zzz(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzjz;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1

    .line 1
    :cond_4
    invoke-static {p2}, Ljava/lang/Byte;->valueOf(B)Ljava/lang/Byte;

    move-result-object p1

    return-object p1
.end method
