package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.RandomAccess;

public final class zzji extends zzgy implements RandomAccess, zzjj {
    public static final zzjj zza;
    private static final zzji zzb;
    private final List zzc;

    static {
        zzji zzjiVar = new zzji(10);
        zzb = zzjiVar;
        zzjiVar.zzb();
        zza = zzjiVar;
    }

    public zzji() {
        this(10);
    }

    private static String zzi(Object obj) {
        return obj instanceof String ? (String) obj : obj instanceof zzhq ? ((zzhq) obj).zzn(zziz.zzb) : zziz.zzh((byte[]) obj);
    }

    @Override
    public final void add(int i, Object obj) {
        zzF();
        this.zzc.add(i, (String) obj);
        this.modCount++;
    }

    @Override
    public final boolean addAll(int i, Collection collection) {
        zzF();
        if (collection instanceof zzjj) {
            collection = ((zzjj) collection).zzh();
        }
        boolean addAll = this.zzc.addAll(i, collection);
        this.modCount++;
        return addAll;
    }

    @Override
    public final void clear() {
        zzF();
        this.zzc.clear();
        this.modCount++;
    }

    @Override
    public final Object remove(int i) {
        zzF();
        Object remove = this.zzc.remove(i);
        this.modCount++;
        return zzi(remove);
    }

    @Override
    public final Object set(int i, Object obj) {
        zzF();
        return zzi(this.zzc.set(i, (String) obj));
    }

    @Override
    public final int size() {
        return this.zzc.size();
    }

    @Override
    public final zziy zzd(int i) {
        if (i < size()) {
            throw new IllegalArgumentException();
        }
        ArrayList arrayList = new ArrayList(i);
        arrayList.addAll(this.zzc);
        return new zzji(arrayList);
    }

    @Override
    public final zzjj zze() {
        return zzc() ? new zzle(this) : this;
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
        if (obj instanceof zzhq) {
            zzhq zzhqVar = (zzhq) obj;
            String zzn = zzhqVar.zzn(zziz.zzb);
            if (zzhqVar.zzi()) {
                this.zzc.set(i, zzn);
            }
            return zzn;
        }
        byte[] bArr = (byte[]) obj;
        String zzh = zziz.zzh(bArr);
        if (zziz.zzj(bArr)) {
            this.zzc.set(i, zzh);
        }
        return zzh;
    }

    @Override
    public final List zzh() {
        return Collections.unmodifiableList(this.zzc);
    }

    public zzji(int i) {
        this.zzc = new ArrayList(i);
    }

    private zzji(ArrayList arrayList) {
        this.zzc = arrayList;
    }

    @Override
    public final boolean addAll(Collection collection) {
        return addAll(size(), collection);
    }
}
