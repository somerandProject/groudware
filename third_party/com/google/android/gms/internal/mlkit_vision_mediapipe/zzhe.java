package com.google.android.gms.internal.mlkit_vision_mediapipe;

import com.google.common.base.Ascii;
import java.io.IOException;
import kotlinx.coroutines.scheduling.WorkQueueKt;

final class zzhe {
    static int zza(byte[] bArr, int i, zzhd zzhdVar) throws zzjb {
        int zzj = zzj(bArr, i, zzhdVar);
        int i2 = zzhdVar.zza;
        if (i2 < 0) {
            throw zzjb.zzd();
        }
        if (i2 > bArr.length - zzj) {
            throw zzjb.zzg();
        }
        if (i2 == 0) {
            zzhdVar.zzc = zzhq.zzb;
            return zzj;
        }
        zzhdVar.zzc = zzhq.zzl(bArr, zzj, i2);
        return zzj + i2;
    }

    static int zzb(byte[] bArr, int i) {
        return ((bArr[i + 3] & 255) << 24) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16);
    }

    static int zzc(zzkl zzklVar, byte[] bArr, int i, int i2, int i3, zzhd zzhdVar) throws IOException {
        zzkc zzkcVar = (zzkc) zzklVar;
        Object zze = zzkcVar.zze();
        int zzc = zzkcVar.zzc(zze, bArr, i, i2, i3, zzhdVar);
        zzkcVar.zzf(zze);
        zzhdVar.zzc = zze;
        return zzc;
    }

    static int zzd(zzkl zzklVar, byte[] bArr, int i, int i2, zzhd zzhdVar) throws IOException {
        int i3 = i + 1;
        int i4 = bArr[i];
        if (i4 < 0) {
            i3 = zzk(i4, bArr, i3, zzhdVar);
            i4 = zzhdVar.zza;
        }
        int i5 = i3;
        if (i4 < 0 || i4 > i2 - i5) {
            throw zzjb.zzg();
        }
        Object zze = zzklVar.zze();
        int i6 = i4 + i5;
        zzklVar.zzh(zze, bArr, i5, i6, zzhdVar);
        zzklVar.zzf(zze);
        zzhdVar.zzc = zze;
        return i6;
    }

    static int zze(zzkl zzklVar, int i, byte[] bArr, int i2, int i3, zziy zziyVar, zzhd zzhdVar) throws IOException {
        int zzd = zzd(zzklVar, bArr, i2, i3, zzhdVar);
        zziyVar.add(zzhdVar.zzc);
        while (zzd < i3) {
            int zzj = zzj(bArr, zzd, zzhdVar);
            if (i != zzhdVar.zza) {
                break;
            }
            zzd = zzd(zzklVar, bArr, zzj, i3, zzhdVar);
            zziyVar.add(zzhdVar.zzc);
        }
        return zzd;
    }

    static int zzf(byte[] bArr, int i, zziy zziyVar, zzhd zzhdVar) throws IOException {
        zzis zzisVar = (zzis) zziyVar;
        int zzj = zzj(bArr, i, zzhdVar);
        int i2 = zzhdVar.zza + zzj;
        while (zzj < i2) {
            zzj = zzj(bArr, zzj, zzhdVar);
            zzisVar.zzg(zzhdVar.zza);
        }
        if (zzj == i2) {
            return zzj;
        }
        throw zzjb.zzg();
    }

    static int zzg(byte[] bArr, int i, zzhd zzhdVar) throws zzjb {
        int zzj = zzj(bArr, i, zzhdVar);
        int i2 = zzhdVar.zza;
        if (i2 < 0) {
            throw zzjb.zzd();
        }
        if (i2 == 0) {
            zzhdVar.zzc = "";
            return zzj;
        }
        zzhdVar.zzc = new String(bArr, zzj, i2, zziz.zzb);
        return zzj + i2;
    }

    static int zzh(byte[] bArr, int i, zzhd zzhdVar) throws zzjb {
        int zzj = zzj(bArr, i, zzhdVar);
        int i2 = zzhdVar.zza;
        if (i2 < 0) {
            throw zzjb.zzd();
        }
        if (i2 == 0) {
            zzhdVar.zzc = "";
            return zzj;
        }
        zzhdVar.zzc = zzlo.zzd(bArr, zzj, i2);
        return zzj + i2;
    }

    static int zzi(int i, byte[] bArr, int i2, int i3, zzla zzlaVar, zzhd zzhdVar) throws zzjb {
        if ((i >>> 3) == 0) {
            throw zzjb.zzb();
        }
        int i4 = i & 7;
        if (i4 == 0) {
            int zzm = zzm(bArr, i2, zzhdVar);
            zzlaVar.zzh(i, Long.valueOf(zzhdVar.zzb));
            return zzm;
        }
        if (i4 == 1) {
            zzlaVar.zzh(i, Long.valueOf(zzo(bArr, i2)));
            return i2 + 8;
        }
        if (i4 == 2) {
            int zzj = zzj(bArr, i2, zzhdVar);
            int i5 = zzhdVar.zza;
            if (i5 < 0) {
                throw zzjb.zzd();
            }
            if (i5 > bArr.length - zzj) {
                throw zzjb.zzg();
            }
            if (i5 == 0) {
                zzlaVar.zzh(i, zzhq.zzb);
            } else {
                zzlaVar.zzh(i, zzhq.zzl(bArr, zzj, i5));
            }
            return zzj + i5;
        }
        if (i4 != 3) {
            if (i4 != 5) {
                throw zzjb.zzb();
            }
            zzlaVar.zzh(i, Integer.valueOf(zzb(bArr, i2)));
            return i2 + 4;
        }
        int i6 = (i & (-8)) | 4;
        zzla zze = zzla.zze();
        int i7 = 0;
        while (true) {
            if (i2 >= i3) {
                break;
            }
            int zzj2 = zzj(bArr, i2, zzhdVar);
            int i8 = zzhdVar.zza;
            if (i8 == i6) {
                i7 = i8;
                i2 = zzj2;
                break;
            }
            i7 = i8;
            i2 = zzi(i8, bArr, zzj2, i3, zze, zzhdVar);
        }
        if (i2 > i3 || i7 != i6) {
            throw zzjb.zze();
        }
        zzlaVar.zzh(i, zze);
        return i2;
    }

    static int zzj(byte[] bArr, int i, zzhd zzhdVar) {
        int i2 = i + 1;
        byte b = bArr[i];
        if (b < 0) {
            return zzk(b, bArr, i2, zzhdVar);
        }
        zzhdVar.zza = b;
        return i2;
    }

    static int zzk(int i, byte[] bArr, int i2, zzhd zzhdVar) {
        int i3 = i & WorkQueueKt.MASK;
        int i4 = i2 + 1;
        byte b = bArr[i2];
        if (b >= 0) {
            zzhdVar.zza = i3 | (b << 7);
            return i4;
        }
        int i5 = i3 | ((b & Byte.MAX_VALUE) << 7);
        int i6 = i4 + 1;
        byte b2 = bArr[i4];
        if (b2 >= 0) {
            zzhdVar.zza = i5 | (b2 << Ascii.SO);
            return i6;
        }
        int i7 = i5 | ((b2 & Byte.MAX_VALUE) << 14);
        int i8 = i6 + 1;
        byte b3 = bArr[i6];
        if (b3 >= 0) {
            zzhdVar.zza = i7 | (b3 << Ascii.NAK);
            return i8;
        }
        int i9 = i7 | ((b3 & Byte.MAX_VALUE) << 21);
        int i10 = i8 + 1;
        byte b4 = bArr[i8];
        if (b4 >= 0) {
            zzhdVar.zza = i9 | (b4 << Ascii.FS);
            return i10;
        }
        int i11 = i9 | ((b4 & Byte.MAX_VALUE) << 28);
        while (true) {
            int i12 = i10 + 1;
            if (bArr[i10] >= 0) {
                zzhdVar.zza = i11;
                return i12;
            }
            i10 = i12;
        }
    }

    static int zzl(int i, byte[] bArr, int i2, int i3, zziy zziyVar, zzhd zzhdVar) {
        zzis zzisVar = (zzis) zziyVar;
        int zzj = zzj(bArr, i2, zzhdVar);
        zzisVar.zzg(zzhdVar.zza);
        while (zzj < i3) {
            int zzj2 = zzj(bArr, zzj, zzhdVar);
            if (i != zzhdVar.zza) {
                break;
            }
            zzj = zzj(bArr, zzj2, zzhdVar);
            zzisVar.zzg(zzhdVar.zza);
        }
        return zzj;
    }

    static int zzm(byte[] bArr, int i, zzhd zzhdVar) {
        int i2 = i + 1;
        long j = bArr[i];
        if (j >= 0) {
            zzhdVar.zzb = j;
            return i2;
        }
        int i3 = i2 + 1;
        byte b = bArr[i2];
        long j2 = (j & 127) | ((b & Byte.MAX_VALUE) << 7);
        int i4 = 7;
        while (b < 0) {
            int i5 = i3 + 1;
            i4 += 7;
            j2 |= (r10 & Byte.MAX_VALUE) << i4;
            b = bArr[i3];
            i3 = i5;
        }
        zzhdVar.zzb = j2;
        return i3;
    }

    static long zzo(byte[] bArr, int i) {
        return ((bArr[i + 7] & 255) << 56) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16) | ((bArr[i + 3] & 255) << 24) | ((bArr[i + 4] & 255) << 32) | ((bArr[i + 5] & 255) << 40) | ((bArr[i + 6] & 255) << 48);
    }

    static int zzn(int i, byte[] bArr, int i2, int i3, zzhd zzhdVar) throws zzjb {
        if ((i >>> 3) == 0) {
            throw zzjb.zzb();
        }
        int i4 = i & 7;
        if (i4 == 0) {
            return zzm(bArr, i2, zzhdVar);
        }
        if (i4 == 1) {
            return i2 + 8;
        }
        if (i4 == 2) {
            return zzj(bArr, i2, zzhdVar) + zzhdVar.zza;
        }
        if (i4 != 3) {
            if (i4 == 5) {
                return i2 + 4;
            }
            throw zzjb.zzb();
        }
        int i5 = (i & (-8)) | 4;
        int i6 = 0;
        while (i2 < i3) {
            i2 = zzj(bArr, i2, zzhdVar);
            i6 = zzhdVar.zza;
            if (i6 == i5) {
                break;
            }
            i2 = zzn(i6, bArr, i2, i3, zzhdVar);
        }
        if (i2 > i3 || i6 != i5) {
            throw zzjb.zze();
        }
        return i2;
    }
}
