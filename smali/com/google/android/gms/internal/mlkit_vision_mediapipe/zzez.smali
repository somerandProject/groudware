.class public final Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;
.super Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;
.source "com.google.mlkit:mediapipe-internal@@17.0.0-beta6"

# interfaces
.implements Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzka;


# static fields
.field private static final zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;


# instance fields
.field private zze:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzf:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzg:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzh:I

.field private zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzj:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzk:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzl:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzm:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzn:I

.field private zzo:Z

.field private zzp:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzfq;

.field private zzq:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzfs;

.field private zzr:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzs:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzff;

.field private zzt:Ljava/lang/String;

.field private zzu:Ljava/lang/String;

.field private zzv:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzfi;

.field private zzw:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

.field private zzx:B


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 1
    new-instance v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;

    invoke-direct {v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;-><init>()V

    sput-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;

    const-class v1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;

    .line 2
    invoke-static {v1, v0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzA(Ljava/lang/Class;Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;)V

    return-void
.end method

.method private constructor <init>()V
    .locals 1

    .line 1
    invoke-direct {p0}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;-><init>()V

    const/4 v0, 0x2

    iput-byte v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzx:B

    .line 2
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zze:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 3
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzf:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 4
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzg:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 5
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzi:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 6
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzj:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 7
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzk:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 8
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzl:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 9
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzm:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    .line 10
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzr:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    const-string v0, ""

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzt:Ljava/lang/String;

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzu:Ljava/lang/String;

    .line 11
    invoke-static {}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzx()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    move-result-object v0

    iput-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzw:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zziy;

    return-void
.end method

.method static synthetic zza()Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;
    .locals 1

    sget-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;

    return-object v0
.end method

.method public static zzb([BLcom/google/android/gms/internal/mlkit_vision_mediapipe/zzic;)Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzjb;
        }
    .end annotation

    .line 1
    sget-object v0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;

    invoke-static {v0, p0, p1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;->zzt(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;[BLcom/google/android/gms/internal/mlkit_vision_mediapipe/zzic;)Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzir;

    move-result-object p0

    check-cast p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;

    return-object p0
.end method

.method static synthetic zzc(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzff;)V
    .locals 0

    .line 1
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    iput-object p1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzs:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzff;

    return-void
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
    iput-byte p3, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzx:B

    return-object v3

    .line 1
    :cond_1
    sget-object p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;

    return-object p1

    .line 4
    :cond_2
    new-instance p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzew;

    .line 3
    invoke-direct {p1, v3}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzew;-><init>(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzev;)V

    return-object p1

    .line 1
    :cond_3
    new-instance p1, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;

    .line 4
    invoke-direct {p1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;-><init>()V

    return-object p1

    :cond_4
    const/16 p1, 0x19

    new-array p1, p1, [Ljava/lang/Object;

    const-string/jumbo p2, "zze"

    aput-object p2, p1, v0

    .line 2
    const-class p2, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzey;

    aput-object p2, p1, p3

    const-string/jumbo p2, "zzf"

    aput-object p2, p1, v4

    const-class p2, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzlt;

    aput-object p2, p1, v3

    const-string/jumbo p2, "zzg"

    aput-object p2, p1, v2

    const-class p2, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzfl;

    aput-object p2, p1, v1

    const/4 p2, 0x6

    const-string/jumbo p3, "zzh"

    aput-object p3, p1, p2

    const/4 p2, 0x7

    const-string/jumbo p3, "zzi"

    aput-object p3, p1, p2

    const/16 p2, 0x8

    const-class p3, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzly;

    aput-object p3, p1, p2

    const/16 p2, 0x9

    const-string/jumbo p3, "zzj"

    aput-object p3, p1, p2

    const/16 p2, 0xa

    const-string/jumbo p3, "zzn"

    aput-object p3, p1, p2

    const/16 p2, 0xb

    const-string/jumbo p3, "zzp"

    aput-object p3, p1, p2

    const/16 p2, 0xc

    const-string/jumbo p3, "zzq"

    aput-object p3, p1, p2

    const/16 p2, 0xd

    const-string/jumbo p3, "zzr"

    aput-object p3, p1, p2

    const/16 p2, 0xe

    const-class p3, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzfb;

    aput-object p3, p1, p2

    const/16 p2, 0xf

    const-string/jumbo p3, "zzk"

    aput-object p3, p1, p2

    const/16 p2, 0x10

    const-string/jumbo p3, "zzl"

    aput-object p3, p1, p2

    const/16 p2, 0x11

    const-string/jumbo p3, "zzm"

    aput-object p3, p1, p2

    const/16 p2, 0x12

    const-string/jumbo p3, "zzs"

    aput-object p3, p1, p2

    const/16 p2, 0x13

    const-string/jumbo p3, "zzt"

    aput-object p3, p1, p2

    const/16 p2, 0x14

    const-string/jumbo p3, "zzu"

    aput-object p3, p1, p2

    const/16 p2, 0x15

    const-string/jumbo p3, "zzo"

    aput-object p3, p1, p2

    const/16 p2, 0x16

    const-string/jumbo p3, "zzv"

    aput-object p3, p1, p2

    const/16 p2, 0x17

    const-string/jumbo p3, "zzw"

    aput-object p3, p1, p2

    const/16 p2, 0x18

    const-class p3, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzhc;

    aput-object p3, p1, p2

    sget-object p2, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzb:Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;

    const-string p3, "\u0000\u0013\u0000\u0000\u0001\u03ea\u0013\u0000\n\u0008\u0001\u041b\u0006\u041b\u0007\u041b\u0008\u0004\t\u041b\n\u021a\u000b\u0004\u000c\u0409\r\u0409\u000e\u041b\u000f\u021a\u0010\u021a\u0011\u021a\u0012\t\u0013\u0208\u0014\u0208\u0015\u0007\u03e9\u0409\u03ea\u001b"

    invoke-static {p2, p3, p1}, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzz(Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzjz;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1

    :cond_5
    iget-byte p1, p0, Lcom/google/android/gms/internal/mlkit_vision_mediapipe/zzez;->zzx:B

    .line 1
    invoke-static {p1}, Ljava/lang/Byte;->valueOf(B)Ljava/lang/Byte;

    move-result-object p1

    return-object p1
.end method
