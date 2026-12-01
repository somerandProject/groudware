package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.AbstractSet;
import java.util.Arrays;
import java.util.Iterator;

final class zzcu extends AbstractSet {
    final int zza;
    final zzcv zzb;

    zzcu(zzcv zzcvVar, int i) {
        this.zzb = zzcvVar;
        this.zza = i;
    }

    @Override
    public final boolean contains(Object obj) {
        Object[] objArr;
        objArr = this.zzb.zzb;
        return Arrays.binarySearch(objArr, zzb(), zza(), obj, this.zza == -1 ? zzcv.zza : zzcx.zza) >= 0;
    }

    @Override
    public final Iterator iterator() {
        return new zzct(this);
    }

    @Override
    public final int size() {
        return zza() - zzb();
    }

    final int zza() {
        int[] iArr;
        iArr = this.zzb.zzc;
        return iArr[this.zza + 1];
    }

    final int zzb() {
        int[] iArr;
        int i = this.zza;
        if (i == -1) {
            return 0;
        }
        iArr = this.zzb.zzc;
        return iArr[i];
    }

    final Object zzc(int i) {
        Object[] objArr;
        objArr = this.zzb.zzb;
        return objArr[zzb() + i];
    }
}
