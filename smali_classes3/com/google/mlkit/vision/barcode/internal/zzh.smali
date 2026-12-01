.class public final synthetic Lcom/google/mlkit/vision/barcode/internal/zzh;
.super Ljava/lang/Object;
.source "com.google.android.gms:play-services-mlkit-barcode-scanning@@18.0.0"

# interfaces
.implements Lcom/google/android/gms/internal/mlkit_vision_barcode/zznk;


# instance fields
.field public final synthetic zza:Lcom/google/mlkit/vision/barcode/internal/zzi;

.field public final synthetic zzb:J

.field public final synthetic zzc:Lcom/google/android/gms/internal/mlkit_vision_barcode/zzkj;

.field public final synthetic zzd:Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;

.field public final synthetic zze:Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;

.field public final synthetic zzf:Lcom/google/mlkit/vision/common/InputImage;


# direct methods
.method public synthetic constructor <init>(Lcom/google/mlkit/vision/barcode/internal/zzi;JLcom/google/android/gms/internal/mlkit_vision_barcode/zzkj;Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;Lcom/google/mlkit/vision/common/InputImage;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zza:Lcom/google/mlkit/vision/barcode/internal/zzi;

    iput-wide p2, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zzb:J

    iput-object p4, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zzc:Lcom/google/android/gms/internal/mlkit_vision_barcode/zzkj;

    iput-object p5, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zzd:Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;

    iput-object p6, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zze:Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;

    iput-object p7, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zzf:Lcom/google/mlkit/vision/common/InputImage;

    return-void
.end method


# virtual methods
.method public final zza()Lcom/google/android/gms/internal/mlkit_vision_barcode/zznp;
    .locals 7

    iget-object v0, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zza:Lcom/google/mlkit/vision/barcode/internal/zzi;

    iget-wide v1, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zzb:J

    iget-object v3, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zzc:Lcom/google/android/gms/internal/mlkit_vision_barcode/zzkj;

    iget-object v4, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zzd:Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;

    iget-object v5, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zze:Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;

    iget-object v6, p0, Lcom/google/mlkit/vision/barcode/internal/zzh;->zzf:Lcom/google/mlkit/vision/common/InputImage;

    invoke-virtual/range {v0 .. v6}, Lcom/google/mlkit/vision/barcode/internal/zzi;->zzd(JLcom/google/android/gms/internal/mlkit_vision_barcode/zzkj;Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;Lcom/google/android/gms/internal/mlkit_vision_barcode/zzbz;Lcom/google/mlkit/vision/common/InputImage;)Lcom/google/android/gms/internal/mlkit_vision_barcode/zznp;

    move-result-object v0

    return-object v0
.end method
