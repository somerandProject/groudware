package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.io.IOException;
import java.nio.charset.Charset;
import java.util.Objects;

class zzho extends zzhn {
    protected final byte[] zza;

    zzho(byte[] bArr) {
        Objects.requireNonNull(bArr);
        this.zza = bArr;
    }

    @Override
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof zzhq) || zzd() != ((zzhq) obj).zzd()) {
            return false;
        }
        if (zzd() == 0) {
            return true;
        }
        if (!(obj instanceof zzho)) {
            return obj.equals(this);
        }
        zzho zzhoVar = (zzho) obj;
        int zzk = zzk();
        int zzk2 = zzhoVar.zzk();
        if (zzk != 0 && zzk2 != 0 && zzk != zzk2) {
            return false;
        }
        int zzd = zzd();
        if (zzd > zzhoVar.zzd()) {
            int zzd2 = zzd();
            StringBuilder sb = new StringBuilder(40);
            sb.append("Length too large: ");
            sb.append(zzd);
            sb.append(zzd2);
            throw new IllegalArgumentException(sb.toString());
        }
        if (zzd > zzhoVar.zzd()) {
            int zzd3 = zzhoVar.zzd();
            StringBuilder sb2 = new StringBuilder(59);
            sb2.append("Ran off end of other: 0, ");
            sb2.append(zzd);
            sb2.append(", ");
            sb2.append(zzd3);
            throw new IllegalArgumentException(sb2.toString());
        }
        if (!(zzhoVar instanceof zzho)) {
            return zzhoVar.zzf(0, zzd).equals(zzf(0, zzd));
        }
        byte[] bArr = this.zza;
        byte[] bArr2 = zzhoVar.zza;
        zzhoVar.zzc();
        int i = 0;
        int i2 = 0;
        while (i < zzd) {
            if (bArr[i] != bArr2[i2]) {
                return false;
            }
            i++;
            i2++;
        }
        return true;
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
    protected final int zze(int i, int i2, int i3) {
        return zziz.zzd(i, this.zza, 0, i3);
    }

    @Override
    public final zzhq zzf(int i, int i2) {
        int zzj = zzj(0, i2, zzd());
        return zzj == 0 ? zzhq.zzb : new zzhl(this.zza, 0, zzj);
    }

    @Override
    protected final String zzg(Charset charset) {
        return new String(this.zza, 0, zzd(), charset);
    }

    @Override
    final void zzh(zzhg zzhgVar) throws IOException {
        ((zzhv) zzhgVar).zzc(this.zza, 0, zzd());
    }

    @Override
    public final boolean zzi() {
        return zzlo.zzf(this.zza, 0, zzd());
    }
}
