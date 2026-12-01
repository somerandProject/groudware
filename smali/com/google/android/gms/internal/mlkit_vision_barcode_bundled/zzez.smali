.class abstract Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;
.super Ljava/lang/Object;
.source "com.google.mlkit:barcode-scanning@@17.0.2"


# static fields
.field private static final zza:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;

.field private static final zzb:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 1
    new-instance v0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzex;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzex;-><init>(Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzew;)V

    sput-object v0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;->zza:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;

    new-instance v0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzey;

    invoke-direct {v0, v1}, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzey;-><init>(Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzew;)V

    sput-object v0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;->zzb:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;

    return-void
.end method

.method synthetic constructor <init>(Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzew;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static zzc()Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;
    .locals 1

    sget-object v0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;->zza:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;

    return-object v0
.end method

.method static zzd()Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;
    .locals 1

    sget-object v0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;->zzb:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzez;

    return-object v0
.end method


# virtual methods
.method abstract zza(Ljava/lang/Object;J)V
.end method

.method abstract zzb(Ljava/lang/Object;Ljava/lang/Object;J)V
.end method
