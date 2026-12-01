package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

final class zzfw implements zzfi {
    private final zzfl zza;
    private final String zzb;
    private final Object[] zzc;
    private final int zzd;

    zzfw(zzfl zzflVar, String str, Object[] objArr) {
        this.zza = zzflVar;
        this.zzb = str;
        this.zzc = objArr;
        char charAt = str.charAt(0);
        if (charAt < 55296) {
            this.zzd = charAt;
            return;
        }
        int i = charAt & 8191;
        int i2 = 13;
        int i3 = 1;
        while (true) {
            int i4 = i3 + 1;
            char charAt2 = str.charAt(i3);
            if (charAt2 < 55296) {
                this.zzd = i | (charAt2 << i2);
                return;
            } else {
                i |= (charAt2 & 8191) << i2;
                i2 += 13;
                i3 = i4;
            }
        }
    }

    @Override
    public final zzfl zza() {
        return this.zza;
    }

    @Override
    public final boolean zzb() {
        return (this.zzd & 2) == 2;
    }

    @Override
    public final int zzc() {
        return (this.zzd & 1) == 1 ? 1 : 2;
    }

    final String zzd() {
        return this.zzb;
    }

    final Object[] zze() {
        return this.zzc;
    }
}
