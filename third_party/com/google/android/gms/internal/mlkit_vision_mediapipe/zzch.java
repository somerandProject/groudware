package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.logging.Level;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

final class zzch extends zzbx {
    private final String zza;
    private final Level zzb;

    zzch(String str, @NullableDecl String str2, boolean z, boolean z2, Level level, boolean z3) {
        super(str2);
        this.zza = "";
        this.zzb = level;
    }

    @Override
    public final void zzc(zzar zzarVar) {
        String str = (String) zzarVar.zzh().zzc(zzal.zza);
        if (str == null) {
            str = zza();
        }
        if (str == null) {
            str = zzarVar.zzf().zzb();
            int indexOf = str.indexOf(36, str.lastIndexOf(46));
            if (indexOf >= 0) {
                str = str.substring(0, indexOf);
            }
        }
        zzcj.zzf(zzarVar, zzcb.zza(this.zza, str, true), false, this.zzb);
    }

    @Override
    public final boolean zzd(Level level) {
        return true;
    }
}
