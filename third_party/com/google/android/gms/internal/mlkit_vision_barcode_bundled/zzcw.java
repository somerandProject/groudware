package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

final class zzcw extends zzcz {
    private final int zzc;
    private final int zzd;

    zzcw(byte[] bArr, int i, int i2) {
        super(bArr);
        zzo(i, i + i2, bArr.length);
        this.zzc = i;
        this.zzd = i2;
    }

    @Override
    public final byte zza(int i) {
        zzw(i, this.zzd);
        return this.zza[this.zzc + i];
    }

    @Override
    final byte zzb(int i) {
        return this.zza[this.zzc + i];
    }

    @Override
    protected final int zzc() {
        return this.zzc;
    }

    @Override
    public final int zzd() {
        return this.zzd;
    }

    @Override
    protected final void zze(byte[] bArr, int i, int i2, int i3) {
        System.arraycopy(this.zza, this.zzc + i, bArr, i2, i3);
    }
}
