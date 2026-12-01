package com.google.android.gms.measurement.internal;

import java.util.Map;

final class zzkw implements zzew {
    final String zza;
    final zzlf zzb;

    zzkw(zzlf zzlfVar, String str) {
        this.zzb = zzlfVar;
        this.zza = str;
    }

    @Override
    public final void zza(String str, int i, Throwable th, byte[] bArr, Map map) {
        this.zzb.zzK(i, th, bArr, this.zza);
    }
}
