.class public final Lcom/google/android/gms/internal/mlkit_vision_common/zzhc;
.super Ljava/lang/Object;
.source "com.google.mlkit:vision-common@@17.0.0"


# annotations
.annotation runtime Lcom/google/firebase/encoders/annotations/Encodable;
.end annotation


# instance fields
.field private final zza:Lcom/google/android/gms/internal/mlkit_vision_common/zzin;

.field private final zzb:Lcom/google/android/gms/internal/mlkit_vision_common/zzgz;

.field private final zzc:Lcom/google/android/gms/internal/mlkit_vision_common/zzgu;


# direct methods
.method synthetic constructor <init>(Lcom/google/android/gms/internal/mlkit_vision_common/zzha;Lcom/google/android/gms/internal/mlkit_vision_common/zzhb;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    invoke-static {p1}, Lcom/google/android/gms/internal/mlkit_vision_common/zzha;->zzg(Lcom/google/android/gms/internal/mlkit_vision_common/zzha;)Lcom/google/android/gms/internal/mlkit_vision_common/zzin;

    move-result-object p2

    iput-object p2, p0, Lcom/google/android/gms/internal/mlkit_vision_common/zzhc;->zza:Lcom/google/android/gms/internal/mlkit_vision_common/zzin;

    invoke-static {p1}, Lcom/google/android/gms/internal/mlkit_vision_common/zzha;->zzb(Lcom/google/android/gms/internal/mlkit_vision_common/zzha;)Lcom/google/android/gms/internal/mlkit_vision_common/zzgz;

    move-result-object p2

    iput-object p2, p0, Lcom/google/android/gms/internal/mlkit_vision_common/zzhc;->zzb:Lcom/google/android/gms/internal/mlkit_vision_common/zzgz;

    invoke-static {p1}, Lcom/google/android/gms/internal/mlkit_vision_common/zzha;->zza(Lcom/google/android/gms/internal/mlkit_vision_common/zzha;)Lcom/google/android/gms/internal/mlkit_vision_common/zzgu;

    move-result-object p1

    iput-object p1, p0, Lcom/google/android/gms/internal/mlkit_vision_common/zzhc;->zzc:Lcom/google/android/gms/internal/mlkit_vision_common/zzgu;

    return-void
.end method


# virtual methods
.method public final zza()Lcom/google/android/gms/internal/mlkit_vision_common/zzgu;
    .locals 1

    iget-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_common/zzhc;->zzc:Lcom/google/android/gms/internal/mlkit_vision_common/zzgu;

    return-object v0
.end method

.method public final zzb()Lcom/google/android/gms/internal/mlkit_vision_common/zzgz;
    .locals 1

    iget-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_common/zzhc;->zzb:Lcom/google/android/gms/internal/mlkit_vision_common/zzgz;

    return-object v0
.end method

.method public final zzc()Lcom/google/android/gms/internal/mlkit_vision_common/zzin;
    .locals 1

    iget-object v0, p0, Lcom/google/android/gms/internal/mlkit_vision_common/zzhc;->zza:Lcom/google/android/gms/internal/mlkit_vision_common/zzin;

    return-object v0
.end method
