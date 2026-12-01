package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.AbstractSet;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.CheckForNull;

final class zzah extends AbstractSet {
    final zzam zza;

    zzah(zzam zzamVar) {
        this.zza = zzamVar;
    }

    @Override
    public final void clear() {
        this.zza.clear();
    }

    @Override
    public final boolean contains(@CheckForNull Object obj) {
        int zzv;
        Map zzl = this.zza.zzl();
        if (zzl != null) {
            return zzl.entrySet().contains(obj);
        }
        if (obj instanceof Map.Entry) {
            Map.Entry entry = (Map.Entry) obj;
            zzv = this.zza.zzv(entry.getKey());
            if (zzv != -1 && zzg.zza(zzam.zzj(this.zza, zzv), entry.getValue())) {
                return true;
            }
        }
        return false;
    }

    @Override
    public final Iterator iterator() {
        zzam zzamVar = this.zza;
        Map zzl = zzamVar.zzl();
        return zzl != null ? zzl.entrySet().iterator() : new zzaf(zzamVar);
    }

    @Override
    public final boolean remove(@CheckForNull Object obj) {
        int zzu;
        int[] zzz;
        Object[] zzA;
        Object[] zzB;
        Map zzl = this.zza.zzl();
        if (zzl != null) {
            return zzl.entrySet().remove(obj);
        }
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        zzam zzamVar = this.zza;
        if (zzamVar.zzq()) {
            return false;
        }
        zzu = zzamVar.zzu();
        Object key = entry.getKey();
        Object value = entry.getValue();
        Object zzk = zzam.zzk(this.zza);
        zzz = this.zza.zzz();
        zzA = this.zza.zzA();
        zzB = this.zza.zzB();
        int zzb = zzan.zzb(key, value, zzu, zzk, zzz, zzA, zzB);
        if (zzb == -1) {
            return false;
        }
        this.zza.zzp(zzb, zzu);
        zzam.zzb(this.zza);
        this.zza.zzn();
        return true;
    }

    @Override
    public final int size() {
        return this.zza.size();
    }
}
