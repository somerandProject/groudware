package com.google.android.gms.internal.mlkit_vision_mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzaf;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.concurrent.TimeUnit;
import java.util.logging.Level;

public abstract class zzg<API extends zzaf<API>> {
    private final zzat zza;

    protected zzg(zzat zzatVar) {
        this.zza = zzatVar;
    }

    private static void zzg(String str, zzar zzarVar) {
        StringBuilder sb = new StringBuilder();
        sb.append(new SimpleDateFormat("yyyy-MM-dd'T'HH:mm:ss.SSSZ").format(new Date(TimeUnit.NANOSECONDS.toMillis(zzarVar.zze()))));
        sb.append(": logging error [");
        zzw zzf = zzarVar.zzf();
        if (zzf != zzw.zza) {
            sb.append(zzf.zzb());
            sb.append('.');
            sb.append(zzf.zzd());
            sb.append(':');
            sb.append(zzf.zza());
        }
        sb.append("]: ");
        sb.append(str);
        System.err.println(sb);
        System.err.flush();
    }

    public abstract zzaf zza(Level level);

    public final zzaf zzb() {
        return zza(Level.INFO);
    }

    public final zzaf zzc() {
        return zza(Level.SEVERE);
    }

    protected final String zzd() {
        return this.zza.zza();
    }

    final void zze(zzar zzarVar) {
        try {
            zzdm zzc = zzdm.zzc();
            try {
                if (zzc.zzb() <= 100) {
                    this.zza.zzc(zzarVar);
                } else {
                    zzg("unbounded recursion in log statement", zzarVar);
                }
                if (zzc != null) {
                    zzc.close();
                }
            } catch (Throwable th) {
                if (zzc != null) {
                    try {
                        zzc.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (RuntimeException e) {
            try {
                this.zza.zzb(e, zzarVar);
            } catch (zzau e2) {
                throw e2;
            } catch (RuntimeException e3) {
                String name = e3.getClass().getName();
                String message = e3.getMessage();
                StringBuilder sb = new StringBuilder(String.valueOf(name).length() + 2 + String.valueOf(message).length());
                sb.append(name);
                sb.append(": ");
                sb.append(message);
                zzg(sb.toString(), zzarVar);
                try {
                    e3.printStackTrace(System.err);
                } catch (RuntimeException unused2) {
                }
            }
        }
    }

    protected final boolean zzf(Level level) {
        return this.zza.zzd(level);
    }
}
