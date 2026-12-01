.class public final Lcom/google/barhopper/deeplearning/zzb;
.super Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;
.source "com.google.mlkit:barcode-scanning@@17.0.2"

# interfaces
.implements Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzfm;


# direct methods
.method private constructor <init>()V
    .locals 1

    .line 1
    invoke-static {}, Lcom/google/barhopper/deeplearning/zzc;->zzb()Lcom/google/barhopper/deeplearning/zzc;

    move-result-object v0

    invoke-direct {p0, v0}, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;-><init>(Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzec;)V

    return-void
.end method

.method synthetic constructor <init>(Lcom/google/barhopper/deeplearning/zza;)V
    .locals 0

    .line 2
    invoke-static {}, Lcom/google/barhopper/deeplearning/zzc;->zzb()Lcom/google/barhopper/deeplearning/zzc;

    move-result-object p1

    invoke-direct {p0, p1}, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;-><init>(Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzec;)V

    return-void
.end method


# virtual methods
.method public final zza(F)Lcom/google/barhopper/deeplearning/zzb;
    .locals 1

    .line 1
    iget-boolean v0, p0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzb:Z

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzo()V

    const/4 v0, 0x0

    iput-boolean v0, p0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzb:Z

    :cond_0
    iget-object v0, p0, Lcom/google/barhopper/deeplearning/zzb;->zza:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzec;

    .line 2
    check-cast v0, Lcom/google/barhopper/deeplearning/zzc;

    invoke-static {v0, p1}, Lcom/google/barhopper/deeplearning/zzc;->zzd(Lcom/google/barhopper/deeplearning/zzc;F)V

    return-object p0
.end method

.method public final zzb(F)Lcom/google/barhopper/deeplearning/zzb;
    .locals 1

    .line 1
    iget-boolean v0, p0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzb:Z

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzo()V

    const/4 v0, 0x0

    iput-boolean v0, p0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzb:Z

    :cond_0
    iget-object v0, p0, Lcom/google/barhopper/deeplearning/zzb;->zza:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzec;

    .line 2
    check-cast v0, Lcom/google/barhopper/deeplearning/zzc;

    invoke-static {v0, p1}, Lcom/google/barhopper/deeplearning/zzc;->zze(Lcom/google/barhopper/deeplearning/zzc;F)V

    return-object p0
.end method

.method public final zzc(I)Lcom/google/barhopper/deeplearning/zzb;
    .locals 1

    .line 1
    iget-boolean v0, p0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzb:Z

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzo()V

    const/4 v0, 0x0

    iput-boolean v0, p0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzb:Z

    :cond_0
    iget-object v0, p0, Lcom/google/barhopper/deeplearning/zzb;->zza:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzec;

    .line 2
    check-cast v0, Lcom/google/barhopper/deeplearning/zzc;

    invoke-static {v0, p1}, Lcom/google/barhopper/deeplearning/zzc;->zzf(Lcom/google/barhopper/deeplearning/zzc;I)V

    return-object p0
.end method

.method public final zzd(I)Lcom/google/barhopper/deeplearning/zzb;
    .locals 1

    .line 1
    iget-boolean v0, p0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzb:Z

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzo()V

    const/4 v0, 0x0

    iput-boolean v0, p0, Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzdw;->zzb:Z

    :cond_0
    iget-object v0, p0, Lcom/google/barhopper/deeplearning/zzb;->zza:Lcom/google/android/gms/internal/mlkit_vision_barcode_bundled/zzec;

    .line 2
    check-cast v0, Lcom/google/barhopper/deeplearning/zzc;

    invoke-static {v0, p1}, Lcom/google/barhopper/deeplearning/zzc;->zzc(Lcom/google/barhopper/deeplearning/zzc;I)V

    return-object p0
.end method
