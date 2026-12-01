package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Arrays;
import java.util.Collection;
import java.util.RandomAccess;

final class zzjo extends zzgy implements RandomAccess, zzix, zzkh {
    private static final zzjo zza;
    private long[] zzb;
    private int zzc;

    static {
        zzjo zzjoVar = new zzjo(new long[0], 0);
        zza = zzjoVar;
        zzjoVar.zzb();
    }

    zzjo() {
        this(new long[10], 0);
    }

    public static zzjo zze() {
        return zza;
    }

    private final String zzg(int i) {
        int i2 = this.zzc;
        StringBuilder sb = new StringBuilder(35);
        sb.append("Index:");
        sb.append(i);
        sb.append(", Size:");
        sb.append(i2);
        return sb.toString();
    }

    private final void zzh(int i) {
        if (i < 0 || i >= this.zzc) {
            throw new IndexOutOfBoundsException(zzg(i));
        }
    }

    @Override
    public final void add(int i, Object obj) {
        int i2;
        long longValue = ((Long) obj).longValue();
        zzF();
        if (i < 0 || i > (i2 = this.zzc)) {
            throw new IndexOutOfBoundsException(zzg(i));
        }
        long[] jArr = this.zzb;
        if (i2 < jArr.length) {
            System.arraycopy(jArr, i, jArr, i + 1, i2 - i);
        } else {
            long[] jArr2 = new long[((i2 * 3) / 2) + 1];
            System.arraycopy(jArr, 0, jArr2, 0, i);
            System.arraycopy(this.zzb, i, jArr2, i + 1, this.zzc - i);
            this.zzb = jArr2;
        }
        this.zzb[i] = longValue;
        this.zzc++;
        this.modCount++;
    }

    @Override
    public final boolean addAll(Collection collection) {
        zzF();
        zziz.zze(collection);
        if (!(collection instanceof zzjo)) {
            return super.addAll(collection);
        }
        zzjo zzjoVar = (zzjo) collection;
        int i = zzjoVar.zzc;
        if (i == 0) {
            return false;
        }
        int i2 = this.zzc;
        if (Integer.MAX_VALUE - i2 < i) {
            throw new OutOfMemoryError();
        }
        int i3 = i2 + i;
        long[] jArr = this.zzb;
        if (i3 > jArr.length) {
            this.zzb = Arrays.copyOf(jArr, i3);
        }
        System.arraycopy(zzjoVar.zzb, 0, this.zzb, this.zzc, zzjoVar.zzc);
        this.zzc = i3;
        this.modCount++;
        return true;
    }

    @Override
    public final boolean contains(Object obj) {
        return indexOf(obj) != -1;
    }

    @Override
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof zzjo)) {
            return super.equals(obj);
        }
        zzjo zzjoVar = (zzjo) obj;
        if (this.zzc != zzjoVar.zzc) {
            return false;
        }
        long[] jArr = zzjoVar.zzb;
        for (int i = 0; i < this.zzc; i++) {
            if (this.zzb[i] != jArr[i]) {
                return false;
            }
        }
        return true;
    }

    @Override
    public final Object get(int i) {
        zzh(i);
        return Long.valueOf(this.zzb[i]);
    }

    @Override
    public final int hashCode() {
        int i = 1;
        for (int i2 = 0; i2 < this.zzc; i2++) {
            i = (i * 31) + zziz.zzc(this.zzb[i2]);
        }
        return i;
    }

    @Override
    public final int indexOf(Object obj) {
        if (!(obj instanceof Long)) {
            return -1;
        }
        long longValue = ((Long) obj).longValue();
        int i = this.zzc;
        for (int i2 = 0; i2 < i; i2++) {
            if (this.zzb[i2] == longValue) {
                return i2;
            }
        }
        return -1;
    }

    @Override
    public final Object remove(int i) {
        zzF();
        zzh(i);
        long[] jArr = this.zzb;
        long j = jArr[i];
        if (i < this.zzc - 1) {
            System.arraycopy(jArr, i + 1, jArr, i, (r3 - i) - 1);
        }
        this.zzc--;
        this.modCount++;
        return Long.valueOf(j);
    }

    @Override
    protected final void removeRange(int i, int i2) {
        zzF();
        if (i2 < i) {
            throw new IndexOutOfBoundsException("toIndex < fromIndex");
        }
        long[] jArr = this.zzb;
        System.arraycopy(jArr, i2, jArr, i, this.zzc - i2);
        this.zzc -= i2 - i;
        this.modCount++;
    }

    @Override
    public final Object set(int i, Object obj) {
        long longValue = ((Long) obj).longValue();
        zzF();
        zzh(i);
        long[] jArr = this.zzb;
        long j = jArr[i];
        jArr[i] = longValue;
        return Long.valueOf(j);
    }

    @Override
    public final int size() {
        return this.zzc;
    }

    @Override
    public final long zza(int i) {
        zzh(i);
        return this.zzb[i];
    }

    @Override
    public final zziy zzd(int i) {
        if (i >= this.zzc) {
            return new zzjo(Arrays.copyOf(this.zzb, i), this.zzc);
        }
        throw new IllegalArgumentException();
    }

    public final void zzf(long j) {
        zzF();
        int i = this.zzc;
        long[] jArr = this.zzb;
        if (i == jArr.length) {
            long[] jArr2 = new long[((i * 3) / 2) + 1];
            System.arraycopy(jArr, 0, jArr2, 0, i);
            this.zzb = jArr2;
        }
        long[] jArr3 = this.zzb;
        int i2 = this.zzc;
        this.zzc = i2 + 1;
        jArr3[i2] = j;
    }

    private zzjo(long[] jArr, int i) {
        this.zzb = jArr;
        this.zzc = i;
    }

    @Override
    public final boolean add(Object obj) {
        zzf(((Long) obj).longValue());
        return true;
    }
}
