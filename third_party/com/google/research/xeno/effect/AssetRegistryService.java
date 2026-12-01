package com.google.research.xeno.effect;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgb;

public class AssetRegistryService implements zzgb<AssetRegistry> {
    public native void nativeInstallServiceObject(long j, long j2);

    @Override
    public final void zza(long j, AssetRegistry assetRegistry) {
        nativeInstallServiceObject(j, assetRegistry.zza());
    }
}
