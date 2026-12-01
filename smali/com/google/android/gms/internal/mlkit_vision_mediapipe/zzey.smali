.class public final Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;
.super Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;
.source "com.google.mlkit:mediapipe-internal@@17.0.0-beta6"

# interfaces
.implements Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzka;


# static fields
.field private static final zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;


# instance fields
.field private zze:Ljava/lang/String;

.field private zzf:Ljava/lang/String;

.field private zzg:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzh:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzj:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzk:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzen;

.field private zzl:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzm:I

.field private zzn:I

.field private zzo:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzfq;

.field private zzp:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzfs;

.field private zzq:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzr:Ljava/lang/String;

.field private zzs:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzff;

.field private zzt:I

.field private zzu:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzv:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzw:B


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 1
    new-instance v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;

    invoke-direct {v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;-><init>()V

    sput-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;

    const-class v1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;

    .line 2
    invoke-static {v1, v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzA(Ljava/lang/Class;Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;)V

    return-void
.end method

.method private constructor <init>()V
    .locals 2

    .line 1
    invoke-direct {p0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;-><init>()V

    const/4 v0, 0x2

    iput-byte v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzw:B

    const-string v0, ""

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zze:Ljava/lang/String;

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzf:Ljava/lang/String;

    .line 2
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v1

    iput-object v1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzg:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 3
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v1

    iput-object v1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzh:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 4
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v1

    iput-object v1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 5
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v1

    iput-object v1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzj:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 6
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v1

    iput-object v1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzl:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 7
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v1

    iput-object v1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzq:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzr:Ljava/lang/String;

    .line 8
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzu:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 9
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzv:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    return-void
.end method

.method static synthetic zza()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;
    .locals 1

    sget-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;

    return-object v0
.end method


# virtual methods
.method protected final zzg(ILjava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 5

    add-int/lit8 p1, p1, -0x1

    if-eqz p1, :cond_5

    const/4 p3, 0x1

    const/4 v0, 0x0

    const/4 v1, 0x5

    const/4 v2, 0x4

    const/4 v3, 0x3

    const/4 v4, 0x2

    if-eq p1, v4, :cond_4

    if-eq p1, v3, :cond_3

    const/4 v3, 0x0

    if-eq p1, v2, :cond_2

    if-eq p1, v1, :cond_1

    if-nez p2, :cond_0

    move p3, v0

    .line 2
    :cond_0
    iput-byte p3, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzw:B

    return-object v3

    .line 1
    :cond_1
    sget-object p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;

    return-object p1

    .line 4
    :cond_2
    new-instance p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzex;

    .line 3
    invoke-direct {p1, v3}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzex;-><init>(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzev;)V

    return-object p1

    .line 1
    :cond_3
    new-instance p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;

    .line 4
    invoke-direct {p1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;-><init>()V

    return-object p1

    :cond_4
    const/16 p1, 0x14

    new-array p1, p1, [Ljava/lang/Object;

    const-string/jumbo p2, "zze"

    aput-object p2, p1, v0

    const-string/jumbo p2, "zzf"

    aput-object p2, p1, p3

    const-string/jumbo p2, "zzg"

    aput-object p2, p1, v4

    const-string/jumbo p2, "zzh"

    aput-object p2, p1, v3

    const-string/jumbo p2, "zzi"

    aput-object p2, p1, v2

    const-string/jumbo p2, "zzj"

    aput-object p2, p1, v1

    const/4 p2, 0x6

    const-string/jumbo p3, "zzk"

    aput-object p3, p1, p2

    const/4 p2, 0x7

    const-string/jumbo p3, "zzl"

    aput-object p3, p1, p2

    const/16 p2, 0x8

    .line 2
    const-class p3, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzhc;

    aput-object p3, p1, p2

    const/16 p2, 0x9

    const-string/jumbo p3, "zzm"

    aput-object p3, p1, p2

    const/16 p2, 0xa

    const-string/jumbo p3, "zzn"

    aput-object p3, p1, p2

    const/16 p2, 0xb

    const-string/jumbo p3, "zzo"

    aput-object p3, p1, p2

    const/16 p2, 0xc

    const-string/jumbo p3, "zzp"

    aput-object p3, p1, p2

    const/16 p2, 0xd

    const-string/jumbo p3, "zzq"

    aput-object p3, p1, p2

    const/16 p2, 0xe

    const-class p3, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzfd;

    aput-object p3, p1, p2

    const/16 p2, 0xf

    const-string/jumbo p3, "zzr"

    aput-object p3, p1, p2

    const/16 p2, 0x10

    const-string/jumbo p3, "zzs"

    aput-object p3, p1, p2

    const/16 p2, 0x11

    const-string/jumbo p3, "zzt"

    aput-object p3, p1, p2

    const/16 p2, 0x12

    const-string/jumbo p3, "zzu"

    aput-object p3, p1, p2

    const/16 p2, 0x13

    const-string/jumbo p3, "zzv"

    aput-object p3, p1, p2

    sget-object p2, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;

    const-string p3, "\u0000\u0012\u0000\u0000\u0001\u03ed\u0012\u0000\u0008\u0003\u0001\u0208\u0002\u0208\u0003\u021a\u0004\u021a\u0005\u021a\u0006\u021a\u0007\u0409\u0008\u001b\t\u0004\n\u0004\u000b\u0409\u000c\u0409\r\u001b\u000e\u0208\u000f\t\u0010\u0004\u0011\u021a\u03ed\u021a"

    invoke-static {p2, p3, p1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzz(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzjz;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1

    :cond_5
    iget-byte p1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;->zzw:B

    .line 1
    invoke-static {p1}, Ljava/lang/Byte;->valueOf(B)Ljava/lang/Byte;

    move-result-object p1

    return-object p1
.end method
