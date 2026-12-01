package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

public final class zzmp {
    private static zzmp zza;

    private zzmp() {
    }

    public static synchronized zzmp zza() {
        zzmp zzmpVar;
        synchronized (zzmp.class) {
            if (zza == null) {
                zza = new zzmp();
            }
            zzmpVar = zza;
        }
        return zzmpVar;
    }
}
