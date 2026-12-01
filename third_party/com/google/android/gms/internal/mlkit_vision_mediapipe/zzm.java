package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.logging.Level;
import javax.annotation.Nonnull;

public final class zzm extends zzg {
    private static final zzl zza = new zzl(null);

    zzm(zzat zzatVar) {
        super(zzatVar);
    }

    @Nonnull
    @Deprecated
    public static zzm zzh(String str) {
        zzdk.zzc(!str.isEmpty(), "injected class name is empty");
        return new zzm(zzbs.zzd(str.replace('/', '.')));
    }

    @Override
    public final zzj zza(Level level) {
        boolean zzf = zzf(level);
        zzbs.zzn(zzd(), level, zzf);
        return !zzf ? zza : new zzk(this, level, false);
    }
}
