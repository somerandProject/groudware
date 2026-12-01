package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.logging.Level;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

public abstract class zzh extends zzt implements zzaf {
    protected zzh(Level level, boolean z) {
        super(level, false);
    }

    @Override
    protected final zzdg zza() {
        return zzde.zza();
    }

    @Override
    protected final boolean zzb(@NullableDecl zzx zzxVar) {
        zzax zzh = zzh();
        int zza = zzh.zza();
        int i = 0;
        while (true) {
            if (i >= zza) {
                break;
            }
            if (zzh.zzb(i).zzf() != "eye3tag") {
                i++;
            } else if (zzh.zzc(zzr.zza) == null && zzh.zzc(zzr.zzg) == null) {
                zzl(zzr.zzg, zzak.SMALL);
            }
        }
        return super.zzb(zzxVar);
    }
}
