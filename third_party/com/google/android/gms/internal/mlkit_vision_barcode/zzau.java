package com.google.android.gms.internal.mlkit_vision_barcode;

import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import javax.annotation.CheckForNull;

final class zzau extends zzck {
    final zzaw zza;

    zzau(zzaw zzawVar) {
        this.zza = zzawVar;
    }

    @Override
    public final boolean contains(@CheckForNull Object obj) {
        Set entrySet = this.zza.zza.entrySet();
        Objects.requireNonNull(entrySet);
        try {
            return entrySet.contains(obj);
        } catch (ClassCastException | NullPointerException unused) {
            return false;
        }
    }

    @Override
    public final Iterator iterator() {
        return new zzav(this.zza);
    }

    @Override
    public final boolean remove(@CheckForNull Object obj) {
        if (!contains(obj)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        entry.getClass();
        zzbe.zzm(this.zza.zzb, entry.getKey());
        return true;
    }

    @Override
    final Map zza() {
        return this.zza;
    }
}
