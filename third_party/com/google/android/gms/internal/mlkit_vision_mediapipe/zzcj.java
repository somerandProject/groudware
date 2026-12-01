package com.google.android.gms.internal.mlkit_vision_mediapipe;

import android.util.Log;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Set;
import java.util.logging.Level;

public final class zzcj extends zzbx {
    private static final Set zza;
    private static final zzbf zzb;
    private final String zzc;
    private final Level zzd;

    static {
        Set unmodifiableSet = Collections.unmodifiableSet(new HashSet(Arrays.asList(zzr.zza, zzal.zza)));
        zza = unmodifiableSet;
        zzb = zzbi.zza(unmodifiableSet).zzd();
    }

    zzcj(String str, String str2, boolean z, boolean z2, Level level, zzci zzciVar) {
        super(str2);
        this.zzc = zzcb.zza("", str2, true);
        this.zzd = level;
    }

    public static void zzf(zzar zzarVar, String str, boolean z, Level level) {
        String sb;
        zzbp zzh = zzbp.zzh(zzax.zzg(), zzarVar.zzh());
        int intValue = zzarVar.zzk().intValue();
        int intValue2 = level.intValue();
        if (intValue < intValue2 || zzbv.zzc(zzarVar, zzh, zza)) {
            StringBuilder sb2 = new StringBuilder();
            if (intValue >= intValue2 || zzarVar.zzi() == null) {
                zzam.zzb(zzarVar, sb2);
                zzbv.zzb(zzh, zzb, sb2);
            } else {
                sb2.append("(REDACTED) ");
                sb2.append(zzarVar.zzi().zzb());
            }
            sb = sb2.toString();
        } else {
            sb = zzbv.zza(zzarVar);
        }
        Throwable th = (Throwable) zzarVar.zzh().zzc(zzr.zza);
        int zzb2 = zzcb.zzb(zzarVar.zzk());
        if (zzb2 == 2) {
            Log.v(str, sb, th);
            return;
        }
        if (zzb2 == 3) {
            Log.d(str, sb, th);
            return;
        }
        if (zzb2 == 4) {
            Log.i(str, sb, th);
        } else if (zzb2 != 5) {
            Log.e(str, sb, th);
        } else {
            Log.w(str, sb, th);
        }
    }

    @Override
    public final void zzc(zzar zzarVar) {
        zzf(zzarVar, this.zzc, false, this.zzd);
    }

    @Override
    public final boolean zzd(Level level) {
        int zzb2 = zzcb.zzb(level);
        return Log.isLoggable(this.zzc, zzb2) || Log.isLoggable("all", zzb2);
    }
}
