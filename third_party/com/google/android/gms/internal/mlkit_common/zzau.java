package com.google.android.gms.internal.mlkit_common;

import java.util.Iterator;
import javax.annotation.CheckForNull;

final class zzau extends zzap {
    private final transient zzao zza;
    private final transient zzam zzb;

    zzau(zzao zzaoVar, zzam zzamVar) {
        this.zza = zzaoVar;
        this.zzb = zzamVar;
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
    public final zzay iterator() {
        return this.zzb.listIterator(0);
    }
}
