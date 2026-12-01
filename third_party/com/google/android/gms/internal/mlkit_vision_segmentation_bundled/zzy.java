package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.RandomAccess;
import java.util.Set;
import javax.annotation.CheckForNull;

abstract class zzy extends zzaa implements Serializable {
    private transient Map zza;
    private transient int zzb;

    protected zzy(Map map) {
        if (!map.isEmpty()) {
            throw new IllegalArgumentException();
        }
        this.zza = map;
    }

    static int zzd(zzy zzyVar) {
        int i = zzyVar.zzb;
        zzyVar.zzb = i + 1;
        return i;
    }

    static int zze(zzy zzyVar) {
        int i = zzyVar.zzb;
        zzyVar.zzb = i - 1;
        return i;
    }

    static int zzf(zzy zzyVar, int i) {
        int i2 = zzyVar.zzb + i;
        zzyVar.zzb = i2;
        return i2;
    }

    static int zzg(zzy zzyVar, int i) {
        int i2 = zzyVar.zzb - i;
        zzyVar.zzb = i2;
        return i2;
    }

    static void zzm(zzy zzyVar, Object obj) {
        Object obj2;
        Map map = zzyVar.zza;
        Objects.requireNonNull(map);
        try {
            obj2 = map.remove(obj);
        } catch (ClassCastException | NullPointerException unused) {
            obj2 = null;
        }
        Collection collection = (Collection) obj2;
        if (collection != null) {
            int size = collection.size();
            collection.clear();
            zzyVar.zzb -= size;
        }
    }

    abstract Collection zza();

    Collection zzb(Object obj, Collection collection) {
        throw null;
    }

    public final Collection zzh(Object obj) {
        Collection collection = (Collection) this.zza.get(obj);
        if (collection == null) {
            collection = zza();
        }
        return zzb(obj, collection);
    }

    final List zzi(Object obj, List list, @CheckForNull zzv zzvVar) {
        return list instanceof RandomAccess ? new zzt(this, obj, list, zzvVar) : new zzx(this, obj, list, zzvVar);
    }

    @Override
    final Map zzk() {
        return new zzq(this, this.zza);
    }

    @Override
    final Set zzl() {
        return new zzs(this, this.zza);
    }

    public final void zzn() {
        Iterator it = this.zza.values().iterator();
        while (it.hasNext()) {
            ((Collection) it.next()).clear();
        }
        this.zza.clear();
        this.zzb = 0;
    }

    @Override
    public final boolean zzo(Object obj, Object obj2) {
        Collection collection = (Collection) this.zza.get(obj);
        if (collection != null) {
            if (!collection.add(obj2)) {
                return false;
            }
            this.zzb++;
            return true;
        }
        Collection zza = zza();
        if (!zza.add(obj2)) {
            throw new AssertionError("New Collection violated the Collection spec");
        }
        this.zzb++;
        this.zza.put(obj, zza);
        return true;
    }
}
