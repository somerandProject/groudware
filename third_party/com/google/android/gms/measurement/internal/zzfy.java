package com.google.android.gms.measurement.internal;

import com.google.android.gms.common.internal.Preconditions;
import java.lang.Thread;

final class zzfy implements Thread.UncaughtExceptionHandler {
    final zzgb zza;
    private final String zzb;

    public zzfy(zzgb zzgbVar, String str) {
        this.zza = zzgbVar;
        Preconditions.checkNotNull(str);
        this.zzb = str;
    }

    @Override
    public final synchronized void uncaughtException(Thread thread, Throwable th) {
        this.zza.zzs.zzay().zzd().zzb(this.zzb, th);
    }
}
