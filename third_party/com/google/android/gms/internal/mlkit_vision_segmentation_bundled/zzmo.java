package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

public final class zzmo {
    private static zzmn zza;

    public static synchronized zzmd zza(zzlv zzlvVar) {
        zzmd zzmdVar;
        synchronized (zzmo.class) {
            if (zza == null) {
                zza = new zzmn(null);
            }
            zzmdVar = (zzmd) zza.get(zzlvVar);
        }
        return zzmdVar;
    }

    public static synchronized zzmd zzb(String str) {
        zzmd zza2;
        synchronized (zzmo.class) {
            zza2 = zza(zzlv.zzd("segmentation-selfie").zzd());
        }
        return zza2;
    }
}
