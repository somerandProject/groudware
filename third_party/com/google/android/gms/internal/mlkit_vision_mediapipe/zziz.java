package com.google.android.gms.internal.mlkit_vision_mediapipe;

import com.bumptech.glide.load.Key;
import java.nio.ByteBuffer;
import java.nio.charset.Charset;
import java.util.Objects;

public final class zziz {
    static final Charset zza = Charset.forName("US-ASCII");
    static final Charset zzb = Charset.forName(Key.STRING_CHARSET_NAME);
    static final Charset zzc = Charset.forName("ISO-8859-1");
    public static final byte[] zzd;
    public static final ByteBuffer zze;
    public static final zzht zzf;

    static {
        byte[] bArr = new byte[0];
        zzd = bArr;
        zze = ByteBuffer.wrap(bArr);
        int i = zzht.zza;
        zzhs zzhsVar = new zzhs(bArr, 0, 0, false, null);
        try {
            zzhsVar.zza(0);
            zzf = zzhsVar;
        } catch (zzjb e) {
            throw new IllegalArgumentException(e);
        }
    }

    public static int zza(boolean z) {
        return z ? 1231 : 1237;
    }

    public static int zzb(byte[] bArr) {
        int length = bArr.length;
        int zzd2 = zzd(length, bArr, 0, length);
        if (zzd2 == 0) {
            return 1;
        }
        return zzd2;
    }

    public static int zzc(long j) {
        return (int) (j ^ (j >>> 32));
    }

    static int zzd(int i, byte[] bArr, int i2, int i3) {
        for (int i4 = 0; i4 < i3; i4++) {
            i = (i * 31) + bArr[i4];
        }
        return i;
    }

    static Object zze(Object obj) {
        Objects.requireNonNull(obj);
        return obj;
    }

    static Object zzf(Object obj, String str) {
        Objects.requireNonNull(obj, str);
        return obj;
    }

    static Object zzg(Object obj, Object obj2) {
        return ((zzjz) obj).zzD().zzh((zzjz) obj2).zzn();
    }

    public static String zzh(byte[] bArr) {
        return new String(bArr, zzb);
    }

    static boolean zzi(zzjz zzjzVar) {
        if (!(zzjzVar instanceof zzgx)) {
            return false;
        }
        throw null;
    }

    public static boolean zzj(byte[] bArr) {
        return zzlo.zze(bArr);
    }
}
