package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Set;

final class zzbn extends zzbp {
    private final zzax zza;
    private final zzax zzb;
    private final int[] zzc;
    private final int zzd;

    zzbn(zzax zzaxVar, zzax zzaxVar2, zzbj zzbjVar) {
        super(null);
        this.zza = zzaxVar;
        this.zzb = zzaxVar2;
        int zza = zzaxVar2.zza();
        zzdk.zzc(zza <= 28, "metadata size too large");
        int[] iArr = new int[zza];
        this.zzc = iArr;
        long j = 0;
        int i = 0;
        int i2 = 0;
        while (i < iArr.length) {
            zzai zzi = zzi(i);
            long zzc = zzi.zzc() | j;
            if (zzc == j) {
                int i3 = 0;
                while (true) {
                    if (i3 >= i2) {
                        i3 = -1;
                        break;
                    } else if (zzi.equals(zzi(iArr[i3] & 31))) {
                        break;
                    } else {
                        i3++;
                    }
                }
                if (i3 != -1) {
                    iArr[i3] = zzi.zzi() ? iArr[i3] | (1 << (i + 4)) : i;
                    i++;
                    j = zzc;
                }
            }
            iArr[i2] = i;
            i2++;
            i++;
            j = zzc;
        }
        this.zzd = i2;
    }

    public final zzai zzi(int i) {
        return (i >= 0 ? this.zzb : this.zza).zzb(i);
    }

    public final Object zzj(int i) {
        return (i >= 0 ? this.zzb : this.zza).zzd(i);
    }

    @Override
    public final int zza() {
        return this.zzd;
    }

    @Override
    public final Set zzb() {
        return new zzbl(this);
    }

    @Override
    public final void zzc(zzbf zzbfVar, Object obj) {
        for (int i = 0; i < this.zzd; i++) {
            int i2 = this.zzc[i];
            zzai zzi = zzi(i2 & 31);
            if (zzi.zzi()) {
                zzbfVar.zzb(zzi, new zzbm(this, zzi, i2, null), obj);
            } else {
                zzbfVar.zza(zzi, zzi.zze(zzj(i2)), obj);
            }
        }
    }
}
