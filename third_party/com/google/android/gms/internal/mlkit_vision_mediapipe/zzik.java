package com.google.android.gms.internal.mlkit_vision_mediapipe;

final class zzik implements zzjx {
    private static final zzik zza = new zzik();

    private zzik() {
    }

    public static zzik zza() {
        return zza;
    }

    @Override
    public final zzjw zzb(Class cls) {
        if (!zzir.class.isAssignableFrom(cls)) {
            String valueOf = String.valueOf(cls.getName());
            throw new IllegalArgumentException(valueOf.length() != 0 ? "Unsupported message type: ".concat(valueOf) : new String("Unsupported message type: "));
        }
        try {
            return (zzjw) zzir.zzr(cls.asSubclass(zzir.class)).zzg(3, null, null);
        } catch (Exception e) {
            String valueOf2 = String.valueOf(cls.getName());
            throw new RuntimeException(valueOf2.length() != 0 ? "Unable to get message info for ".concat(valueOf2) : new String("Unable to get message info for "), e);
        }
    }

    @Override
    public final boolean zzc(Class cls) {
        return zzir.class.isAssignableFrom(cls);
    }
}
