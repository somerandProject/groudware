package com.google.android.gms.internal.mlkit_vision_mediapipe;

final class zzhl extends zzho {
    private final int zzc;

    zzhl(byte[] bArr, int i, int i2) {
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
            StringBuilder sb = new StringBuilder(22);
            sb.append("Index < 0: ");
            sb.append(i);
            throw new ArrayIndexOutOfBoundsException(sb.toString());
        }
        StringBuilder sb2 = new StringBuilder(40);
        sb2.append("Index > length: ");
        sb2.append(i);
        sb2.append(", ");
        sb2.append(i2);
        throw new ArrayIndexOutOfBoundsException(sb2.toString());
    }
}
