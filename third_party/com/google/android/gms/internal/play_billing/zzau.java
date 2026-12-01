package com.google.android.gms.internal.play_billing;

final class zzau extends zzax {
    private final int zzc;

    zzau(byte[] bArr, int i, int i2) {
        super(bArr);
        zzj(0, i2, bArr.length);
        this.zzc = i2;
    }

    @Override
    final byte zzb(int i) {
        return this.zza[i];
    }

    @Override
    protected final int zzc() {
        return 0;
    }

    @Override
    public final int zzd() {
        return this.zzc;
    }

    @Override
    public final byte zza(int i) {
        int i2 = this.zzc;
        if (((i2 - (i + 1)) | i) >= 0) {
            return this.zza[i];
        }
        if (i < 0) {
            throw new ArrayIndexOutOfBoundsException("Index < 0: " + i);
        }
        throw new ArrayIndexOutOfBoundsException("Index > length: " + i + ", " + i2);
    }
}
