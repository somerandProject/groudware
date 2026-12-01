package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Arrays;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

final class zzs extends zzax {
    private Object[] zza = new Object[8];
    private int zzb = 0;

    zzs() {
    }

    private final int zzh(zzai zzaiVar) {
        for (int i = 0; i < this.zzb; i++) {
            if (this.zza[i + i].equals(zzaiVar)) {
                return i;
            }
        }
        return -1;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder("Metadata{");
        for (int i = 0; i < this.zzb; i++) {
            sb.append(" '");
            sb.append(zzb(i));
            sb.append("': ");
            sb.append(zzd(i));
        }
        sb.append(" }");
        return sb.toString();
    }

    @Override
    public final int zza() {
        return this.zzb;
    }

    @Override
    public final zzai zzb(int i) {
        if (i < this.zzb) {
            return (zzai) this.zza[i + i];
        }
        throw new IndexOutOfBoundsException();
    }

    @Override
    @NullableDecl
    public final Object zzc(zzai zzaiVar) {
        int zzh = zzh(zzaiVar);
        if (zzh != -1) {
            return zzaiVar.zze(this.zza[zzh + zzh + 1]);
        }
        return null;
    }

    @Override
    public final Object zzd(int i) {
        if (i < this.zzb) {
            return this.zza[i + i + 1];
        }
        throw new IndexOutOfBoundsException();
    }

    final void zze(zzai zzaiVar, Object obj) {
        int zzh;
        if (!zzaiVar.zzi() && (zzh = zzh(zzaiVar)) != -1) {
            Object[] objArr = this.zza;
            zzdk.zza(obj, "metadata value");
            objArr[zzh + zzh + 1] = obj;
            return;
        }
        int i = this.zzb + 1;
        Object[] objArr2 = this.zza;
        int length = objArr2.length;
        if (i + i > length) {
            this.zza = Arrays.copyOf(objArr2, length + length);
        }
        Object[] objArr3 = this.zza;
        int i2 = this.zzb;
        zzdk.zza(zzaiVar, "metadata key");
        objArr3[i2 + i2] = zzaiVar;
        Object[] objArr4 = this.zza;
        int i3 = this.zzb;
        zzdk.zza(obj, "metadata value");
        objArr4[i3 + i3 + 1] = obj;
        this.zzb++;
    }

    final void zzf(zzai zzaiVar) {
        int i;
        int zzh = zzh(zzaiVar);
        if (zzh >= 0) {
            int i2 = zzh + zzh;
            int i3 = i2 + 2;
            while (true) {
                i = this.zzb;
                if (i3 >= i + i) {
                    break;
                }
                Object obj = this.zza[i3];
                if (!obj.equals(zzaiVar)) {
                    Object[] objArr = this.zza;
                    objArr[i2] = obj;
                    objArr[i2 + 1] = objArr[i3 + 1];
                    i2 += 2;
                }
                i3 += 2;
            }
            this.zzb = i - ((i3 - i2) >> 1);
            while (i2 < i3) {
                this.zza[i2] = null;
                i2++;
            }
        }
    }
}
