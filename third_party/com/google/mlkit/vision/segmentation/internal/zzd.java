package com.google.mlkit.vision.segmentation.internal;

import com.google.android.gms.internal.mlkit_vision_segmentation_bundled.zzmo;
import com.google.mlkit.common.sdkinternal.LazyInstanceMap;
import com.google.mlkit.common.sdkinternal.MlKitContext;
import com.google.mlkit.vision.segmentation.selfie.SelfieSegmenterOptions;

public final class zzd extends LazyInstanceMap {
    private final MlKitContext zza;

    public zzd(MlKitContext mlKitContext) {
        this.zza = mlKitContext;
    }

    @Override
    protected final Object create(Object obj) {
        return new zzg(this.zza, (SelfieSegmenterOptions) obj, zzmo.zzb("segmentation-selfie"));
    }
}
