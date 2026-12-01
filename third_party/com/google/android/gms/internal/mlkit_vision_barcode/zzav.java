package com.google.android.gms.internal.mlkit_vision_barcode;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.CheckForNull;

final class zzav implements Iterator, j$.util.Iterator {
    final Iterator zza;

    @CheckForNull
    Collection zzb;
    final zzaw zzc;

    zzav(zzaw zzawVar) {
        this.zzc = zzawVar;
        this.zza = zzawVar.zza.entrySet().iterator();
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Iterator.CC.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(java.util.function.Consumer consumer) {
        forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
    }

    @Override
    public final boolean getHasNext() {
        return this.zza.hasNext();
    }

    @Override
    public final Object next() {
        Map.Entry entry = (Map.Entry) this.zza.next();
        this.zzb = (Collection) entry.getValue();
        zzaw zzawVar = this.zzc;
        Object key = entry.getKey();
        return new zzby(key, zzawVar.zzb.zzb(key, (Collection) entry.getValue()));
    }

    @Override
    public final void remove() {
        zzaq.zzd(this.zzb != null, "no calls to next() since the last call to remove()");
        this.zza.remove();
        zzbe.zzg(this.zzc.zzb, this.zzb.size());
        this.zzb.clear();
        this.zzb = null;
    }
}
