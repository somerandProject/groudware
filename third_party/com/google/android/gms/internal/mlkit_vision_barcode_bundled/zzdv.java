package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

final class zzdv implements zzfj {
    private static final zzdv zza = new zzdv();

    private zzdv() {
    }

    public static zzdv zza() {
        return zza;
    }

    @Override
    public final zzfi zzb(Class cls) {
        if (!zzec.class.isAssignableFrom(cls)) {
            String valueOf = String.valueOf(cls.getName());
            throw new IllegalArgumentException(valueOf.length() != 0 ? "Unsupported message type: ".concat(valueOf) : new String("Unsupported message type: "));
        }
        try {
            return (zzfi) zzec.zzI(cls.asSubclass(zzec.class)).zzg(3, null, null);
        } catch (Exception e) {
            String valueOf2 = String.valueOf(cls.getName());
            throw new RuntimeException(valueOf2.length() != 0 ? "Unable to get message info for ".concat(valueOf2) : new String("Unable to get message info for "), e);
        }
    }

    @Override
    public final boolean zzc(Class cls) {
        return zzec.class.isAssignableFrom(cls);
    }
}
