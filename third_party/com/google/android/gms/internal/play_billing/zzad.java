package com.google.android.gms.internal.play_billing;

import java.util.Iterator;
import javax.annotation.CheckForNull;

final class zzad extends zzy {
    private final transient zzx zza;
    private final transient zzu zzb;

    zzad(zzx zzxVar, zzu zzuVar) {
        this.zza = zzxVar;
        this.zzb = zzuVar;
    }

    @Override
    public final boolean contains(@CheckForNull Object obj) {
        return this.zza.get(obj) != null;
    }

    @Override
    public final Iterator iterator() {
        return this.zzb.listIterator(0);
    }

    @Override
    public final int size() {
        return this.zza.size();
    }

    @Override
    final int zza(Object[] objArr, int i) {
        return this.zzb.zza(objArr, 0);
    }

    @Override
    public final zzu zzd() {
        return this.zzb;
    }

    @Override
    public final zzah iterator() {
        return this.zzb.listIterator(0);
    }

    @Override
    final boolean zzf() {
        throw null;
    }
}
