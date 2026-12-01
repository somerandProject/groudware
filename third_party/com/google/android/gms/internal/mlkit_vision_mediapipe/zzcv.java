package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.AbstractMap;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

final class zzcv extends AbstractMap {
    private static final Comparator zza = new zzcs();
    private final Object[] zzb;
    private final int[] zzc;
    private final Set zzd = new zzcu(this, -1);
    private Integer zze = null;
    private String zzf = null;

    zzcv(zzcv zzcvVar, zzcv zzcvVar2) {
        int i;
        int i2;
        Object obj;
        Comparator comparator;
        Object[] objArr;
        int i3 = -1;
        int size = zzcvVar.size() + zzcvVar2.size();
        int i4 = zzcvVar.zzc[zzcvVar.size()] + zzcvVar2.zzc[zzcvVar2.size()];
        Object[] objArr2 = new Object[i4];
        int i5 = size + 1;
        int[] iArr = new int[i5];
        int i6 = 0;
        iArr[0] = size;
        int i7 = size;
        Map.Entry zze = zzcvVar.zze(0);
        Map.Entry zze2 = zzcvVar2.zze(0);
        int i8 = 0;
        int i9 = 0;
        int i10 = 0;
        while (true) {
            if (zze == null && zze2 == null) {
                break;
            }
            int i11 = zze == null ? 1 : zze2 == null ? i3 : i6;
            if (i11 == 0 && (i11 = ((String) zze.getKey()).compareTo((String) zze2.getKey())) == 0) {
                objArr2[i8] = zzf((String) zze.getKey(), i8);
                int i12 = i8 + 1;
                zzcu zzcuVar = (zzcu) zze.getValue();
                zzcu zzcuVar2 = (zzcu) zze2.getValue();
                int i13 = i6;
                int i14 = i13;
                while (true) {
                    if (i13 >= zzcuVar.zza() - zzcuVar.zzb() && i14 >= zzcuVar2.zza() - zzcuVar2.zzb()) {
                        break;
                    }
                    int i15 = i13 == zzcuVar.zza() - zzcuVar.zzb() ? 1 : i14 == zzcuVar2.zza() - zzcuVar2.zzb() ? i3 : i6;
                    if (i15 == 0) {
                        comparator = zzcx.zza;
                        i15 = comparator.compare(zzcuVar.zzc(i13), zzcuVar2.zzc(i14));
                    }
                    if (i15 < 0) {
                        i2 = i13 + 1;
                        obj = zzcuVar.zzc(i13);
                    } else {
                        int i16 = i14 + 1;
                        Object zzc = zzcuVar2.zzc(i14);
                        i2 = i15 == 0 ? i13 + 1 : i13;
                        i14 = i16;
                        obj = zzc;
                    }
                    objArr2[i7] = obj;
                    i13 = i2;
                    i7++;
                    i3 = -1;
                    i6 = 0;
                }
                iArr[i12] = i7;
                int i17 = i9 + 1;
                zze = zzcvVar.zze(i17);
                int i18 = i10 + 1;
                zze2 = zzcvVar2.zze(i18);
                i9 = i17;
                i10 = i18;
                i8 = i12;
            } else {
                if (i11 < 0) {
                    i = i8 + 1;
                    int zzd = zzd(zze, i8, i7, objArr2, iArr);
                    int i19 = i9 + 1;
                    zze = zzcvVar.zze(i19);
                    i7 = zzd;
                    i9 = i19;
                } else {
                    i = i8 + 1;
                    int zzd2 = zzd(zze2, i8, i7, objArr2, iArr);
                    int i20 = i10 + 1;
                    zze2 = zzcvVar2.zze(i20);
                    i7 = zzd2;
                    i10 = i20;
                }
                i8 = i;
                i3 = -1;
                i6 = 0;
            }
        }
        int i21 = iArr[i6];
        int i22 = i21 - i8;
        if (i22 != 0) {
            for (int i23 = i6; i23 <= i8; i23++) {
                iArr[i23] = iArr[i23] - i22;
            }
            int i24 = iArr[i8];
            int i25 = i24 - i8;
            if (zzg(i4, i24)) {
                objArr = new Object[i24];
                System.arraycopy(objArr2, i6, objArr, i6, i8);
            } else {
                objArr = objArr2;
            }
            System.arraycopy(objArr2, i21, objArr, i8, i25);
            objArr2 = objArr;
        }
        this.zzb = objArr2;
        int i26 = iArr[i6] + 1;
        this.zzc = zzg(i5, i26) ? Arrays.copyOf(iArr, i26) : iArr;
    }

    private final int zzd(Map.Entry entry, int i, int i2, Object[] objArr, int[] iArr) {
        zzcu zzcuVar = (zzcu) entry.getValue();
        int zza2 = zzcuVar.zza() - zzcuVar.zzb();
        System.arraycopy(zzcuVar.zzb.zzb, zzcuVar.zzb(), objArr, i2, zza2);
        objArr[i] = zzf((String) entry.getKey(), i);
        int i3 = i2 + zza2;
        iArr[i + 1] = i3;
        return i3;
    }

    private final Map.Entry zze(int i) {
        if (i < this.zzc[0]) {
            return (Map.Entry) this.zzb[i];
        }
        return null;
    }

    private final Map.Entry zzf(String str, int i) {
        return new AbstractMap.SimpleImmutableEntry(str, new zzcu(this, i));
    }

    private static boolean zzg(int i, int i2) {
        return i > 16 && i * 9 > i2 * 10;
    }

    @Override
    public final Set entrySet() {
        return this.zzd;
    }

    @Override
    public final int hashCode() {
        if (this.zze == null) {
            this.zze = Integer.valueOf(super.hashCode());
        }
        return this.zze.intValue();
    }

    @Override
    public final String toString() {
        if (this.zzf == null) {
            this.zzf = super.toString();
        }
        return this.zzf;
    }

    zzcv(List list) {
        Iterator it = list.iterator();
        if (!it.hasNext()) {
            int size = list.size();
            Object[] objArr = new Object[size];
            int[] iArr = new int[1];
            Iterator it2 = list.iterator();
            if (it2.hasNext()) {
                zzcr.zza((zzcr) it2.next());
                throw null;
            }
            iArr[0] = 0;
            this.zzb = zzg(size, 0) ? Arrays.copyOf(objArr, 0) : objArr;
            this.zzc = iArr;
            return;
        }
        zzcr.zza((zzcr) it.next());
        throw null;
    }
}
