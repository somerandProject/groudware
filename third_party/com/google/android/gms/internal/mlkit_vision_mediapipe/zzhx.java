package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.io.IOException;
import java.util.logging.Level;
import java.util.logging.Logger;

public abstract class zzhx extends zzhg {
    public static final int zzb = 0;
    private static final Logger zzc = Logger.getLogger(zzhx.class.getName());
    private static final boolean zzd = zzlj.zzx();
    zzhy zza;

    private zzhx() {
    }

    zzhx(zzhu zzhuVar) {
    }

    public static int zzA(int i) {
        if ((i & (-128)) == 0) {
            return 1;
        }
        if ((i & (-16384)) == 0) {
            return 2;
        }
        if (((-2097152) & i) == 0) {
            return 3;
        }
        return (i & (-268435456)) == 0 ? 4 : 5;
    }

    public static int zzB(long j) {
        int i;
        if (((-128) & j) == 0) {
            return 1;
        }
        if (j < 0) {
            return 10;
        }
        if (((-34359738368L) & j) != 0) {
            j >>>= 28;
            i = 6;
        } else {
            i = 2;
        }
        if (((-2097152) & j) != 0) {
            i += 2;
            j >>>= 14;
        }
        return (j & (-16384)) != 0 ? i + 1 : i;
    }

    public static zzhx zzC(byte[] bArr) {
        return new zzhv(bArr, 0, bArr.length);
    }

    public static int zzt(zzhq zzhqVar) {
        int zzd2 = zzhqVar.zzd();
        return zzA(zzd2) + zzd2;
    }

    @Deprecated
    static int zzu(int i, zzjz zzjzVar, zzkl zzklVar) {
        int zzA = zzA(i << 3);
        int i2 = zzA + zzA;
        zzgw zzgwVar = (zzgw) zzjzVar;
        int zzi = zzgwVar.zzi();
        if (zzi == -1) {
            zzi = zzklVar.zza(zzgwVar);
            zzgwVar.zzk(zzi);
        }
        return i2 + zzi;
    }

    public static int zzv(int i) {
        if (i >= 0) {
            return zzA(i);
        }
        return 10;
    }

    public static int zzw(zzjh zzjhVar) {
        int zza = zzjhVar.zza();
        return zzA(zza) + zza;
    }

    static int zzx(zzjz zzjzVar, zzkl zzklVar) {
        zzgw zzgwVar = (zzgw) zzjzVar;
        int zzi = zzgwVar.zzi();
        if (zzi == -1) {
            zzi = zzklVar.zza(zzgwVar);
            zzgwVar.zzk(zzi);
        }
        return zzA(zzi) + zzi;
    }

    public static int zzy(String str) {
        int length;
        try {
            length = zzlo.zzc(str);
        } catch (zzln unused) {
            length = str.getBytes(zziz.zzb).length;
        }
        return zzA(length) + length;
    }

    public static int zzz(int i) {
        return zzA(i << 3);
    }

    public final void zzD() {
        if (zza() != 0) {
            throw new IllegalStateException("Did not write as much data as expected.");
        }
    }

    final void zzE(String str, zzln zzlnVar) throws IOException {
        zzc.logp(Level.WARNING, "com.google.protobuf.CodedOutputStream", "inefficientWriteStringNoTag", "Converting ill-formed UTF-16. Your Protocol Buffer will not round trip correctly!", (Throwable) zzlnVar);
        byte[] bytes = str.getBytes(zziz.zzb);
        try {
            int length = bytes.length;
            zzq(length);
            zzl(bytes, 0, length);
        } catch (zzhw e) {
            throw e;
        } catch (IndexOutOfBoundsException e2) {
            throw new zzhw(e2);
        }
    }

    public abstract int zza();

    public abstract void zzb(byte b) throws IOException;

    public abstract void zzd(int i, boolean z) throws IOException;

    public abstract void zze(int i, zzhq zzhqVar) throws IOException;

    public abstract void zzf(int i, int i2) throws IOException;

    public abstract void zzg(int i) throws IOException;

    public abstract void zzh(int i, long j) throws IOException;

    public abstract void zzi(long j) throws IOException;

    public abstract void zzj(int i, int i2) throws IOException;

    public abstract void zzk(int i) throws IOException;

    public abstract void zzl(byte[] bArr, int i, int i2) throws IOException;

    public abstract void zzm(int i, String str) throws IOException;

    public abstract void zzo(int i, int i2) throws IOException;

    public abstract void zzp(int i, int i2) throws IOException;

    public abstract void zzq(int i) throws IOException;

    public abstract void zzr(int i, long j) throws IOException;

    public abstract void zzs(long j) throws IOException;
}
