package com.google.android.gms.internal.measurement;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.RandomAccess;

public final class zzks extends zzio implements RandomAccess, zzkt {
    public static final zzkt zza;
    private static final zzks zzb;
    private final List zzc;

    static {
        zzks zzksVar = new zzks(10);
        zzb = zzksVar;
        zzksVar.zzb();
        zza = zzksVar;
    }

    public zzks() {
        this(10);
    }

    private static String zzj(Object obj) {
        return obj instanceof String ? (String) obj : obj instanceof zzjd ? ((zzjd) obj).zzn(zzkm.zzb) : zzkm.zzh((byte[]) obj);
    }

    @Override
    public final void add(int i, Object obj) {
        zzbP();
        this.zzc.add(i, (String) obj);
        this.modCount++;
    }

    @Override
    public final boolean addAll(int i, Collection collection) {
        zzbP();
        if (collection instanceof zzkt) {
            collection = ((zzkt) collection).zzh();
        }
        boolean addAll = this.zzc.addAll(i, collection);
        this.modCount++;
        return addAll;
    }

    @Override
    public final void clear() {
        zzbP();
        this.zzc.clear();
        this.modCount++;
    }

    @Override
    public final Object remove(int i) {
        zzbP();
        Object remove = this.zzc.remove(i);
        this.modCount++;
        return zzj(remove);
    }

    @Override
    public final Object set(int i, Object obj) {
        zzbP();
        return zzj(this.zzc.set(i, (String) obj));
    }

    @Override
    public final int size() {
        return this.zzc.size();
    }

    @Override
    public final zzkl zzd(int i) {
        if (i < size()) {
            throw new IllegalArgumentException();
        }
        ArrayList arrayList = new ArrayList(i);
        arrayList.addAll(this.zzc);
        return new zzks(arrayList);
    }

    @Override
    public final zzkt zze() {
        return zzc() ? new zzms(this) : this;
    }

    @Override
    public final Object zzf(int i) {
        return this.zzc.get(i);
    }

    @Override
    public final String get(int i) {
        Object obj = this.zzc.get(i);
        if (obj instanceof String) {
            return (String) obj;
        }
        if (obj instanceof zzjd) {
            zzjd zzjdVar = (zzjd) obj;
            String zzn = zzjdVar.zzn(zzkm.zzb);
            if (zzjdVar.zzi()) {
                this.zzc.set(i, zzn);
            }
            return zzn;
        }
        byte[] bArr = (byte[]) obj;
        String zzh = zzkm.zzh(bArr);
        if (zzkm.zzi(bArr)) {
            this.zzc.set(i, zzh);
        }
        return zzh;
    }

    @Override
    public final List zzh() {
        return Collections.unmodifiableList(this.zzc);
    }

    @Override
    public final void zzi(zzjd zzjdVar) {
        zzbP();
        this.zzc.add(zzjdVar);
        this.modCount++;
    }

    public zzks(int i) {
        this.zzc = new ArrayList(i);
    }

    private zzks(ArrayList arrayList) {
        this.zzc = arrayList;
    }

    @Override
    public final boolean addAll(Collection collection) {
        return addAll(size(), collection);
    }
}
