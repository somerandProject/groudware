package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.io.IOException;
import java.nio.charset.Charset;
import java.util.Objects;

class zzcz extends zzcy {
    protected final byte[] zza;

    zzcz(byte[] bArr) {
        Objects.requireNonNull(bArr);
        this.zza = bArr;
    }

    @Override
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof zzdb) || zzd() != ((zzdb) obj).zzd()) {
            return false;
        }
        if (zzd() == 0) {
            return true;
        }
        if (!(obj instanceof zzcz)) {
            return obj.equals(this);
        }
        zzcz zzczVar = (zzcz) obj;
        int zzp = zzp();
        int zzp2 = zzczVar.zzp();
        if (zzp == 0 || zzp2 == 0 || zzp == zzp2) {
            return zzg(zzczVar, 0, zzd());
        }
        return false;
    }

    @Override
    public byte zza(int i) {
        return this.zza[i];
    }

    @Override
    byte zzb(int i) {
        return this.zza[i];
    }

    protected int zzc() {
        return 0;
    }

    @Override
    public int zzd() {
        return this.zza.length;
    }

    @Override
    protected void zze(byte[] bArr, int i, int i2, int i3) {
        System.arraycopy(this.zza, i, bArr, i2, i3);
    }

    @Override
    final boolean zzg(zzdb zzdbVar, int i, int i2) {
        if (i2 > zzdbVar.zzd()) {
            int zzd = zzd();
            StringBuilder sb = new StringBuilder(40);
            sb.append("Length too large: ");
            sb.append(i2);
            sb.append(zzd);
            throw new IllegalArgumentException(sb.toString());
        }
        int i3 = i + i2;
        if (i3 > zzdbVar.zzd()) {
            int zzd2 = zzdbVar.zzd();
            StringBuilder sb2 = new StringBuilder(59);
            sb2.append("Ran off end of other: ");
            sb2.append(i);
            sb2.append(", ");
            sb2.append(i2);
            sb2.append(", ");
            sb2.append(zzd2);
            throw new IllegalArgumentException(sb2.toString());
        }
        if (!(zzdbVar instanceof zzcz)) {
            return zzdbVar.zzk(i, i3).equals(zzk(0, i2));
        }
        zzcz zzczVar = (zzcz) zzdbVar;
        byte[] bArr = this.zza;
        byte[] bArr2 = zzczVar.zza;
        int zzc = zzc() + i2;
        int zzc2 = zzc();
        int zzc3 = zzczVar.zzc() + i;
        while (zzc2 < zzc) {
            if (bArr[zzc2] != bArr2[zzc3]) {
                return false;
            }
            zzc2++;
            zzc3++;
        }
        return true;
    }

    @Override
    protected final int zzi(int i, int i2, int i3) {
        return zzel.zzd(i, this.zza, zzc() + i2, i3);
    }

    @Override
    protected final int zzj(int i, int i2, int i3) {
        int zzc = zzc() + i2;
        return zzhe.zzf(i, this.zza, zzc, i3 + zzc);
    }

    @Override
    public final zzdb zzk(int i, int i2) {
        int zzo = zzo(i, i2, zzd());
        return zzo == 0 ? zzdb.zzb : new zzcw(this.zza, zzc() + i, zzo);
    }

    @Override
    protected final String zzl(Charset charset) {
        return new String(this.zza, zzc(), zzd(), charset);
    }

    @Override
    final void zzm(zzcr zzcrVar) throws IOException {
        ((zzdg) zzcrVar).zzc(this.zza, zzc(), zzd());
    }

    @Override
    public final boolean zzn() {
        int zzc = zzc();
        return zzhe.zzi(this.zza, zzc, zzd() + zzc);
    }
}
