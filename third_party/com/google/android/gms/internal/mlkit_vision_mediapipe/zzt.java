package com.google.android.gms.internal.mlkit_vision_mediapipe;

import com.google.firebase.analytics.FirebaseAnalytics;
import java.util.logging.Level;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

public abstract class zzt implements zzaf, zzar {
    private static final String zza = new String();
    private final Level zzb;
    private final long zzc;
    private zzs zzd;
    private zzw zze;
    private zzbw zzf;
    private Object[] zzg;

    protected zzt(Level level, boolean z) {
        long zzb = zzbs.zzb();
        this.zzd = null;
        this.zze = null;
        this.zzf = null;
        this.zzg = null;
        zzdk.zza(level, FirebaseAnalytics.Param.LEVEL);
        this.zzb = level;
        this.zzc = zzb;
    }

    private final void zzr(String str, Object... objArr) {
        this.zzg = objArr;
        for (int i = 0; i < objArr.length; i++) {
            Object obj = objArr[i];
            if (obj instanceof zzo) {
                objArr[i] = ((zzo) obj).zza();
            }
        }
        if (str != zza) {
            this.zzf = new zzbw(zza(), str);
        }
        zzcx zzk = zzbs.zzk();
        if (!zzk.zze()) {
            zzcx zzcxVar = (zzcx) zzh().zzc(zzr.zzf);
            if (zzcxVar != null) {
                zzk = zzk.zzb(zzcxVar);
            }
            zzl(zzr.zzf, zzk);
        }
        zzc().zze(this);
    }

    private final boolean zzs() {
        if (this.zze == null) {
            this.zze = zzbs.zzg().zza(zzt.class, 1);
        }
        zzx zzxVar = this.zze;
        if (zzxVar != zzw.zza) {
            zzs zzsVar = this.zzd;
            if (zzsVar != null && zzsVar.zza() > 0) {
                zzdk.zza(zzxVar, "logSiteKey");
                int zza2 = zzsVar.zza();
                for (int i = 0; i < zza2; i++) {
                    if (zzr.zzd.equals(zzsVar.zzb(i))) {
                        Object zzd = zzsVar.zzd(i);
                        zzxVar = zzd instanceof zzag ? ((zzag) zzd).zzb() : zzaj.zza(zzxVar, zzd);
                    }
                }
            }
        } else {
            zzxVar = null;
        }
        return zzb(zzxVar);
    }

    protected abstract zzdg zza();

    protected boolean zzb(@NullableDecl zzx zzxVar) {
        zzs zzsVar = this.zzd;
        if (zzsVar != null) {
            if (zzxVar != null) {
                Integer num = (Integer) zzsVar.zzc(zzr.zzb);
                zzac zzacVar = (zzac) this.zzd.zzc(zzr.zzc);
                zzad zza2 = zzad.zza(zzxVar, this.zzd);
                if (num != null && !zza2.zzc(num.intValue())) {
                    return false;
                }
                if (zzacVar != null && !zza2.zzb(this.zzc, zzacVar)) {
                    return false;
                }
            }
            zzak zzakVar = (zzak) this.zzd.zzc(zzr.zzg);
            if (zzakVar != null) {
                zzai zzaiVar = zzr.zzg;
                zzs zzsVar2 = this.zzd;
                if (zzsVar2 != null) {
                    zzsVar2.zzf(zzaiVar);
                }
                zzl(zzr.zza, new zzaa((Throwable) zzh().zzc(zzr.zza), zzakVar, zzdj.zzb(zzt.class, zzakVar.zza(), 1)));
            }
        }
        return true;
    }

    protected abstract zzg zzc();

    protected abstract zzaf zzd();

    @Override
    public final long zze() {
        return this.zzc;
    }

    @Override
    public final zzw zzf() {
        zzw zzwVar = this.zze;
        if (zzwVar != null) {
            return zzwVar;
        }
        throw new IllegalStateException("cannot request log site information prior to postProcess()");
    }

    @Override
    public final zzaf zzg(String str, String str2, int i, @NullableDecl String str3) {
        zzv zzvVar = new zzv("com/google/mediapipe/framework/Graph", str2, i, "Graph.java", null);
        if (this.zze == null) {
            this.zze = zzvVar;
        }
        return zzd();
    }

    @Override
    public final zzax zzh() {
        zzs zzsVar = this.zzd;
        return zzsVar != null ? zzsVar : zzax.zzg();
    }

    @Override
    public final zzbw zzi() {
        return this.zzf;
    }

    @Override
    public final Object zzj() {
        if (this.zzf == null) {
            return this.zzg[0];
        }
        throw new IllegalStateException("cannot get literal argument if a template context exists");
    }

    @Override
    public final Level zzk() {
        return this.zzb;
    }

    protected final void zzl(zzai zzaiVar, Object obj) {
        if (this.zzd == null) {
            this.zzd = new zzs();
        }
        this.zzd.zze(zzaiVar, obj);
    }

    @Override
    public final void zzm(String str) {
        if (zzs()) {
            zzr(zza, "MediaPipe graph won't start until all stream headers are available.");
        }
    }

    @Override
    public final void zzn(String str, @NullableDecl Object obj) {
        if (zzs()) {
            zzr("Stream: %s might be missing.", obj);
        }
    }

    @Override
    public final void zzo(String str, @NullableDecl Object obj, @NullableDecl Object obj2) {
        if (zzs()) {
            zzr("AddPacket for stream: %s failed: %s.", obj, obj2);
        }
    }

    @Override
    public final boolean zzp() {
        return this.zzd != null && Boolean.TRUE.equals(this.zzd.zzc(zzr.zze));
    }

    @Override
    public final Object[] zzq() {
        if (this.zzf != null) {
            return this.zzg;
        }
        throw new IllegalStateException("cannot get arguments unless a template context exists");
    }
}
