package com.google.android.gms.internal.mlkit_vision_mediapipe;

import android.os.Build;
import android.util.Log;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;
import java.util.logging.Level;
import kotlin.text.Typography;

final class zzce extends zzbx {
    private static final AtomicReference zza = new AtomicReference();
    private static final AtomicLong zzb = new AtomicLong();
    private static final ConcurrentLinkedQueue zzc = new ConcurrentLinkedQueue();
    private volatile zzat zzd;

    private zzce(String str) {
        super(str);
        boolean z = true;
        boolean z2 = Build.FINGERPRINT == null || "robolectric".equals(Build.FINGERPRINT);
        boolean z3 = "goldfish".equals(Build.HARDWARE) || "ranchu".equals(Build.HARDWARE);
        if (!"eng".equals(Build.TYPE) && !"userdebug".equals(Build.TYPE)) {
            z = false;
        }
        if (z2 || z3) {
            this.zzd = new zzby().zza(zza());
        } else if (z) {
            this.zzd = new zzcg().zzb(false).zza(zza());
        } else {
            this.zzd = null;
        }
    }

    public static zzat zze(String str) {
        AtomicReference atomicReference = zza;
        if (atomicReference.get() != null) {
            return ((zzbz) atomicReference.get()).zza(str);
        }
        zzce zzceVar = new zzce(str.replace(Typography.dollar, '.'));
        zzcc.zza.offer(zzceVar);
        if (atomicReference.get() != null) {
            while (true) {
                zzce zzceVar2 = (zzce) zzcc.zza.poll();
                if (zzceVar2 == null) {
                    break;
                }
                zzceVar2.zzd = ((zzbz) zza.get()).zza(zzceVar2.zza());
            }
            zzf();
        }
        return zzceVar;
    }

    private static void zzf() {
        while (true) {
            zzcd zzcdVar = (zzcd) zzc.poll();
            if (zzcdVar == null) {
                return;
            }
            zzb.getAndDecrement();
            zzat zzb2 = zzcdVar.zzb();
            zzar zza2 = zzcdVar.zza();
            if (zza2.zzp() || zzb2.zzd(zza2.zzk())) {
                zzb2.zzc(zza2);
            }
        }
    }

    @Override
    public final void zzb(RuntimeException runtimeException, zzar zzarVar) {
        if (this.zzd != null) {
            this.zzd.zzb(runtimeException, zzarVar);
        } else {
            Log.e("ProxyAndroidLoggerBackend", "Internal logging error before configuration", runtimeException);
        }
    }

    @Override
    public final void zzc(zzar zzarVar) {
        if (this.zzd != null) {
            this.zzd.zzc(zzarVar);
            return;
        }
        if (zzb.incrementAndGet() > 20) {
            zzc.poll();
            Log.w("ProxyAndroidLoggerBackend", "Too many Flogger logs received before configuration. Dropping old logs.");
        }
        zzc.offer(new zzcd(this, zzarVar));
        if (this.zzd != null) {
            zzf();
        }
    }

    @Override
    public final boolean zzd(Level level) {
        if (this.zzd != null) {
            return this.zzd.zzd(level);
        }
        return true;
    }
}
