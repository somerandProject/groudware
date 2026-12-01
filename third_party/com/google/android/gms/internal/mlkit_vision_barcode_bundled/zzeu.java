package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.RandomAccess;

public final class zzeu extends zzcm implements RandomAccess, zzev {
    public static final zzev zza;
    private static final zzeu zzb;
    private final List zzc;

    static {
        zzeu zzeuVar = new zzeu(10);
        zzb = zzeuVar;
        zzeuVar.zzb();
        zza = zzeuVar;
    }

    public zzeu() {
        this(10);
    }

    private static String zzi(Object obj) {
        return obj instanceof String ? (String) obj : obj instanceof zzdb ? ((zzdb) obj).zzu(zzel.zzb) : zzel.zzh((byte[]) obj);
    }

    @Override
    public final void add(int i, Object obj) {
        zza();
        this.zzc.add(i, (String) obj);
        this.modCount++;
    }

    @Override
    public final boolean addAll(int i, Collection collection) {
        zza();
        if (collection instanceof zzev) {
            collection = ((zzev) collection).zzh();
        }
        boolean addAll = this.zzc.addAll(i, collection);
        this.modCount++;
        return addAll;
    }

    @Override
    public final void clear() {
        zza();
        this.zzc.clear();
        this.modCount++;
    }

    @Override
    public final Object remove(int i) {
        zza();
        Object remove = this.zzc.remove(i);
        this.modCount++;
        return zzi(remove);
    }

    @Override
    public final Object set(int i, Object obj) {
        zza();
        return zzi(this.zzc.set(i, (String) obj));
    }

    @Override
    public final int size() {
        return this.zzc.size();
    }

    @Override
    public final zzek zzd(int i) {
        if (i < size()) {
            throw new IllegalArgumentException();
        }
        ArrayList arrayList = new ArrayList(i);
        arrayList.addAll(this.zzc);
        return new zzeu(arrayList);
    }

    @Override
    public final zzev zze() {
        return zzc() ? new zzgu(this) : this;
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
        if (obj instanceof zzdb) {
            zzdb zzdbVar = (zzdb) obj;
            String zzu = zzdbVar.zzu(zzel.zzb);
            if (zzdbVar.zzn()) {
                this.zzc.set(i, zzu);
            }
            return zzu;
        }
        byte[] bArr = (byte[]) obj;
        String zzh = zzel.zzh(bArr);
        if (zzel.zzj(bArr)) {
            this.zzc.set(i, zzh);
        }
        return zzh;
    }

    @Override
    public final List zzh() {
        return Collections.unmodifiableList(this.zzc);
    }

    public zzeu(int i) {
        this.zzc = new ArrayList(i);
    }

    private zzeu(ArrayList arrayList) {
        this.zzc = arrayList;
    }

    @Override
    public final boolean addAll(Collection collection) {
        return addAll(size(), collection);
    }
}
