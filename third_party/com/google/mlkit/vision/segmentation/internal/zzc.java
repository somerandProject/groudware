package com.google.mlkit.vision.segmentation.internal;

import com.google.android.gms.internal.mlkit_vision_segmentation_bundled.zzkk;
import com.google.android.gms.internal.mlkit_vision_segmentation_bundled.zzkl;
import com.google.android.gms.internal.mlkit_vision_segmentation_bundled.zzkn;
import com.google.mlkit.vision.segmentation.selfie.SelfieSegmenterOptions;

final class zzc {
    static zzkn zza(SelfieSegmenterOptions selfieSegmenterOptions) {
        zzkk zzkkVar = new zzkk();
        if (selfieSegmenterOptions.zzb() == 1) {
            zzkkVar.zza(zzkl.STREAM);
        } else {
            zzkkVar.zza(zzkl.SINGLE_IMAGE);
        }
        zzkkVar.zzc(Float.valueOf(selfieSegmenterOptions.zza()));
        zzkkVar.zzb(Boolean.valueOf(selfieSegmenterOptions.zzd()));
        return zzkkVar.zze();
    }
}
