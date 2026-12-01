package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.CheckForNull;

final class zzp implements Iterator, j$.util.Iterator {
    final Iterator zza;

    @CheckForNull
    Collection zzb;
    final zzq zzc;

    zzp(zzq zzqVar) {
        this.zzc = zzqVar;
        this.zza = zzqVar.zza.entrySet().iterator();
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
        zzq zzqVar = this.zzc;
        Object key = entry.getKey();
        return new zzas(key, zzqVar.zzb.zzb(key, (Collection) entry.getValue()));
    }

    @Override
    public final void remove() {
        zzk.zzd(this.zzb != null, "no calls to next() since the last call to remove()");
        this.zza.remove();
        zzy.zzg(this.zzc.zzb, this.zzb.size());
        this.zzb.clear();
        this.zzb = null;
    }
}
