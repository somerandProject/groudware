package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.io.IOException;
import java.lang.reflect.Field;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import sun.misc.Unsafe;

final class zzkc<T> implements zzkl<T> {
    private static final int[] zza = new int[0];
    private static final Unsafe zzb = zzlj.zzg();
    private final int[] zzc;
    private final Object[] zzd;
    private final int zze;
    private final int zzf;
    private final zzjz zzg;
    private final boolean zzh;
    private final boolean zzi;
    private final int[] zzj;
    private final int zzk;
    private final int zzl;
    private final zzjn zzm;
    private final zzkz zzn;
    private final zzid zzo;
    private final zzkf zzp;
    private final zzju zzq;

    private zzkc(int[] iArr, Object[] objArr, int i, int i2, zzjz zzjzVar, boolean z, boolean z2, int[] iArr2, int i3, int i4, zzkf zzkfVar, zzjn zzjnVar, zzkz zzkzVar, zzid zzidVar, zzju zzjuVar, byte[] bArr) {
        this.zzc = iArr;
        this.zzd = objArr;
        this.zze = i;
        this.zzf = i2;
        this.zzi = z;
        boolean z3 = false;
        if (zzidVar != null && zzidVar.zzf(zzjzVar)) {
            z3 = true;
        }
        this.zzh = z3;
        this.zzj = iArr2;
        this.zzk = i3;
        this.zzl = i4;
        this.zzp = zzkfVar;
        this.zzm = zzjnVar;
        this.zzn = zzkzVar;
        this.zzo = zzidVar;
        this.zzg = zzjzVar;
        this.zzq = zzjuVar;
    }

    private static int zzA(int i) {
        return (i >>> 20) & 255;
    }

    private final int zzB(int i) {
        return this.zzc[i + 1];
    }

    private static long zzC(Object obj, long j) {
        return ((Long) zzlj.zzf(obj, j)).longValue();
    }

    private final zziu zzD(int i) {
        int i2 = i / 3;
        return (zziu) this.zzd[i2 + i2 + 1];
    }

    private final zzkl zzE(int i) {
        int i2 = i / 3;
        int i3 = i2 + i2;
        zzkl zzklVar = (zzkl) this.zzd[i3];
        if (zzklVar != null) {
            return zzklVar;
        }
        zzkl zzb2 = zzki.zza().zzb((Class) this.zzd[i3 + 1]);
        this.zzd[i3] = zzb2;
        return zzb2;
    }

    private final Object zzF(int i) {
        int i2 = i / 3;
        return this.zzd[i2 + i2];
    }

    private static Field zzG(Class cls, String str) {
        try {
            return cls.getDeclaredField(str);
        } catch (NoSuchFieldException unused) {
            Field[] declaredFields = cls.getDeclaredFields();
            for (Field field : declaredFields) {
                if (str.equals(field.getName())) {
                    return field;
                }
            }
            String name = cls.getName();
            String arrays = Arrays.toString(declaredFields);
            StringBuilder sb = new StringBuilder(String.valueOf(str).length() + 40 + String.valueOf(name).length() + String.valueOf(arrays).length());
            sb.append("Field ");
            sb.append(str);
            sb.append(" for ");
            sb.append(name);
            sb.append(" not found. Known fields are ");
            sb.append(arrays);
            throw new RuntimeException(sb.toString());
        }
    }

    private final void zzH(Object obj, Object obj2, int i) {
        long zzB = zzB(i) & 1048575;
        if (zzM(obj2, i)) {
            Object zzf = zzlj.zzf(obj, zzB);
            Object zzf2 = zzlj.zzf(obj2, zzB);
            if (zzf != null && zzf2 != null) {
                zzlj.zzs(obj, zzB, zziz.zzg(zzf, zzf2));
                zzJ(obj, i);
            } else if (zzf2 != null) {
                zzlj.zzs(obj, zzB, zzf2);
                zzJ(obj, i);
            }
        }
    }

    private final void zzI(Object obj, Object obj2, int i) {
        int zzB = zzB(i);
        int i2 = this.zzc[i];
        long j = zzB & 1048575;
        if (zzP(obj2, i2, i)) {
            Object zzf = zzP(obj, i2, i) ? zzlj.zzf(obj, j) : null;
            Object zzf2 = zzlj.zzf(obj2, j);
            if (zzf != null && zzf2 != null) {
                zzlj.zzs(obj, j, zziz.zzg(zzf, zzf2));
                zzK(obj, i2, i);
            } else if (zzf2 != null) {
                zzlj.zzs(obj, j, zzf2);
                zzK(obj, i2, i);
            }
        }
    }

    private final void zzJ(Object obj, int i) {
        int zzy = zzy(i);
        long j = 1048575 & zzy;
        if (j == 1048575) {
            return;
        }
        zzlj.zzq(obj, j, (1 << (zzy >>> 20)) | zzlj.zzc(obj, j));
    }

    private final void zzK(Object obj, int i, int i2) {
        zzlj.zzq(obj, zzy(i2) & 1048575, i);
    }

    private final boolean zzL(Object obj, Object obj2, int i) {
        return zzM(obj, i) == zzM(obj2, i);
    }

    private final boolean zzM(Object obj, int i) {
        int zzy = zzy(i);
        long j = zzy & 1048575;
        if (j != 1048575) {
            return (zzlj.zzc(obj, j) & (1 << (zzy >>> 20))) != 0;
        }
        int zzB = zzB(i);
        long j2 = zzB & 1048575;
        switch (zzA(zzB)) {
            case 0:
                return Double.doubleToRawLongBits(zzlj.zza(obj, j2)) != 0;
            case 1:
                return Float.floatToRawIntBits(zzlj.zzb(obj, j2)) != 0;
            case 2:
                return zzlj.zzd(obj, j2) != 0;
            case 3:
                return zzlj.zzd(obj, j2) != 0;
            case 4:
                return zzlj.zzc(obj, j2) != 0;
            case 5:
                return zzlj.zzd(obj, j2) != 0;
            case 6:
                return zzlj.zzc(obj, j2) != 0;
            case 7:
                return zzlj.zzw(obj, j2);
            case 8:
                Object zzf = zzlj.zzf(obj, j2);
                if (zzf instanceof String) {
                    return !((String) zzf).isEmpty();
                }
                if (zzf instanceof zzhq) {
                    return !zzhq.zzb.equals(zzf);
                }
                throw new IllegalArgumentException();
            case 9:
                return zzlj.zzf(obj, j2) != null;
            case 10:
                return !zzhq.zzb.equals(zzlj.zzf(obj, j2));
            case 11:
                return zzlj.zzc(obj, j2) != 0;
            case 12:
                return zzlj.zzc(obj, j2) != 0;
            case 13:
                return zzlj.zzc(obj, j2) != 0;
            case 14:
                return zzlj.zzd(obj, j2) != 0;
            case 15:
                return zzlj.zzc(obj, j2) != 0;
            case 16:
                return zzlj.zzd(obj, j2) != 0;
            case 17:
                return zzlj.zzf(obj, j2) != null;
            default:
                throw new IllegalArgumentException();
        }
    }

    private final boolean zzN(Object obj, int i, int i2, int i3, int i4) {
        return i2 == 1048575 ? zzM(obj, i) : (i3 & i4) != 0;
    }

    private static boolean zzO(Object obj, int i, zzkl zzklVar) {
        return zzklVar.zzj(zzlj.zzf(obj, i & 1048575));
    }

    private final boolean zzP(Object obj, int i, int i2) {
        return zzlj.zzc(obj, (long) (zzy(i2) & 1048575)) == i;
    }

    private static boolean zzQ(Object obj, long j) {
        return ((Boolean) zzlj.zzf(obj, j)).booleanValue();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:216:0x0489  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0031  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private final void zzR(Object obj, zzhy zzhyVar) throws IOException {
        Iterator it;
        Map.Entry entry;
        int length;
        int i;
        int i2;
        boolean z;
        if (this.zzh) {
            zzih zzb2 = this.zzo.zzb(obj);
            if (!zzb2.zza.isEmpty()) {
                it = zzb2.zzg();
                entry = (Map.Entry) it.next();
                length = this.zzc.length;
                Unsafe unsafe = zzb;
                int i3 = 1048575;
                int i4 = 0;
                for (i = 0; i < length; i += 3) {
                    int zzB = zzB(i);
                    int[] iArr = this.zzc;
                    int i5 = iArr[i];
                    int zzA = zzA(zzB);
                    if (zzA <= 17) {
                        int i6 = iArr[i + 2];
                        int i7 = i6 & 1048575;
                        if (i7 != i3) {
                            i4 = unsafe.getInt(obj, i7);
                            i3 = i7;
                        }
                        i2 = 1 << (i6 >>> 20);
                    } else {
                        i2 = 0;
                    }
                    while (entry != null && this.zzo.zza(entry) <= i5) {
                        this.zzo.zzg(zzhyVar, entry);
                        entry = it.hasNext() ? (Map.Entry) it.next() : null;
                    }
                    long j = zzB & 1048575;
                    switch (zzA) {
                        case 0:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzf(i5, zzlj.zza(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 1:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzo(i5, zzlj.zzb(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 2:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzt(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 3:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzK(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 4:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzr(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 5:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzm(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 6:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzk(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 7:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzb(i5, zzlj.zzw(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 8:
                            if ((i2 & i4) != 0) {
                                zzT(i5, unsafe.getObject(obj, j), zzhyVar);
                                break;
                            } else {
                                break;
                            }
                        case 9:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzv(i5, unsafe.getObject(obj, j), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 10:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzd(i5, (zzhq) unsafe.getObject(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 11:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzI(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 12:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzi(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 13:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzx(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 14:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzz(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 15:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzB(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 16:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzD(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 17:
                            if ((i2 & i4) != 0) {
                                zzhyVar.zzq(i5, unsafe.getObject(obj, j), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 18:
                            z = false;
                            zzkn.zzL(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 19:
                            z = false;
                            zzkn.zzP(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 20:
                            z = false;
                            zzkn.zzS(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 21:
                            z = false;
                            zzkn.zzaa(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 22:
                            z = false;
                            zzkn.zzR(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 23:
                            z = false;
                            zzkn.zzO(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 24:
                            z = false;
                            zzkn.zzN(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 25:
                            z = false;
                            zzkn.zzJ(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 26:
                            zzkn.zzY(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar);
                            break;
                        case 27:
                            zzkn.zzT(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, zzE(i));
                            break;
                        case 28:
                            zzkn.zzK(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar);
                            break;
                        case 29:
                            z = false;
                            zzkn.zzZ(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 30:
                            z = false;
                            zzkn.zzM(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 31:
                            z = false;
                            zzkn.zzU(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 32:
                            z = false;
                            zzkn.zzV(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 33:
                            z = false;
                            zzkn.zzW(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 34:
                            z = false;
                            zzkn.zzX(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, false);
                            break;
                        case 35:
                            zzkn.zzL(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 36:
                            zzkn.zzP(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 37:
                            zzkn.zzS(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 38:
                            zzkn.zzaa(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 39:
                            zzkn.zzR(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 40:
                            zzkn.zzO(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 41:
                            zzkn.zzN(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 42:
                            zzkn.zzJ(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 43:
                            zzkn.zzZ(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 44:
                            zzkn.zzM(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 45:
                            zzkn.zzU(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 46:
                            zzkn.zzV(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 47:
                            zzkn.zzW(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 48:
                            zzkn.zzX(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, true);
                            break;
                        case 49:
                            zzkn.zzQ(this.zzc[i], (List) unsafe.getObject(obj, j), zzhyVar, zzE(i));
                            break;
                        case 50:
                            zzS(zzhyVar, i5, unsafe.getObject(obj, j), i);
                            break;
                        case 51:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzf(i5, zzn(obj, j));
                            }
                            break;
                        case 52:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzo(i5, zzo(obj, j));
                            }
                            break;
                        case 53:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzt(i5, zzC(obj, j));
                            }
                            break;
                        case 54:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzK(i5, zzC(obj, j));
                            }
                            break;
                        case 55:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzr(i5, zzr(obj, j));
                            }
                            break;
                        case 56:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzm(i5, zzC(obj, j));
                            }
                            break;
                        case 57:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzk(i5, zzr(obj, j));
                            }
                            break;
                        case 58:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzb(i5, zzQ(obj, j));
                            }
                            break;
                        case 59:
                            if (zzP(obj, i5, i)) {
                                zzT(i5, unsafe.getObject(obj, j), zzhyVar);
                            }
                            break;
                        case 60:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzv(i5, unsafe.getObject(obj, j), zzE(i));
                            }
                            break;
                        case 61:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzd(i5, (zzhq) unsafe.getObject(obj, j));
                            }
                            break;
                        case 62:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzI(i5, zzr(obj, j));
                            }
                            break;
                        case 63:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzi(i5, zzr(obj, j));
                            }
                            break;
                        case 64:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzx(i5, zzr(obj, j));
                            }
                            break;
                        case 65:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzz(i5, zzC(obj, j));
                            }
                            break;
                        case 66:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzB(i5, zzr(obj, j));
                            }
                            break;
                        case 67:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzD(i5, zzC(obj, j));
                            }
                            break;
                        case 68:
                            if (zzP(obj, i5, i)) {
                                zzhyVar.zzq(i5, unsafe.getObject(obj, j), zzE(i));
                            }
                            break;
                    }
                }
                while (entry != null) {
                    this.zzo.zzg(zzhyVar, entry);
                    entry = it.hasNext() ? (Map.Entry) it.next() : null;
                }
                zzkz zzkzVar = this.zzn;
                zzkzVar.zzj(zzkzVar.zzc(obj), zzhyVar);
            }
        }
        it = null;
        entry = null;
        length = this.zzc.length;
        Unsafe unsafe2 = zzb;
        int i32 = 1048575;
        int i42 = 0;
        while (i < length) {
        }
        while (entry != null) {
        }
        zzkz zzkzVar2 = this.zzn;
        zzkzVar2.zzj(zzkzVar2.zzc(obj), zzhyVar);
    }

    private final void zzS(zzhy zzhyVar, int i, Object obj, int i2) throws IOException {
        if (obj == null) {
            return;
        }
        throw null;
    }

    private static final void zzT(int i, Object obj, zzhy zzhyVar) throws IOException {
        if (obj instanceof String) {
            zzhyVar.zzG(i, (String) obj);
        } else {
            zzhyVar.zzd(i, (zzhq) obj);
        }
    }

    static zzla zzd(Object obj) {
        zzir zzirVar = (zzir) obj;
        zzla zzlaVar = zzirVar.zzc;
        if (zzlaVar != zzla.zzc()) {
            return zzlaVar;
        }
        zzla zze = zzla.zze();
        zzirVar.zzc = zze;
        return zze;
    }

    static zzkc zzk(Class cls, zzjw zzjwVar, zzkf zzkfVar, zzjn zzjnVar, zzkz zzkzVar, zzid zzidVar, zzju zzjuVar) {
        if (zzjwVar instanceof zzkk) {
            return zzl((zzkk) zzjwVar, zzkfVar, zzjnVar, zzkzVar, zzidVar, zzjuVar);
        }
        throw null;
    }

    /* JADX WARN: Removed duplicated region for block: B:105:0x032c  */
    /* JADX WARN: Removed duplicated region for block: B:121:0x0385  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x025e  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0279  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x027c  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x0261  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    static zzkc zzl(zzkk zzkkVar, zzkf zzkfVar, zzjn zzjnVar, zzkz zzkzVar, zzid zzidVar, zzju zzjuVar) {
        int i;
        int charAt;
        int charAt2;
        int charAt3;
        int[] iArr;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        char charAt4;
        int i7;
        char charAt5;
        int i8;
        char charAt6;
        int i9;
        char charAt7;
        int i10;
        char charAt8;
        int i11;
        char charAt9;
        int i12;
        char charAt10;
        int i13;
        char charAt11;
        int i14;
        int i15;
        int i16;
        int[] iArr2;
        int i17;
        int i18;
        int i19;
        int objectFieldOffset;
        Object[] objArr;
        String str;
        Class<?> cls;
        int i20;
        int i21;
        int i22;
        Field zzG;
        char charAt12;
        int i23;
        int i24;
        int i25;
        Object obj;
        Field zzG2;
        Object obj2;
        Field zzG3;
        int i26;
        char charAt13;
        int i27;
        char charAt14;
        int i28;
        char charAt15;
        int i29;
        char charAt16;
        boolean z = zzkkVar.zzc() == 2;
        String zzd = zzkkVar.zzd();
        int length = zzd.length();
        char c = 55296;
        if (zzd.charAt(0) >= 55296) {
            int i30 = 1;
            while (true) {
                i = i30 + 1;
                if (zzd.charAt(i30) < 55296) {
                    break;
                }
                i30 = i;
            }
        } else {
            i = 1;
        }
        int i31 = i + 1;
        int charAt17 = zzd.charAt(i);
        if (charAt17 >= 55296) {
            int i32 = charAt17 & 8191;
            int i33 = 13;
            while (true) {
                i29 = i31 + 1;
                charAt16 = zzd.charAt(i31);
                if (charAt16 < 55296) {
                    break;
                }
                i32 |= (charAt16 & 8191) << i33;
                i33 += 13;
                i31 = i29;
            }
            charAt17 = i32 | (charAt16 << i33);
            i31 = i29;
        }
        if (charAt17 == 0) {
            charAt = 0;
            i5 = 0;
            charAt2 = 0;
            i4 = 0;
            charAt3 = 0;
            i2 = 0;
            iArr = zza;
            i3 = 0;
        } else {
            int i34 = i31 + 1;
            int charAt18 = zzd.charAt(i31);
            if (charAt18 >= 55296) {
                int i35 = charAt18 & 8191;
                int i36 = 13;
                while (true) {
                    i13 = i34 + 1;
                    charAt11 = zzd.charAt(i34);
                    if (charAt11 < 55296) {
                        break;
                    }
                    i35 |= (charAt11 & 8191) << i36;
                    i36 += 13;
                    i34 = i13;
                }
                charAt18 = i35 | (charAt11 << i36);
                i34 = i13;
            }
            int i37 = i34 + 1;
            int charAt19 = zzd.charAt(i34);
            if (charAt19 >= 55296) {
                int i38 = charAt19 & 8191;
                int i39 = 13;
                while (true) {
                    i12 = i37 + 1;
                    charAt10 = zzd.charAt(i37);
                    if (charAt10 < 55296) {
                        break;
                    }
                    i38 |= (charAt10 & 8191) << i39;
                    i39 += 13;
                    i37 = i12;
                }
                charAt19 = i38 | (charAt10 << i39);
                i37 = i12;
            }
            int i40 = i37 + 1;
            charAt = zzd.charAt(i37);
            if (charAt >= 55296) {
                int i41 = charAt & 8191;
                int i42 = 13;
                while (true) {
                    i11 = i40 + 1;
                    charAt9 = zzd.charAt(i40);
                    if (charAt9 < 55296) {
                        break;
                    }
                    i41 |= (charAt9 & 8191) << i42;
                    i42 += 13;
                    i40 = i11;
                }
                charAt = i41 | (charAt9 << i42);
                i40 = i11;
            }
            int i43 = i40 + 1;
            int charAt20 = zzd.charAt(i40);
            if (charAt20 >= 55296) {
                int i44 = charAt20 & 8191;
                int i45 = 13;
                while (true) {
                    i10 = i43 + 1;
                    charAt8 = zzd.charAt(i43);
                    if (charAt8 < 55296) {
                        break;
                    }
                    i44 |= (charAt8 & 8191) << i45;
                    i45 += 13;
                    i43 = i10;
                }
                charAt20 = i44 | (charAt8 << i45);
                i43 = i10;
            }
            int i46 = i43 + 1;
            charAt2 = zzd.charAt(i43);
            if (charAt2 >= 55296) {
                int i47 = charAt2 & 8191;
                int i48 = 13;
                while (true) {
                    i9 = i46 + 1;
                    charAt7 = zzd.charAt(i46);
                    if (charAt7 < 55296) {
                        break;
                    }
                    i47 |= (charAt7 & 8191) << i48;
                    i48 += 13;
                    i46 = i9;
                }
                charAt2 = i47 | (charAt7 << i48);
                i46 = i9;
            }
            int i49 = i46 + 1;
            int charAt21 = zzd.charAt(i46);
            if (charAt21 >= 55296) {
                int i50 = charAt21 & 8191;
                int i51 = 13;
                while (true) {
                    i8 = i49 + 1;
                    charAt6 = zzd.charAt(i49);
                    if (charAt6 < 55296) {
                        break;
                    }
                    i50 |= (charAt6 & 8191) << i51;
                    i51 += 13;
                    i49 = i8;
                }
                charAt21 = i50 | (charAt6 << i51);
                i49 = i8;
            }
            int i52 = i49 + 1;
            int charAt22 = zzd.charAt(i49);
            if (charAt22 >= 55296) {
                int i53 = charAt22 & 8191;
                int i54 = 13;
                while (true) {
                    i7 = i52 + 1;
                    charAt5 = zzd.charAt(i52);
                    if (charAt5 < 55296) {
                        break;
                    }
                    i53 |= (charAt5 & 8191) << i54;
                    i54 += 13;
                    i52 = i7;
                }
                charAt22 = i53 | (charAt5 << i54);
                i52 = i7;
            }
            int i55 = i52 + 1;
            charAt3 = zzd.charAt(i52);
            if (charAt3 >= 55296) {
                int i56 = charAt3 & 8191;
                int i57 = 13;
                while (true) {
                    i6 = i55 + 1;
                    charAt4 = zzd.charAt(i55);
                    if (charAt4 < 55296) {
                        break;
                    }
                    i56 |= (charAt4 & 8191) << i57;
                    i57 += 13;
                    i55 = i6;
                }
                charAt3 = i56 | (charAt4 << i57);
                i55 = i6;
            }
            iArr = new int[charAt3 + charAt21 + charAt22];
            i2 = charAt18 + charAt18 + charAt19;
            i3 = charAt18;
            i31 = i55;
            int i58 = charAt21;
            i4 = charAt20;
            i5 = i58;
        }
        Unsafe unsafe = zzb;
        Object[] zze = zzkkVar.zze();
        Class<?> cls2 = zzkkVar.zza().getClass();
        int[] iArr3 = new int[charAt2 * 3];
        Object[] objArr2 = new Object[charAt2 + charAt2];
        int i59 = charAt3 + i5;
        int i60 = charAt3;
        int i61 = i59;
        int i62 = 0;
        int i63 = 0;
        while (i31 < length) {
            int i64 = i31 + 1;
            int charAt23 = zzd.charAt(i31);
            if (charAt23 >= c) {
                int i65 = charAt23 & 8191;
                int i66 = i64;
                int i67 = 13;
                while (true) {
                    i28 = i66 + 1;
                    charAt15 = zzd.charAt(i66);
                    if (charAt15 < c) {
                        break;
                    }
                    i65 |= (charAt15 & 8191) << i67;
                    i67 += 13;
                    i66 = i28;
                }
                charAt23 = i65 | (charAt15 << i67);
                i14 = i28;
            } else {
                i14 = i64;
            }
            int i68 = i14 + 1;
            int charAt24 = zzd.charAt(i14);
            if (charAt24 >= c) {
                int i69 = charAt24 & 8191;
                int i70 = i68;
                int i71 = 13;
                while (true) {
                    i27 = i70 + 1;
                    charAt14 = zzd.charAt(i70);
                    i15 = length;
                    if (charAt14 < 55296) {
                        break;
                    }
                    i69 |= (charAt14 & 8191) << i71;
                    i71 += 13;
                    i70 = i27;
                    length = i15;
                }
                charAt24 = i69 | (charAt14 << i71);
                i16 = i27;
            } else {
                i15 = length;
                i16 = i68;
            }
            int i72 = charAt24 & 255;
            int i73 = charAt3;
            if ((charAt24 & 1024) != 0) {
                iArr[i63] = i62;
                i63++;
            }
            if (i72 >= 51) {
                int i74 = i16 + 1;
                int charAt25 = zzd.charAt(i16);
                if (charAt25 >= 55296) {
                    int i75 = charAt25 & 8191;
                    int i76 = i74;
                    int i77 = 13;
                    while (true) {
                        i26 = i76 + 1;
                        charAt13 = zzd.charAt(i76);
                        i18 = i4;
                        if (charAt13 < 55296) {
                            break;
                        }
                        i75 |= (charAt13 & 8191) << i77;
                        i77 += 13;
                        i76 = i26;
                        i4 = i18;
                    }
                    charAt25 = i75 | (charAt13 << i77);
                    i24 = i26;
                } else {
                    i18 = i4;
                    i24 = i74;
                }
                int i78 = i72 - 51;
                i21 = i24;
                if (i78 == 9 || i78 == 17) {
                    int i79 = i62 / 3;
                    i25 = i2 + 1;
                    objArr2[i79 + i79 + 1] = zze[i2];
                } else {
                    if (i78 == 12 && !z) {
                        int i80 = i62 / 3;
                        i25 = i2 + 1;
                        objArr2[i80 + i80 + 1] = zze[i2];
                    }
                    int i81 = charAt25 + charAt25;
                    obj = zze[i81];
                    if (obj instanceof Field) {
                        zzG2 = zzG(cls2, (String) obj);
                        zze[i81] = zzG2;
                    } else {
                        zzG2 = (Field) obj;
                    }
                    iArr2 = iArr3;
                    i17 = charAt;
                    int objectFieldOffset2 = (int) unsafe.objectFieldOffset(zzG2);
                    int i82 = i81 + 1;
                    obj2 = zze[i82];
                    if (obj2 instanceof Field) {
                        zzG3 = zzG(cls2, (String) obj2);
                        zze[i82] = zzG3;
                    } else {
                        zzG3 = (Field) obj2;
                    }
                    int objectFieldOffset3 = (int) unsafe.objectFieldOffset(zzG3);
                    str = zzd;
                    cls = cls2;
                    i20 = objectFieldOffset3;
                    objArr = objArr2;
                    objectFieldOffset = objectFieldOffset2;
                    i22 = 0;
                }
                i2 = i25;
                int i812 = charAt25 + charAt25;
                obj = zze[i812];
                if (obj instanceof Field) {
                }
                iArr2 = iArr3;
                i17 = charAt;
                int objectFieldOffset22 = (int) unsafe.objectFieldOffset(zzG2);
                int i822 = i812 + 1;
                obj2 = zze[i822];
                if (obj2 instanceof Field) {
                }
                int objectFieldOffset32 = (int) unsafe.objectFieldOffset(zzG3);
                str = zzd;
                cls = cls2;
                i20 = objectFieldOffset32;
                objArr = objArr2;
                objectFieldOffset = objectFieldOffset22;
                i22 = 0;
            } else {
                iArr2 = iArr3;
                i17 = charAt;
                i18 = i4;
                int i83 = i2 + 1;
                Field zzG4 = zzG(cls2, (String) zze[i2]);
                if (i72 == 9 || i72 == 17) {
                    int i84 = i62 / 3;
                    objArr2[i84 + i84 + 1] = zzG4.getType();
                } else {
                    if (i72 == 27 || i72 == 49) {
                        int i85 = i62 / 3;
                        i23 = i83 + 1;
                        objArr2[i85 + i85 + 1] = zze[i83];
                    } else if (i72 == 12 || i72 == 30 || i72 == 44) {
                        if (!z) {
                            int i86 = i62 / 3;
                            i23 = i83 + 1;
                            objArr2[i86 + i86 + 1] = zze[i83];
                        }
                    } else if (i72 == 50) {
                        int i87 = i60 + 1;
                        iArr[i60] = i62;
                        int i88 = i62 / 3;
                        int i89 = i88 + i88;
                        int i90 = i83 + 1;
                        objArr2[i89] = zze[i83];
                        if ((charAt24 & 2048) != 0) {
                            i83 = i90 + 1;
                            objArr2[i89 + 1] = zze[i90];
                            i60 = i87;
                        } else {
                            i60 = i87;
                            i19 = i90;
                            objectFieldOffset = (int) unsafe.objectFieldOffset(zzG4);
                            objArr = objArr2;
                            if ((charAt24 & 4096) == 4096 || i72 > 17) {
                                str = zzd;
                                cls = cls2;
                                i20 = 1048575;
                                i21 = i16;
                                i22 = 0;
                            } else {
                                int i91 = i16 + 1;
                                int charAt26 = zzd.charAt(i16);
                                if (charAt26 >= 55296) {
                                    int i92 = charAt26 & 8191;
                                    int i93 = 13;
                                    while (true) {
                                        i21 = i91 + 1;
                                        charAt12 = zzd.charAt(i91);
                                        if (charAt12 < 55296) {
                                            break;
                                        }
                                        i92 |= (charAt12 & 8191) << i93;
                                        i93 += 13;
                                        i91 = i21;
                                    }
                                    charAt26 = i92 | (charAt12 << i93);
                                } else {
                                    i21 = i91;
                                }
                                int i94 = i3 + i3 + (charAt26 / 32);
                                Object obj3 = zze[i94];
                                str = zzd;
                                if (obj3 instanceof Field) {
                                    zzG = (Field) obj3;
                                } else {
                                    zzG = zzG(cls2, (String) obj3);
                                    zze[i94] = zzG;
                                }
                                cls = cls2;
                                i20 = (int) unsafe.objectFieldOffset(zzG);
                                i22 = charAt26 % 32;
                            }
                            if (i72 >= 18 && i72 <= 49) {
                                iArr[i61] = objectFieldOffset;
                                i61++;
                            }
                            i2 = i19;
                        }
                    }
                    i19 = i23;
                    objectFieldOffset = (int) unsafe.objectFieldOffset(zzG4);
                    objArr = objArr2;
                    if ((charAt24 & 4096) == 4096) {
                    }
                    str = zzd;
                    cls = cls2;
                    i20 = 1048575;
                    i21 = i16;
                    i22 = 0;
                    if (i72 >= 18) {
                        iArr[i61] = objectFieldOffset;
                        i61++;
                    }
                    i2 = i19;
                }
                i19 = i83;
                objectFieldOffset = (int) unsafe.objectFieldOffset(zzG4);
                objArr = objArr2;
                if ((charAt24 & 4096) == 4096) {
                }
                str = zzd;
                cls = cls2;
                i20 = 1048575;
                i21 = i16;
                i22 = 0;
                if (i72 >= 18) {
                }
                i2 = i19;
            }
            int i95 = i62 + 1;
            iArr2[i62] = charAt23;
            int i96 = i95 + 1;
            iArr2[i95] = ((charAt24 & 256) != 0 ? 268435456 : 0) | ((charAt24 & 512) != 0 ? 536870912 : 0) | (i72 << 20) | objectFieldOffset;
            i62 = i96 + 1;
            iArr2[i96] = i20 | (i22 << 20);
            cls2 = cls;
            charAt = i17;
            charAt3 = i73;
            i31 = i21;
            length = i15;
            objArr2 = objArr;
            zzd = str;
            iArr3 = iArr2;
            i4 = i18;
            c = 55296;
        }
        return new zzkc(iArr3, objArr2, charAt, i4, zzkkVar.zza(), z, false, iArr, charAt3, i59, zzkfVar, zzjnVar, zzkzVar, zzidVar, zzjuVar, null);
    }

    private static double zzn(Object obj, long j) {
        return ((Double) zzlj.zzf(obj, j)).doubleValue();
    }

    private static float zzo(Object obj, long j) {
        return ((Float) zzlj.zzf(obj, j)).floatValue();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private final int zzp(Object obj) {
        int i;
        int zzA;
        int zzA2;
        int zzA3;
        int zzB;
        int zzA4;
        int zzv;
        int zzA5;
        int zzA6;
        int zzd;
        int zzA7;
        int i2;
        int zzu;
        boolean z;
        int zzd2;
        int zzi;
        int zzz;
        int zzA8;
        int i3;
        int zzA9;
        int zzA10;
        int zzA11;
        int zzB2;
        int zzA12;
        int zzd3;
        int zzA13;
        int i4;
        Unsafe unsafe = zzb;
        int i5 = 1048575;
        int i6 = 1048575;
        int i7 = 0;
        int i8 = 0;
        int i9 = 0;
        while (i7 < this.zzc.length) {
            int zzB3 = zzB(i7);
            int[] iArr = this.zzc;
            int i10 = iArr[i7];
            int zzA14 = zzA(zzB3);
            if (zzA14 <= 17) {
                int i11 = iArr[i7 + 2];
                int i12 = i11 & i5;
                i = 1 << (i11 >>> 20);
                if (i12 != i6) {
                    i9 = unsafe.getInt(obj, i12);
                    i6 = i12;
                }
            } else {
                i = 0;
            }
            long j = zzB3 & i5;
            switch (zzA14) {
                case 0:
                    if ((i9 & i) != 0) {
                        zzA = zzhx.zzA(i10 << 3);
                        zzA5 = zzA + 8;
                        i8 += zzA5;
                        break;
                    } else {
                        break;
                    }
                case 1:
                    if ((i9 & i) != 0) {
                        zzA2 = zzhx.zzA(i10 << 3);
                        zzA5 = zzA2 + 4;
                        i8 += zzA5;
                        break;
                    } else {
                        break;
                    }
                case 2:
                    if ((i9 & i) != 0) {
                        long j2 = unsafe.getLong(obj, j);
                        zzA3 = zzhx.zzA(i10 << 3);
                        zzB = zzhx.zzB(j2);
                        i8 += zzA3 + zzB;
                        break;
                    } else {
                        break;
                    }
                case 3:
                    if ((i9 & i) != 0) {
                        long j3 = unsafe.getLong(obj, j);
                        zzA3 = zzhx.zzA(i10 << 3);
                        zzB = zzhx.zzB(j3);
                        i8 += zzA3 + zzB;
                        break;
                    } else {
                        break;
                    }
                case 4:
                    if ((i9 & i) != 0) {
                        int i13 = unsafe.getInt(obj, j);
                        zzA4 = zzhx.zzA(i10 << 3);
                        zzv = zzhx.zzv(i13);
                        i2 = zzA4 + zzv;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 5:
                    if ((i9 & i) != 0) {
                        zzA = zzhx.zzA(i10 << 3);
                        zzA5 = zzA + 8;
                        i8 += zzA5;
                        break;
                    } else {
                        break;
                    }
                case 6:
                    if ((i9 & i) != 0) {
                        zzA2 = zzhx.zzA(i10 << 3);
                        zzA5 = zzA2 + 4;
                        i8 += zzA5;
                        break;
                    } else {
                        break;
                    }
                case 7:
                    if ((i9 & i) != 0) {
                        zzA5 = zzhx.zzA(i10 << 3) + 1;
                        i8 += zzA5;
                        break;
                    } else {
                        break;
                    }
                case 8:
                    if ((i9 & i) == 0) {
                        break;
                    } else {
                        Object object = unsafe.getObject(obj, j);
                        if (object instanceof zzhq) {
                            zzA6 = zzhx.zzA(i10 << 3);
                            zzd = ((zzhq) object).zzd();
                            zzA7 = zzhx.zzA(zzd);
                            i2 = zzA6 + zzA7 + zzd;
                            i8 += i2;
                            break;
                        } else {
                            zzA4 = zzhx.zzA(i10 << 3);
                            zzv = zzhx.zzy((String) object);
                            i2 = zzA4 + zzv;
                            i8 += i2;
                        }
                    }
                case 9:
                    if ((i9 & i) != 0) {
                        zzA5 = zzkn.zzo(i10, unsafe.getObject(obj, j), zzE(i7));
                        i8 += zzA5;
                        break;
                    } else {
                        break;
                    }
                case 10:
                    if ((i9 & i) != 0) {
                        zzhq zzhqVar = (zzhq) unsafe.getObject(obj, j);
                        zzA6 = zzhx.zzA(i10 << 3);
                        zzd = zzhqVar.zzd();
                        zzA7 = zzhx.zzA(zzd);
                        i2 = zzA6 + zzA7 + zzd;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 11:
                    if ((i9 & i) != 0) {
                        int i14 = unsafe.getInt(obj, j);
                        zzA4 = zzhx.zzA(i10 << 3);
                        zzv = zzhx.zzA(i14);
                        i2 = zzA4 + zzv;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 12:
                    if ((i9 & i) != 0) {
                        int i15 = unsafe.getInt(obj, j);
                        zzA4 = zzhx.zzA(i10 << 3);
                        zzv = zzhx.zzv(i15);
                        i2 = zzA4 + zzv;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 13:
                    if ((i9 & i) != 0) {
                        zzA2 = zzhx.zzA(i10 << 3);
                        zzA5 = zzA2 + 4;
                        i8 += zzA5;
                        break;
                    } else {
                        break;
                    }
                case 14:
                    if ((i9 & i) != 0) {
                        zzA = zzhx.zzA(i10 << 3);
                        zzA5 = zzA + 8;
                        i8 += zzA5;
                        break;
                    } else {
                        break;
                    }
                case 15:
                    if ((i9 & i) != 0) {
                        int i16 = unsafe.getInt(obj, j);
                        zzA4 = zzhx.zzA(i10 << 3);
                        zzv = zzhx.zzA((i16 >> 31) ^ (i16 + i16));
                        i2 = zzA4 + zzv;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 16:
                    if ((i & i9) != 0) {
                        long j4 = unsafe.getLong(obj, j);
                        i8 += zzhx.zzA(i10 << 3) + zzhx.zzB((j4 >> 63) ^ (j4 + j4));
                        break;
                    } else {
                        break;
                    }
                case 17:
                    if ((i9 & i) != 0) {
                        zzA5 = zzhx.zzu(i10, (zzjz) unsafe.getObject(obj, j), zzE(i7));
                        i8 += zzA5;
                        break;
                    } else {
                        break;
                    }
                case 18:
                    zzA5 = zzkn.zzh(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzA5;
                    break;
                case 19:
                    zzA5 = zzkn.zzf(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzA5;
                    break;
                case 20:
                    zzA5 = zzkn.zzm(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzA5;
                    break;
                case 21:
                    zzA5 = zzkn.zzx(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzA5;
                    break;
                case 22:
                    zzA5 = zzkn.zzk(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzA5;
                    break;
                case 23:
                    zzA5 = zzkn.zzh(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzA5;
                    break;
                case 24:
                    zzA5 = zzkn.zzf(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzA5;
                    break;
                case 25:
                    zzA5 = zzkn.zza(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzA5;
                    break;
                case 26:
                    zzu = zzkn.zzu(i10, (List) unsafe.getObject(obj, j));
                    i8 += zzu;
                    break;
                case 27:
                    zzu = zzkn.zzp(i10, (List) unsafe.getObject(obj, j), zzE(i7));
                    i8 += zzu;
                    break;
                case 28:
                    zzu = zzkn.zzc(i10, (List) unsafe.getObject(obj, j));
                    i8 += zzu;
                    break;
                case 29:
                    zzu = zzkn.zzv(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzu;
                    break;
                case 30:
                    z = false;
                    zzd2 = zzkn.zzd(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 31:
                    z = false;
                    zzd2 = zzkn.zzf(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 32:
                    z = false;
                    zzd2 = zzkn.zzh(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 33:
                    z = false;
                    zzd2 = zzkn.zzq(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 34:
                    z = false;
                    zzd2 = zzkn.zzs(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 35:
                    zzi = zzkn.zzi((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 36:
                    zzi = zzkn.zzg((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 37:
                    zzi = zzkn.zzn((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 38:
                    zzi = zzkn.zzy((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 39:
                    zzi = zzkn.zzl((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 40:
                    zzi = zzkn.zzi((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 41:
                    zzi = zzkn.zzg((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 42:
                    zzi = zzkn.zzb((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 43:
                    zzi = zzkn.zzw((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 44:
                    zzi = zzkn.zze((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 45:
                    zzi = zzkn.zzg((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 46:
                    zzi = zzkn.zzi((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 47:
                    zzi = zzkn.zzr((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 48:
                    zzi = zzkn.zzt((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzz = zzhx.zzz(i10);
                        zzA8 = zzhx.zzA(zzi);
                        i3 = zzz + zzA8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 49:
                    zzu = zzkn.zzj(i10, (List) unsafe.getObject(obj, j), zzE(i7));
                    i8 += zzu;
                    break;
                case 50:
                    zzju.zza(i10, unsafe.getObject(obj, j), zzF(i7));
                    break;
                case 51:
                    if (zzP(obj, i10, i7)) {
                        zzA9 = zzhx.zzA(i10 << 3);
                        zzu = zzA9 + 8;
                        i8 += zzu;
                    }
                    break;
                case 52:
                    if (zzP(obj, i10, i7)) {
                        zzA10 = zzhx.zzA(i10 << 3);
                        zzu = zzA10 + 4;
                        i8 += zzu;
                    }
                    break;
                case 53:
                    if (zzP(obj, i10, i7)) {
                        long zzC = zzC(obj, j);
                        zzA11 = zzhx.zzA(i10 << 3);
                        zzB2 = zzhx.zzB(zzC);
                        i8 += zzA11 + zzB2;
                    }
                    break;
                case 54:
                    if (zzP(obj, i10, i7)) {
                        long zzC2 = zzC(obj, j);
                        zzA11 = zzhx.zzA(i10 << 3);
                        zzB2 = zzhx.zzB(zzC2);
                        i8 += zzA11 + zzB2;
                    }
                    break;
                case 55:
                    if (zzP(obj, i10, i7)) {
                        int zzr = zzr(obj, j);
                        i3 = zzhx.zzA(i10 << 3);
                        zzi = zzhx.zzv(zzr);
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 56:
                    if (zzP(obj, i10, i7)) {
                        zzA9 = zzhx.zzA(i10 << 3);
                        zzu = zzA9 + 8;
                        i8 += zzu;
                    }
                    break;
                case 57:
                    if (zzP(obj, i10, i7)) {
                        zzA10 = zzhx.zzA(i10 << 3);
                        zzu = zzA10 + 4;
                        i8 += zzu;
                    }
                    break;
                case 58:
                    if (zzP(obj, i10, i7)) {
                        zzu = zzhx.zzA(i10 << 3) + 1;
                        i8 += zzu;
                    }
                    break;
                case 59:
                    if (zzP(obj, i10, i7)) {
                        Object object2 = unsafe.getObject(obj, j);
                        if (object2 instanceof zzhq) {
                            zzA12 = zzhx.zzA(i10 << 3);
                            zzd3 = ((zzhq) object2).zzd();
                            zzA13 = zzhx.zzA(zzd3);
                            i4 = zzA12 + zzA13 + zzd3;
                            i8 += i4;
                        } else {
                            i3 = zzhx.zzA(i10 << 3);
                            zzi = zzhx.zzy((String) object2);
                            i4 = i3 + zzi;
                            i8 += i4;
                        }
                    }
                    break;
                case 60:
                    if (zzP(obj, i10, i7)) {
                        zzu = zzkn.zzo(i10, unsafe.getObject(obj, j), zzE(i7));
                        i8 += zzu;
                    }
                    break;
                case 61:
                    if (zzP(obj, i10, i7)) {
                        zzhq zzhqVar2 = (zzhq) unsafe.getObject(obj, j);
                        zzA12 = zzhx.zzA(i10 << 3);
                        zzd3 = zzhqVar2.zzd();
                        zzA13 = zzhx.zzA(zzd3);
                        i4 = zzA12 + zzA13 + zzd3;
                        i8 += i4;
                    }
                    break;
                case 62:
                    if (zzP(obj, i10, i7)) {
                        int zzr2 = zzr(obj, j);
                        i3 = zzhx.zzA(i10 << 3);
                        zzi = zzhx.zzA(zzr2);
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 63:
                    if (zzP(obj, i10, i7)) {
                        int zzr3 = zzr(obj, j);
                        i3 = zzhx.zzA(i10 << 3);
                        zzi = zzhx.zzv(zzr3);
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 64:
                    if (zzP(obj, i10, i7)) {
                        zzA10 = zzhx.zzA(i10 << 3);
                        zzu = zzA10 + 4;
                        i8 += zzu;
                    }
                    break;
                case 65:
                    if (zzP(obj, i10, i7)) {
                        zzA9 = zzhx.zzA(i10 << 3);
                        zzu = zzA9 + 8;
                        i8 += zzu;
                    }
                    break;
                case 66:
                    if (zzP(obj, i10, i7)) {
                        int zzr4 = zzr(obj, j);
                        i3 = zzhx.zzA(i10 << 3);
                        zzi = zzhx.zzA((zzr4 >> 31) ^ (zzr4 + zzr4));
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 67:
                    if (zzP(obj, i10, i7)) {
                        long zzC3 = zzC(obj, j);
                        i8 += zzhx.zzA(i10 << 3) + zzhx.zzB((zzC3 >> 63) ^ (zzC3 + zzC3));
                    }
                    break;
                case 68:
                    if (zzP(obj, i10, i7)) {
                        zzu = zzhx.zzu(i10, (zzjz) unsafe.getObject(obj, j), zzE(i7));
                        i8 += zzu;
                    }
                    break;
            }
            i7 += 3;
            i5 = 1048575;
        }
        int i17 = 0;
        zzkz zzkzVar = this.zzn;
        int zza2 = i8 + zzkzVar.zza(zzkzVar.zzc(obj));
        if (!this.zzh) {
            return zza2;
        }
        zzih zzb2 = this.zzo.zzb(obj);
        for (int i18 = 0; i18 < zzb2.zza.zzb(); i18++) {
            Map.Entry zzg = zzb2.zza.zzg(i18);
            i17 += zzih.zzb((zzig) zzg.getKey(), zzg.getValue());
        }
        for (Map.Entry entry : zzb2.zza.zzc()) {
            i17 += zzih.zzb((zzig) entry.getKey(), entry.getValue());
        }
        return zza2 + i17;
    }

    private final int zzq(Object obj) {
        int zzA;
        int zzA2;
        int zzA3;
        int zzB;
        int zzA4;
        int zzv;
        int zzA5;
        int zzA6;
        int zzd;
        int zzA7;
        int zzo;
        int zzz;
        int zzA8;
        int i;
        Unsafe unsafe = zzb;
        int i2 = 0;
        for (int i3 = 0; i3 < this.zzc.length; i3 += 3) {
            int zzB2 = zzB(i3);
            int zzA9 = zzA(zzB2);
            int i4 = this.zzc[i3];
            long j = zzB2 & 1048575;
            if (zzA9 >= zzii.DOUBLE_LIST_PACKED.zza() && zzA9 <= zzii.SINT64_LIST_PACKED.zza()) {
                int i5 = this.zzc[i3 + 2];
            }
            switch (zzA9) {
                case 0:
                    if (zzM(obj, i3)) {
                        zzA = zzhx.zzA(i4 << 3);
                        zzo = zzA + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 1:
                    if (zzM(obj, i3)) {
                        zzA2 = zzhx.zzA(i4 << 3);
                        zzo = zzA2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 2:
                    if (zzM(obj, i3)) {
                        long zzd2 = zzlj.zzd(obj, j);
                        zzA3 = zzhx.zzA(i4 << 3);
                        zzB = zzhx.zzB(zzd2);
                        i2 += zzA3 + zzB;
                        break;
                    } else {
                        break;
                    }
                case 3:
                    if (zzM(obj, i3)) {
                        long zzd3 = zzlj.zzd(obj, j);
                        zzA3 = zzhx.zzA(i4 << 3);
                        zzB = zzhx.zzB(zzd3);
                        i2 += zzA3 + zzB;
                        break;
                    } else {
                        break;
                    }
                case 4:
                    if (zzM(obj, i3)) {
                        int zzc = zzlj.zzc(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzv(zzc);
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 5:
                    if (zzM(obj, i3)) {
                        zzA = zzhx.zzA(i4 << 3);
                        zzo = zzA + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 6:
                    if (zzM(obj, i3)) {
                        zzA2 = zzhx.zzA(i4 << 3);
                        zzo = zzA2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 7:
                    if (zzM(obj, i3)) {
                        zzA5 = zzhx.zzA(i4 << 3);
                        zzo = zzA5 + 1;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 8:
                    if (!zzM(obj, i3)) {
                        break;
                    } else {
                        Object zzf = zzlj.zzf(obj, j);
                        if (zzf instanceof zzhq) {
                            zzA6 = zzhx.zzA(i4 << 3);
                            zzd = ((zzhq) zzf).zzd();
                            zzA7 = zzhx.zzA(zzd);
                            i = zzA6 + zzA7 + zzd;
                            i2 += i;
                            break;
                        } else {
                            zzA4 = zzhx.zzA(i4 << 3);
                            zzv = zzhx.zzy((String) zzf);
                            i = zzA4 + zzv;
                            i2 += i;
                        }
                    }
                case 9:
                    if (zzM(obj, i3)) {
                        zzo = zzkn.zzo(i4, zzlj.zzf(obj, j), zzE(i3));
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 10:
                    if (zzM(obj, i3)) {
                        zzhq zzhqVar = (zzhq) zzlj.zzf(obj, j);
                        zzA6 = zzhx.zzA(i4 << 3);
                        zzd = zzhqVar.zzd();
                        zzA7 = zzhx.zzA(zzd);
                        i = zzA6 + zzA7 + zzd;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 11:
                    if (zzM(obj, i3)) {
                        int zzc2 = zzlj.zzc(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzA(zzc2);
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 12:
                    if (zzM(obj, i3)) {
                        int zzc3 = zzlj.zzc(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzv(zzc3);
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 13:
                    if (zzM(obj, i3)) {
                        zzA2 = zzhx.zzA(i4 << 3);
                        zzo = zzA2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 14:
                    if (zzM(obj, i3)) {
                        zzA = zzhx.zzA(i4 << 3);
                        zzo = zzA + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 15:
                    if (zzM(obj, i3)) {
                        int zzc4 = zzlj.zzc(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzA((zzc4 >> 31) ^ (zzc4 + zzc4));
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 16:
                    if (zzM(obj, i3)) {
                        long zzd4 = zzlj.zzd(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzB((zzd4 >> 63) ^ (zzd4 + zzd4));
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 17:
                    if (zzM(obj, i3)) {
                        zzo = zzhx.zzu(i4, (zzjz) zzlj.zzf(obj, j), zzE(i3));
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 18:
                    zzo = zzkn.zzh(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 19:
                    zzo = zzkn.zzf(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 20:
                    zzo = zzkn.zzm(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 21:
                    zzo = zzkn.zzx(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 22:
                    zzo = zzkn.zzk(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 23:
                    zzo = zzkn.zzh(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 24:
                    zzo = zzkn.zzf(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 25:
                    zzo = zzkn.zza(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 26:
                    zzo = zzkn.zzu(i4, (List) zzlj.zzf(obj, j));
                    i2 += zzo;
                    break;
                case 27:
                    zzo = zzkn.zzp(i4, (List) zzlj.zzf(obj, j), zzE(i3));
                    i2 += zzo;
                    break;
                case 28:
                    zzo = zzkn.zzc(i4, (List) zzlj.zzf(obj, j));
                    i2 += zzo;
                    break;
                case 29:
                    zzo = zzkn.zzv(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 30:
                    zzo = zzkn.zzd(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 31:
                    zzo = zzkn.zzf(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 32:
                    zzo = zzkn.zzh(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 33:
                    zzo = zzkn.zzq(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 34:
                    zzo = zzkn.zzs(i4, (List) zzlj.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 35:
                    zzv = zzkn.zzi((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 36:
                    zzv = zzkn.zzg((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 37:
                    zzv = zzkn.zzn((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 38:
                    zzv = zzkn.zzy((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 39:
                    zzv = zzkn.zzl((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 40:
                    zzv = zzkn.zzi((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 41:
                    zzv = zzkn.zzg((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 42:
                    zzv = zzkn.zzb((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 43:
                    zzv = zzkn.zzw((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 44:
                    zzv = zzkn.zze((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 45:
                    zzv = zzkn.zzg((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 46:
                    zzv = zzkn.zzi((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 47:
                    zzv = zzkn.zzr((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 48:
                    zzv = zzkn.zzt((List) unsafe.getObject(obj, j));
                    if (zzv > 0) {
                        zzz = zzhx.zzz(i4);
                        zzA8 = zzhx.zzA(zzv);
                        zzA4 = zzz + zzA8;
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 49:
                    zzo = zzkn.zzj(i4, (List) zzlj.zzf(obj, j), zzE(i3));
                    i2 += zzo;
                    break;
                case 50:
                    zzju.zza(i4, zzlj.zzf(obj, j), zzF(i3));
                    break;
                case 51:
                    if (zzP(obj, i4, i3)) {
                        zzA = zzhx.zzA(i4 << 3);
                        zzo = zzA + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 52:
                    if (zzP(obj, i4, i3)) {
                        zzA2 = zzhx.zzA(i4 << 3);
                        zzo = zzA2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 53:
                    if (zzP(obj, i4, i3)) {
                        long zzC = zzC(obj, j);
                        zzA3 = zzhx.zzA(i4 << 3);
                        zzB = zzhx.zzB(zzC);
                        i2 += zzA3 + zzB;
                        break;
                    } else {
                        break;
                    }
                case 54:
                    if (zzP(obj, i4, i3)) {
                        long zzC2 = zzC(obj, j);
                        zzA3 = zzhx.zzA(i4 << 3);
                        zzB = zzhx.zzB(zzC2);
                        i2 += zzA3 + zzB;
                        break;
                    } else {
                        break;
                    }
                case 55:
                    if (zzP(obj, i4, i3)) {
                        int zzr = zzr(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzv(zzr);
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 56:
                    if (zzP(obj, i4, i3)) {
                        zzA = zzhx.zzA(i4 << 3);
                        zzo = zzA + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 57:
                    if (zzP(obj, i4, i3)) {
                        zzA2 = zzhx.zzA(i4 << 3);
                        zzo = zzA2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 58:
                    if (zzP(obj, i4, i3)) {
                        zzA5 = zzhx.zzA(i4 << 3);
                        zzo = zzA5 + 1;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 59:
                    if (!zzP(obj, i4, i3)) {
                        break;
                    } else {
                        Object zzf2 = zzlj.zzf(obj, j);
                        if (zzf2 instanceof zzhq) {
                            zzA6 = zzhx.zzA(i4 << 3);
                            zzd = ((zzhq) zzf2).zzd();
                            zzA7 = zzhx.zzA(zzd);
                            i = zzA6 + zzA7 + zzd;
                            i2 += i;
                            break;
                        } else {
                            zzA4 = zzhx.zzA(i4 << 3);
                            zzv = zzhx.zzy((String) zzf2);
                            i = zzA4 + zzv;
                            i2 += i;
                        }
                    }
                case 60:
                    if (zzP(obj, i4, i3)) {
                        zzo = zzkn.zzo(i4, zzlj.zzf(obj, j), zzE(i3));
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 61:
                    if (zzP(obj, i4, i3)) {
                        zzhq zzhqVar2 = (zzhq) zzlj.zzf(obj, j);
                        zzA6 = zzhx.zzA(i4 << 3);
                        zzd = zzhqVar2.zzd();
                        zzA7 = zzhx.zzA(zzd);
                        i = zzA6 + zzA7 + zzd;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 62:
                    if (zzP(obj, i4, i3)) {
                        int zzr2 = zzr(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzA(zzr2);
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 63:
                    if (zzP(obj, i4, i3)) {
                        int zzr3 = zzr(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzv(zzr3);
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 64:
                    if (zzP(obj, i4, i3)) {
                        zzA2 = zzhx.zzA(i4 << 3);
                        zzo = zzA2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 65:
                    if (zzP(obj, i4, i3)) {
                        zzA = zzhx.zzA(i4 << 3);
                        zzo = zzA + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 66:
                    if (zzP(obj, i4, i3)) {
                        int zzr4 = zzr(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzA((zzr4 >> 31) ^ (zzr4 + zzr4));
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 67:
                    if (zzP(obj, i4, i3)) {
                        long zzC3 = zzC(obj, j);
                        zzA4 = zzhx.zzA(i4 << 3);
                        zzv = zzhx.zzB((zzC3 >> 63) ^ (zzC3 + zzC3));
                        i = zzA4 + zzv;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 68:
                    if (zzP(obj, i4, i3)) {
                        zzo = zzhx.zzu(i4, (zzjz) zzlj.zzf(obj, j), zzE(i3));
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
            }
        }
        zzkz zzkzVar = this.zzn;
        return i2 + zzkzVar.zza(zzkzVar.zzc(obj));
    }

    private static int zzr(Object obj, long j) {
        return ((Integer) zzlj.zzf(obj, j)).intValue();
    }

    private final int zzs(Object obj, byte[] bArr, int i, int i2, int i3, long j, zzhd zzhdVar) throws IOException {
        Unsafe unsafe = zzb;
        Object zzF = zzF(i3);
        Object object = unsafe.getObject(obj, j);
        if (!((zzjt) object).zze()) {
            zzjt zzb2 = zzjt.zza().zzb();
            zzju.zzb(zzb2, object);
            unsafe.putObject(obj, j, zzb2);
        }
        throw null;
    }

    private final int zzt(Object obj, byte[] bArr, int i, int i2, int i3, int i4, int i5, int i6, int i7, long j, int i8, zzhd zzhdVar) throws IOException {
        Unsafe unsafe = zzb;
        long j2 = this.zzc[i8 + 2] & 1048575;
        switch (i7) {
            case 51:
                if (i5 == 1) {
                    unsafe.putObject(obj, j, Double.valueOf(Double.longBitsToDouble(zzhe.zzo(bArr, i))));
                    unsafe.putInt(obj, j2, i4);
                    return i + 8;
                }
                break;
            case 52:
                if (i5 == 5) {
                    unsafe.putObject(obj, j, Float.valueOf(Float.intBitsToFloat(zzhe.zzb(bArr, i))));
                    unsafe.putInt(obj, j2, i4);
                    return i + 4;
                }
                break;
            case 53:
            case 54:
                if (i5 == 0) {
                    int zzm = zzhe.zzm(bArr, i, zzhdVar);
                    unsafe.putObject(obj, j, Long.valueOf(zzhdVar.zzb));
                    unsafe.putInt(obj, j2, i4);
                    return zzm;
                }
                break;
            case 55:
            case 62:
                if (i5 == 0) {
                    int zzj = zzhe.zzj(bArr, i, zzhdVar);
                    unsafe.putObject(obj, j, Integer.valueOf(zzhdVar.zza));
                    unsafe.putInt(obj, j2, i4);
                    return zzj;
                }
                break;
            case 56:
            case 65:
                if (i5 == 1) {
                    unsafe.putObject(obj, j, Long.valueOf(zzhe.zzo(bArr, i)));
                    unsafe.putInt(obj, j2, i4);
                    return i + 8;
                }
                break;
            case 57:
            case 64:
                if (i5 == 5) {
                    unsafe.putObject(obj, j, Integer.valueOf(zzhe.zzb(bArr, i)));
                    unsafe.putInt(obj, j2, i4);
                    return i + 4;
                }
                break;
            case 58:
                if (i5 == 0) {
                    int zzm2 = zzhe.zzm(bArr, i, zzhdVar);
                    unsafe.putObject(obj, j, Boolean.valueOf(zzhdVar.zzb != 0));
                    unsafe.putInt(obj, j2, i4);
                    return zzm2;
                }
                break;
            case 59:
                if (i5 == 2) {
                    int zzj2 = zzhe.zzj(bArr, i, zzhdVar);
                    int i9 = zzhdVar.zza;
                    if (i9 == 0) {
                        unsafe.putObject(obj, j, "");
                    } else {
                        if ((i6 & 536870912) != 0 && !zzlo.zzf(bArr, zzj2, zzj2 + i9)) {
                            throw zzjb.zzc();
                        }
                        unsafe.putObject(obj, j, new String(bArr, zzj2, i9, zziz.zzb));
                        zzj2 += i9;
                    }
                    unsafe.putInt(obj, j2, i4);
                    return zzj2;
                }
                break;
            case 60:
                if (i5 == 2) {
                    int zzd = zzhe.zzd(zzE(i8), bArr, i, i2, zzhdVar);
                    Object object = unsafe.getInt(obj, j2) == i4 ? unsafe.getObject(obj, j) : null;
                    if (object == null) {
                        unsafe.putObject(obj, j, zzhdVar.zzc);
                    } else {
                        unsafe.putObject(obj, j, zziz.zzg(object, zzhdVar.zzc));
                    }
                    unsafe.putInt(obj, j2, i4);
                    return zzd;
                }
                break;
            case 61:
                if (i5 == 2) {
                    int zza2 = zzhe.zza(bArr, i, zzhdVar);
                    unsafe.putObject(obj, j, zzhdVar.zzc);
                    unsafe.putInt(obj, j2, i4);
                    return zza2;
                }
                break;
            case 63:
                if (i5 == 0) {
                    int zzj3 = zzhe.zzj(bArr, i, zzhdVar);
                    int i10 = zzhdVar.zza;
                    zziu zzD = zzD(i8);
                    if (zzD == null || zzD.zza(i10)) {
                        unsafe.putObject(obj, j, Integer.valueOf(i10));
                        unsafe.putInt(obj, j2, i4);
                    } else {
                        zzd(obj).zzh(i3, Long.valueOf(i10));
                    }
                    return zzj3;
                }
                break;
            case 66:
                if (i5 == 0) {
                    int zzj4 = zzhe.zzj(bArr, i, zzhdVar);
                    unsafe.putObject(obj, j, Integer.valueOf(zzht.zzb(zzhdVar.zza)));
                    unsafe.putInt(obj, j2, i4);
                    return zzj4;
                }
                break;
            case 67:
                if (i5 == 0) {
                    int zzm3 = zzhe.zzm(bArr, i, zzhdVar);
                    unsafe.putObject(obj, j, Long.valueOf(zzht.zzc(zzhdVar.zzb)));
                    unsafe.putInt(obj, j2, i4);
                    return zzm3;
                }
                break;
            case 68:
                if (i5 == 3) {
                    int zzc = zzhe.zzc(zzE(i8), bArr, i, i2, (i3 & (-8)) | 4, zzhdVar);
                    Object object2 = unsafe.getInt(obj, j2) == i4 ? unsafe.getObject(obj, j) : null;
                    if (object2 == null) {
                        unsafe.putObject(obj, j, zzhdVar.zzc);
                    } else {
                        unsafe.putObject(obj, j, zziz.zzg(object2, zzhdVar.zzc));
                    }
                    unsafe.putInt(obj, j2, i4);
                    return zzc;
                }
                break;
        }
        return i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:134:0x02d9, code lost:
    
        if (r0 != r5) goto L102;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:0x02db, code lost:
    
        r15 = r31;
        r14 = r32;
        r12 = r33;
        r13 = r35;
        r11 = r36;
        r10 = r19;
        r1 = r20;
        r2 = r23;
        r6 = r26;
        r7 = r27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x02f1, code lost:
    
        r2 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x0322, code lost:
    
        if (r0 != r15) goto L102;
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:0x0345, code lost:
    
        if (r0 != r15) goto L102;
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:22:0x008f. Please report as an issue. */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v9, types: [int] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private final int zzu(Object obj, byte[] bArr, int i, int i2, zzhd zzhdVar) throws IOException {
        byte b;
        int i3;
        int i4;
        int i5;
        Unsafe unsafe;
        int i6;
        int i7;
        int i8;
        int i9;
        int i10;
        int i11;
        int i12;
        Unsafe unsafe2;
        int i13;
        int i14;
        Unsafe unsafe3;
        int i15;
        Unsafe unsafe4;
        zzkc<T> zzkcVar = this;
        Object obj2 = obj;
        byte[] bArr2 = bArr;
        int i16 = i2;
        zzhd zzhdVar2 = zzhdVar;
        Unsafe unsafe5 = zzb;
        int i17 = -1;
        int i18 = 1048575;
        int i19 = i;
        int i20 = 1048575;
        int i21 = -1;
        int i22 = 0;
        int i23 = 0;
        while (i19 < i16) {
            int i24 = i19 + 1;
            byte b2 = bArr2[i19];
            if (b2 < 0) {
                i3 = zzhe.zzk(b2, bArr2, i24, zzhdVar2);
                b = zzhdVar2.zza;
            } else {
                b = b2;
                i3 = i24;
            }
            int i25 = b >>> 3;
            int i26 = b & 7;
            int zzx = i25 > i21 ? zzkcVar.zzx(i25, i22 / 3) : zzkcVar.zzw(i25);
            if (zzx == i17) {
                i4 = i3;
                i5 = i25;
                unsafe = unsafe5;
                i6 = i17;
                i7 = 0;
            } else {
                int[] iArr = zzkcVar.zzc;
                int i27 = iArr[zzx + 1];
                int zzA = zzA(i27);
                Unsafe unsafe6 = unsafe5;
                long j = i27 & i18;
                if (zzA <= 17) {
                    int i28 = iArr[zzx + 2];
                    int i29 = 1 << (i28 >>> 20);
                    int i30 = i28 & 1048575;
                    if (i30 != i20) {
                        i12 = zzx;
                        if (i20 != 1048575) {
                            long j2 = i20;
                            unsafe4 = unsafe6;
                            unsafe4.putInt(obj2, j2, i23);
                        } else {
                            unsafe4 = unsafe6;
                        }
                        if (i30 != 1048575) {
                            i23 = unsafe4.getInt(obj2, i30);
                        }
                        unsafe2 = unsafe4;
                        i20 = i30;
                    } else {
                        i12 = zzx;
                        unsafe2 = unsafe6;
                    }
                    switch (zzA) {
                        case 0:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            i15 = i3;
                            if (i26 != 1) {
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                zzlj.zzo(obj2, j, Double.longBitsToDouble(zzhe.zzo(bArr2, i15)));
                                i19 = i15 + 8;
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 1:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            i15 = i3;
                            if (i26 != 5) {
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                zzlj.zzp(obj2, j, Float.intBitsToFloat(zzhe.zzb(bArr2, i15)));
                                i19 = i15 + 4;
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 2:
                        case 3:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            i15 = i3;
                            if (i26 != 0) {
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                int zzm = zzhe.zzm(bArr2, i15, zzhdVar2);
                                unsafe3.putLong(obj, j, zzhdVar2.zzb);
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i19 = zzm;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 4:
                        case 11:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            i15 = i3;
                            if (i26 != 0) {
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                i19 = zzhe.zzj(bArr2, i15, zzhdVar2);
                                unsafe3.putInt(obj2, j, zzhdVar2.zza);
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 5:
                        case 14:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            if (i26 != 1) {
                                i15 = i3;
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                unsafe3.putLong(obj, j, zzhe.zzo(bArr2, i3));
                                i19 = i3 + 8;
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 6:
                        case 13:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            if (i26 != 5) {
                                i15 = i3;
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                unsafe3.putInt(obj2, j, zzhe.zzb(bArr2, i3));
                                i19 = i3 + 4;
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 7:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            if (i26 != 0) {
                                i15 = i3;
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                i19 = zzhe.zzm(bArr2, i3, zzhdVar2);
                                zzlj.zzm(obj2, j, zzhdVar2.zzb != 0);
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 8:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            if (i26 != 2) {
                                i15 = i3;
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                i19 = (i27 & 536870912) == 0 ? zzhe.zzg(bArr2, i3, zzhdVar2) : zzhe.zzh(bArr2, i3, zzhdVar2);
                                unsafe3.putObject(obj2, j, zzhdVar2.zzc);
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 9:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            if (i26 != 2) {
                                i15 = i3;
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                i19 = zzhe.zzd(zzkcVar.zzE(i14), bArr2, i3, i16, zzhdVar2);
                                Object object = unsafe3.getObject(obj2, j);
                                if (object == null) {
                                    unsafe3.putObject(obj2, j, zzhdVar2.zzc);
                                } else {
                                    unsafe3.putObject(obj2, j, zziz.zzg(object, zzhdVar2.zzc));
                                }
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 10:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            if (i26 != 2) {
                                i15 = i3;
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                i19 = zzhe.zza(bArr2, i3, zzhdVar2);
                                unsafe3.putObject(obj2, j, zzhdVar2.zzc);
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 12:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            if (i26 != 0) {
                                i15 = i3;
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                i19 = zzhe.zzj(bArr2, i3, zzhdVar2);
                                unsafe3.putInt(obj2, j, zzhdVar2.zza);
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 15:
                            i8 = 1048575;
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            if (i26 != 0) {
                                i15 = i3;
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                i19 = zzhe.zzj(bArr2, i3, zzhdVar2);
                                unsafe3.putInt(obj2, j, zzht.zzb(zzhdVar2.zza));
                                i23 |= i29;
                                unsafe5 = unsafe3;
                                i22 = i14;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        case 16:
                            if (i26 != 0) {
                                i13 = i20;
                                int i31 = i12;
                                i5 = i25;
                                unsafe3 = unsafe2;
                                i15 = i3;
                                i14 = i31;
                                i4 = i15;
                                unsafe = unsafe3;
                                i7 = i14;
                                i20 = i13;
                                i6 = -1;
                                break;
                            } else {
                                int zzm2 = zzhe.zzm(bArr2, i3, zzhdVar2);
                                i13 = i20;
                                int i32 = i12;
                                i5 = i25;
                                i8 = 1048575;
                                unsafe2.putLong(obj, j, zzht.zzc(zzhdVar2.zzb));
                                i23 |= i29;
                                unsafe5 = unsafe2;
                                i22 = i32;
                                i19 = zzm2;
                                i20 = i13;
                                i21 = i5;
                                i18 = i8;
                                i17 = -1;
                                break;
                            }
                        default:
                            i13 = i20;
                            i14 = i12;
                            i5 = i25;
                            unsafe3 = unsafe2;
                            i15 = i3;
                            i4 = i15;
                            unsafe = unsafe3;
                            i7 = i14;
                            i20 = i13;
                            i6 = -1;
                            break;
                    }
                } else {
                    i5 = i25;
                    int i33 = i3;
                    i8 = 1048575;
                    int i34 = i20;
                    if (zzA != 27) {
                        i7 = zzx;
                        if (zzA <= 49) {
                            i10 = i23;
                            i11 = i34;
                            unsafe = unsafe6;
                            i6 = -1;
                            i19 = zzv(obj, bArr, i33, i2, b, i5, i26, i7, i27, zzA, j, zzhdVar);
                        } else {
                            i9 = i33;
                            i10 = i23;
                            unsafe = unsafe6;
                            i11 = i34;
                            i6 = -1;
                            if (zzA != 50) {
                                i19 = zzt(obj, bArr, i9, i2, b, i5, i26, i27, zzA, j, i7, zzhdVar);
                            } else if (i26 == 2) {
                                i19 = zzs(obj, bArr, i9, i2, i7, j, zzhdVar);
                            }
                        }
                        unsafe5 = unsafe;
                        i18 = 1048575;
                    } else if (i26 == 2) {
                        zziy zziyVar = (zziy) unsafe6.getObject(obj2, j);
                        if (!zziyVar.zzc()) {
                            int size = zziyVar.size();
                            zziyVar = zziyVar.zzd(size == 0 ? 10 : size + size);
                            unsafe6.putObject(obj2, j, zziyVar);
                        }
                        i19 = zzhe.zze(zzkcVar.zzE(zzx), b, bArr, i33, i2, zziyVar, zzhdVar);
                        unsafe5 = unsafe6;
                        i23 = i23;
                        i20 = i34;
                        i21 = i5;
                        i22 = zzx;
                        i18 = i8;
                        i17 = -1;
                    } else {
                        i7 = zzx;
                        i9 = i33;
                        i10 = i23;
                        unsafe = unsafe6;
                        i11 = i34;
                        i6 = -1;
                    }
                    i4 = i9;
                    i23 = i10;
                    i20 = i11;
                }
            }
            i19 = zzhe.zzi(b, bArr, i4, i2, zzd(obj), zzhdVar);
            zzkcVar = this;
            obj2 = obj;
            bArr2 = bArr;
            i16 = i2;
            zzhdVar2 = zzhdVar;
            i17 = i6;
            i21 = i5;
            i22 = i7;
            unsafe5 = unsafe;
            i18 = 1048575;
        }
        int i35 = i23;
        Unsafe unsafe7 = unsafe5;
        if (i20 != i18) {
            unsafe7.putInt(obj, i20, i35);
        }
        if (i19 == i2) {
            return i19;
        }
        throw zzjb.zze();
    }

    private final int zzv(Object obj, byte[] bArr, int i, int i2, int i3, int i4, int i5, int i6, long j, int i7, long j2, zzhd zzhdVar) throws IOException {
        int i8;
        int i9;
        int i10;
        int i11;
        int zzj;
        int i12 = i;
        Unsafe unsafe = zzb;
        zziy zziyVar = (zziy) unsafe.getObject(obj, j2);
        if (!zziyVar.zzc()) {
            int size = zziyVar.size();
            zziyVar = zziyVar.zzd(size == 0 ? 10 : size + size);
            unsafe.putObject(obj, j2, zziyVar);
        }
        switch (i7) {
            case 18:
            case 35:
                if (i5 == 2) {
                    zzhz zzhzVar = (zzhz) zziyVar;
                    int zzj2 = zzhe.zzj(bArr, i12, zzhdVar);
                    int i13 = zzhdVar.zza + zzj2;
                    while (zzj2 < i13) {
                        zzhzVar.zze(Double.longBitsToDouble(zzhe.zzo(bArr, zzj2)));
                        zzj2 += 8;
                    }
                    if (zzj2 == i13) {
                        return zzj2;
                    }
                    throw zzjb.zzg();
                }
                if (i5 == 1) {
                    zzhz zzhzVar2 = (zzhz) zziyVar;
                    zzhzVar2.zze(Double.longBitsToDouble(zzhe.zzo(bArr, i)));
                    while (true) {
                        i8 = i12 + 8;
                        if (i8 < i2) {
                            i12 = zzhe.zzj(bArr, i8, zzhdVar);
                            if (i3 == zzhdVar.zza) {
                                zzhzVar2.zze(Double.longBitsToDouble(zzhe.zzo(bArr, i12)));
                            }
                        }
                    }
                    return i8;
                }
                return i12;
            case 19:
            case 36:
                if (i5 == 2) {
                    zzij zzijVar = (zzij) zziyVar;
                    int zzj3 = zzhe.zzj(bArr, i12, zzhdVar);
                    int i14 = zzhdVar.zza + zzj3;
                    while (zzj3 < i14) {
                        zzijVar.zze(Float.intBitsToFloat(zzhe.zzb(bArr, zzj3)));
                        zzj3 += 4;
                    }
                    if (zzj3 == i14) {
                        return zzj3;
                    }
                    throw zzjb.zzg();
                }
                if (i5 == 5) {
                    zzij zzijVar2 = (zzij) zziyVar;
                    zzijVar2.zze(Float.intBitsToFloat(zzhe.zzb(bArr, i)));
                    while (true) {
                        i9 = i12 + 4;
                        if (i9 < i2) {
                            i12 = zzhe.zzj(bArr, i9, zzhdVar);
                            if (i3 == zzhdVar.zza) {
                                zzijVar2.zze(Float.intBitsToFloat(zzhe.zzb(bArr, i12)));
                            }
                        }
                    }
                    return i9;
                }
                return i12;
            case 20:
            case 21:
            case 37:
            case 38:
                if (i5 == 2) {
                    zzjo zzjoVar = (zzjo) zziyVar;
                    int zzj4 = zzhe.zzj(bArr, i12, zzhdVar);
                    int i15 = zzhdVar.zza + zzj4;
                    while (zzj4 < i15) {
                        zzj4 = zzhe.zzm(bArr, zzj4, zzhdVar);
                        zzjoVar.zzf(zzhdVar.zzb);
                    }
                    if (zzj4 == i15) {
                        return zzj4;
                    }
                    throw zzjb.zzg();
                }
                if (i5 == 0) {
                    zzjo zzjoVar2 = (zzjo) zziyVar;
                    int zzm = zzhe.zzm(bArr, i12, zzhdVar);
                    zzjoVar2.zzf(zzhdVar.zzb);
                    while (zzm < i2) {
                        int zzj5 = zzhe.zzj(bArr, zzm, zzhdVar);
                        if (i3 != zzhdVar.zza) {
                            return zzm;
                        }
                        zzm = zzhe.zzm(bArr, zzj5, zzhdVar);
                        zzjoVar2.zzf(zzhdVar.zzb);
                    }
                    return zzm;
                }
                return i12;
            case 22:
            case 29:
            case 39:
            case 43:
                if (i5 == 2) {
                    return zzhe.zzf(bArr, i12, zziyVar, zzhdVar);
                }
                if (i5 == 0) {
                    return zzhe.zzl(i3, bArr, i, i2, zziyVar, zzhdVar);
                }
                return i12;
            case 23:
            case 32:
            case 40:
            case 46:
                if (i5 == 2) {
                    zzjo zzjoVar3 = (zzjo) zziyVar;
                    int zzj6 = zzhe.zzj(bArr, i12, zzhdVar);
                    int i16 = zzhdVar.zza + zzj6;
                    while (zzj6 < i16) {
                        zzjoVar3.zzf(zzhe.zzo(bArr, zzj6));
                        zzj6 += 8;
                    }
                    if (zzj6 == i16) {
                        return zzj6;
                    }
                    throw zzjb.zzg();
                }
                if (i5 == 1) {
                    zzjo zzjoVar4 = (zzjo) zziyVar;
                    zzjoVar4.zzf(zzhe.zzo(bArr, i));
                    while (true) {
                        i10 = i12 + 8;
                        if (i10 < i2) {
                            i12 = zzhe.zzj(bArr, i10, zzhdVar);
                            if (i3 == zzhdVar.zza) {
                                zzjoVar4.zzf(zzhe.zzo(bArr, i12));
                            }
                        }
                    }
                    return i10;
                }
                return i12;
            case 24:
            case 31:
            case 41:
            case 45:
                if (i5 == 2) {
                    zzis zzisVar = (zzis) zziyVar;
                    int zzj7 = zzhe.zzj(bArr, i12, zzhdVar);
                    int i17 = zzhdVar.zza + zzj7;
                    while (zzj7 < i17) {
                        zzisVar.zzg(zzhe.zzb(bArr, zzj7));
                        zzj7 += 4;
                    }
                    if (zzj7 == i17) {
                        return zzj7;
                    }
                    throw zzjb.zzg();
                }
                if (i5 == 5) {
                    zzis zzisVar2 = (zzis) zziyVar;
                    zzisVar2.zzg(zzhe.zzb(bArr, i));
                    while (true) {
                        i11 = i12 + 4;
                        if (i11 < i2) {
                            i12 = zzhe.zzj(bArr, i11, zzhdVar);
                            if (i3 == zzhdVar.zza) {
                                zzisVar2.zzg(zzhe.zzb(bArr, i12));
                            }
                        }
                    }
                    return i11;
                }
                return i12;
            case 25:
            case 42:
                if (i5 == 2) {
                    zzhf zzhfVar = (zzhf) zziyVar;
                    zzj = zzhe.zzj(bArr, i12, zzhdVar);
                    int i18 = zzhdVar.zza + zzj;
                    while (zzj < i18) {
                        zzj = zzhe.zzm(bArr, zzj, zzhdVar);
                        zzhfVar.zze(zzhdVar.zzb != 0);
                    }
                    if (zzj != i18) {
                        throw zzjb.zzg();
                    }
                    return zzj;
                }
                if (i5 == 0) {
                    zzhf zzhfVar2 = (zzhf) zziyVar;
                    int zzm2 = zzhe.zzm(bArr, i12, zzhdVar);
                    zzhfVar2.zze(zzhdVar.zzb != 0);
                    while (zzm2 < i2) {
                        int zzj8 = zzhe.zzj(bArr, zzm2, zzhdVar);
                        if (i3 != zzhdVar.zza) {
                            return zzm2;
                        }
                        zzm2 = zzhe.zzm(bArr, zzj8, zzhdVar);
                        zzhfVar2.zze(zzhdVar.zzb != 0);
                    }
                    return zzm2;
                }
                return i12;
            case 26:
                if (i5 == 2) {
                    if ((j & 536870912) == 0) {
                        int zzj9 = zzhe.zzj(bArr, i12, zzhdVar);
                        int i19 = zzhdVar.zza;
                        if (i19 < 0) {
                            throw zzjb.zzd();
                        }
                        if (i19 == 0) {
                            zziyVar.add("");
                        } else {
                            zziyVar.add(new String(bArr, zzj9, i19, zziz.zzb));
                            zzj9 += i19;
                        }
                        while (zzj9 < i2) {
                            int zzj10 = zzhe.zzj(bArr, zzj9, zzhdVar);
                            if (i3 != zzhdVar.zza) {
                                return zzj9;
                            }
                            zzj9 = zzhe.zzj(bArr, zzj10, zzhdVar);
                            int i20 = zzhdVar.zza;
                            if (i20 < 0) {
                                throw zzjb.zzd();
                            }
                            if (i20 == 0) {
                                zziyVar.add("");
                            } else {
                                zziyVar.add(new String(bArr, zzj9, i20, zziz.zzb));
                                zzj9 += i20;
                            }
                        }
                        return zzj9;
                    }
                    int zzj11 = zzhe.zzj(bArr, i12, zzhdVar);
                    int i21 = zzhdVar.zza;
                    if (i21 < 0) {
                        throw zzjb.zzd();
                    }
                    if (i21 == 0) {
                        zziyVar.add("");
                    } else {
                        int i22 = zzj11 + i21;
                        if (!zzlo.zzf(bArr, zzj11, i22)) {
                            throw zzjb.zzc();
                        }
                        zziyVar.add(new String(bArr, zzj11, i21, zziz.zzb));
                        zzj11 = i22;
                    }
                    while (zzj11 < i2) {
                        int zzj12 = zzhe.zzj(bArr, zzj11, zzhdVar);
                        if (i3 != zzhdVar.zza) {
                            return zzj11;
                        }
                        zzj11 = zzhe.zzj(bArr, zzj12, zzhdVar);
                        int i23 = zzhdVar.zza;
                        if (i23 < 0) {
                            throw zzjb.zzd();
                        }
                        if (i23 == 0) {
                            zziyVar.add("");
                        } else {
                            int i24 = zzj11 + i23;
                            if (!zzlo.zzf(bArr, zzj11, i24)) {
                                throw zzjb.zzc();
                            }
                            zziyVar.add(new String(bArr, zzj11, i23, zziz.zzb));
                            zzj11 = i24;
                        }
                    }
                    return zzj11;
                }
                return i12;
            case 27:
                if (i5 == 2) {
                    return zzhe.zze(zzE(i6), i3, bArr, i, i2, zziyVar, zzhdVar);
                }
                return i12;
            case 28:
                if (i5 == 2) {
                    int zzj13 = zzhe.zzj(bArr, i12, zzhdVar);
                    int i25 = zzhdVar.zza;
                    if (i25 < 0) {
                        throw zzjb.zzd();
                    }
                    if (i25 > bArr.length - zzj13) {
                        throw zzjb.zzg();
                    }
                    if (i25 == 0) {
                        zziyVar.add(zzhq.zzb);
                    } else {
                        zziyVar.add(zzhq.zzl(bArr, zzj13, i25));
                        zzj13 += i25;
                    }
                    while (zzj13 < i2) {
                        int zzj14 = zzhe.zzj(bArr, zzj13, zzhdVar);
                        if (i3 != zzhdVar.zza) {
                            return zzj13;
                        }
                        zzj13 = zzhe.zzj(bArr, zzj14, zzhdVar);
                        int i26 = zzhdVar.zza;
                        if (i26 < 0) {
                            throw zzjb.zzd();
                        }
                        if (i26 > bArr.length - zzj13) {
                            throw zzjb.zzg();
                        }
                        if (i26 == 0) {
                            zziyVar.add(zzhq.zzb);
                        } else {
                            zziyVar.add(zzhq.zzl(bArr, zzj13, i26));
                            zzj13 += i26;
                        }
                    }
                    return zzj13;
                }
                return i12;
            case 30:
            case 44:
                if (i5 != 2) {
                    if (i5 == 0) {
                        zzj = zzhe.zzl(i3, bArr, i, i2, zziyVar, zzhdVar);
                    }
                    return i12;
                }
                zzj = zzhe.zzf(bArr, i12, zziyVar, zzhdVar);
                zzir zzirVar = (zzir) obj;
                zzla zzlaVar = zzirVar.zzc;
                if (zzlaVar == zzla.zzc()) {
                    zzlaVar = null;
                }
                Object zzC = zzkn.zzC(i4, zziyVar, zzD(i6), zzlaVar, this.zzn);
                if (zzC != null) {
                    zzirVar.zzc = (zzla) zzC;
                    return zzj;
                }
                return zzj;
            case 33:
            case 47:
                if (i5 == 2) {
                    zzis zzisVar3 = (zzis) zziyVar;
                    int zzj15 = zzhe.zzj(bArr, i12, zzhdVar);
                    int i27 = zzhdVar.zza + zzj15;
                    while (zzj15 < i27) {
                        zzj15 = zzhe.zzj(bArr, zzj15, zzhdVar);
                        zzisVar3.zzg(zzht.zzb(zzhdVar.zza));
                    }
                    if (zzj15 == i27) {
                        return zzj15;
                    }
                    throw zzjb.zzg();
                }
                if (i5 == 0) {
                    zzis zzisVar4 = (zzis) zziyVar;
                    int zzj16 = zzhe.zzj(bArr, i12, zzhdVar);
                    zzisVar4.zzg(zzht.zzb(zzhdVar.zza));
                    while (zzj16 < i2) {
                        int zzj17 = zzhe.zzj(bArr, zzj16, zzhdVar);
                        if (i3 != zzhdVar.zza) {
                            return zzj16;
                        }
                        zzj16 = zzhe.zzj(bArr, zzj17, zzhdVar);
                        zzisVar4.zzg(zzht.zzb(zzhdVar.zza));
                    }
                    return zzj16;
                }
                return i12;
            case 34:
            case 48:
                if (i5 == 2) {
                    zzjo zzjoVar5 = (zzjo) zziyVar;
                    int zzj18 = zzhe.zzj(bArr, i12, zzhdVar);
                    int i28 = zzhdVar.zza + zzj18;
                    while (zzj18 < i28) {
                        zzj18 = zzhe.zzm(bArr, zzj18, zzhdVar);
                        zzjoVar5.zzf(zzht.zzc(zzhdVar.zzb));
                    }
                    if (zzj18 == i28) {
                        return zzj18;
                    }
                    throw zzjb.zzg();
                }
                if (i5 == 0) {
                    zzjo zzjoVar6 = (zzjo) zziyVar;
                    int zzm3 = zzhe.zzm(bArr, i12, zzhdVar);
                    zzjoVar6.zzf(zzht.zzc(zzhdVar.zzb));
                    while (zzm3 < i2) {
                        int zzj19 = zzhe.zzj(bArr, zzm3, zzhdVar);
                        if (i3 != zzhdVar.zza) {
                            return zzm3;
                        }
                        zzm3 = zzhe.zzm(bArr, zzj19, zzhdVar);
                        zzjoVar6.zzf(zzht.zzc(zzhdVar.zzb));
                    }
                    return zzm3;
                }
                return i12;
            default:
                if (i5 == 3) {
                    zzkl zzE = zzE(i6);
                    int i29 = (i3 & (-8)) | 4;
                    int zzc = zzhe.zzc(zzE, bArr, i, i2, i29, zzhdVar);
                    zziyVar.add(zzhdVar.zzc);
                    while (zzc < i2) {
                        int zzj20 = zzhe.zzj(bArr, zzc, zzhdVar);
                        if (i3 != zzhdVar.zza) {
                            return zzc;
                        }
                        zzc = zzhe.zzc(zzE, bArr, zzj20, i2, i29, zzhdVar);
                        zziyVar.add(zzhdVar.zzc);
                    }
                    return zzc;
                }
                return i12;
        }
    }

    private final int zzw(int i) {
        if (i < this.zze || i > this.zzf) {
            return -1;
        }
        return zzz(i, 0);
    }

    private final int zzx(int i, int i2) {
        if (i < this.zze || i > this.zzf) {
            return -1;
        }
        return zzz(i, i2);
    }

    private final int zzy(int i) {
        return this.zzc[i + 2];
    }

    private final int zzz(int i, int i2) {
        int length = (this.zzc.length / 3) - 1;
        while (i2 <= length) {
            int i3 = (length + i2) >>> 1;
            int i4 = i3 * 3;
            int i5 = this.zzc[i4];
            if (i == i5) {
                return i4;
            }
            if (i < i5) {
                length = i3 - 1;
            } else {
                i2 = i3 + 1;
            }
        }
        return -1;
    }

    @Override
    public final int zza(Object obj) {
        return this.zzi ? zzq(obj) : zzp(obj);
    }

    @Override
    public final int zzb(Object obj) {
        int i;
        int zzc;
        int length = this.zzc.length;
        int i2 = 0;
        for (int i3 = 0; i3 < length; i3 += 3) {
            int zzB = zzB(i3);
            int i4 = this.zzc[i3];
            long j = 1048575 & zzB;
            int i5 = 37;
            switch (zzA(zzB)) {
                case 0:
                    i = i2 * 53;
                    zzc = zziz.zzc(Double.doubleToLongBits(zzlj.zza(obj, j)));
                    i2 = i + zzc;
                    break;
                case 1:
                    i = i2 * 53;
                    zzc = Float.floatToIntBits(zzlj.zzb(obj, j));
                    i2 = i + zzc;
                    break;
                case 2:
                    i = i2 * 53;
                    zzc = zziz.zzc(zzlj.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 3:
                    i = i2 * 53;
                    zzc = zziz.zzc(zzlj.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 4:
                    i = i2 * 53;
                    zzc = zzlj.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 5:
                    i = i2 * 53;
                    zzc = zziz.zzc(zzlj.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 6:
                    i = i2 * 53;
                    zzc = zzlj.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 7:
                    i = i2 * 53;
                    zzc = zziz.zza(zzlj.zzw(obj, j));
                    i2 = i + zzc;
                    break;
                case 8:
                    i = i2 * 53;
                    zzc = ((String) zzlj.zzf(obj, j)).hashCode();
                    i2 = i + zzc;
                    break;
                case 9:
                    Object zzf = zzlj.zzf(obj, j);
                    if (zzf != null) {
                        i5 = zzf.hashCode();
                    }
                    i2 = (i2 * 53) + i5;
                    break;
                case 10:
                    i = i2 * 53;
                    zzc = zzlj.zzf(obj, j).hashCode();
                    i2 = i + zzc;
                    break;
                case 11:
                    i = i2 * 53;
                    zzc = zzlj.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 12:
                    i = i2 * 53;
                    zzc = zzlj.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 13:
                    i = i2 * 53;
                    zzc = zzlj.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 14:
                    i = i2 * 53;
                    zzc = zziz.zzc(zzlj.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 15:
                    i = i2 * 53;
                    zzc = zzlj.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 16:
                    i = i2 * 53;
                    zzc = zziz.zzc(zzlj.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 17:
                    Object zzf2 = zzlj.zzf(obj, j);
                    if (zzf2 != null) {
                        i5 = zzf2.hashCode();
                    }
                    i2 = (i2 * 53) + i5;
                    break;
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                    i = i2 * 53;
                    zzc = zzlj.zzf(obj, j).hashCode();
                    i2 = i + zzc;
                    break;
                case 50:
                    i = i2 * 53;
                    zzc = zzlj.zzf(obj, j).hashCode();
                    i2 = i + zzc;
                    break;
                case 51:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zziz.zzc(Double.doubleToLongBits(zzn(obj, j)));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 52:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = Float.floatToIntBits(zzo(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 53:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zziz.zzc(zzC(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 54:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zziz.zzc(zzC(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 55:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzr(obj, j);
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 56:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zziz.zzc(zzC(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 57:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzr(obj, j);
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 58:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zziz.zza(zzQ(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 59:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = ((String) zzlj.zzf(obj, j)).hashCode();
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 60:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzlj.zzf(obj, j).hashCode();
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 61:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzlj.zzf(obj, j).hashCode();
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 62:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzr(obj, j);
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 63:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzr(obj, j);
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 64:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzr(obj, j);
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 65:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zziz.zzc(zzC(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 66:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzr(obj, j);
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 67:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zziz.zzc(zzC(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 68:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzlj.zzf(obj, j).hashCode();
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
            }
        }
        int hashCode = (i2 * 53) + this.zzn.zzc(obj).hashCode();
        return this.zzh ? (hashCode * 53) + this.zzo.zzb(obj).zza.hashCode() : hashCode;
    }

    final int zzc(Object obj, byte[] bArr, int i, int i2, int i3, zzhd zzhdVar) throws IOException {
        Unsafe unsafe;
        int i4;
        Object obj2;
        zzkc<T> zzkcVar;
        int i5;
        int i6;
        int i7;
        int i8;
        int i9;
        int i10;
        Object obj3;
        int i11;
        zzhd zzhdVar2;
        int i12;
        int i13;
        int i14;
        int i15;
        int i16;
        int i17;
        int i18;
        int i19;
        int i20;
        int i21;
        zzkc<T> zzkcVar2 = this;
        Object obj4 = obj;
        byte[] bArr2 = bArr;
        int i22 = i2;
        int i23 = i3;
        zzhd zzhdVar3 = zzhdVar;
        Unsafe unsafe2 = zzb;
        int i24 = i;
        int i25 = 0;
        int i26 = 0;
        int i27 = 0;
        int i28 = -1;
        int i29 = 1048575;
        while (true) {
            if (i24 < i22) {
                int i30 = i24 + 1;
                byte b = bArr2[i24];
                if (b < 0) {
                    int zzk = zzhe.zzk(b, bArr2, i30, zzhdVar3);
                    i5 = zzhdVar3.zza;
                    i30 = zzk;
                } else {
                    i5 = b;
                }
                int i31 = i5 >>> 3;
                int i32 = i5 & 7;
                int zzx = i31 > i28 ? zzkcVar2.zzx(i31, i26 / 3) : zzkcVar2.zzw(i31);
                if (zzx == -1) {
                    i6 = i31;
                    i7 = i30;
                    i8 = i5;
                    i9 = i27;
                    unsafe = unsafe2;
                    i4 = i23;
                    i10 = 0;
                } else {
                    int[] iArr = zzkcVar2.zzc;
                    int i33 = iArr[zzx + 1];
                    int zzA = zzA(i33);
                    int i34 = i30;
                    long j = i33 & 1048575;
                    if (zzA <= 17) {
                        int i35 = iArr[zzx + 2];
                        int i36 = 1 << (i35 >>> 20);
                        int i37 = i35 & 1048575;
                        if (i37 != i29) {
                            i12 = i5;
                            if (i29 != 1048575) {
                                unsafe2.putInt(obj4, i29, i27);
                            }
                            i27 = unsafe2.getInt(obj4, i37);
                            i13 = i37;
                        } else {
                            i12 = i5;
                            i13 = i29;
                        }
                        int i38 = i27;
                        switch (zzA) {
                            case 0:
                                i14 = zzx;
                                i6 = i31;
                                i15 = i34;
                                if (i32 != 1) {
                                    i34 = i15;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    zzlj.zzo(obj4, j, Double.longBitsToDouble(zzhe.zzo(bArr2, i15)));
                                    i24 = i15 + 8;
                                    i27 = i38 | i36;
                                    i28 = i6;
                                    i23 = i3;
                                    i26 = i14;
                                    i25 = i12;
                                    i29 = i13;
                                    i22 = i2;
                                }
                            case 1:
                                i14 = zzx;
                                i6 = i31;
                                i15 = i34;
                                if (i32 != 5) {
                                    i34 = i15;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    zzlj.zzp(obj4, j, Float.intBitsToFloat(zzhe.zzb(bArr2, i15)));
                                    i24 = i15 + 4;
                                    i27 = i38 | i36;
                                    i28 = i6;
                                    i23 = i3;
                                    i26 = i14;
                                    i25 = i12;
                                    i29 = i13;
                                    i22 = i2;
                                }
                            case 2:
                            case 3:
                                i14 = zzx;
                                i6 = i31;
                                i15 = i34;
                                if (i32 != 0) {
                                    i34 = i15;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    int zzm = zzhe.zzm(bArr2, i15, zzhdVar3);
                                    unsafe2.putLong(obj, j, zzhdVar3.zzb);
                                    i27 = i38 | i36;
                                    i28 = i6;
                                    i23 = i3;
                                    i24 = zzm;
                                    i26 = i14;
                                    i25 = i12;
                                    i29 = i13;
                                    i22 = i2;
                                }
                            case 4:
                            case 11:
                                i14 = zzx;
                                i6 = i31;
                                i15 = i34;
                                if (i32 != 0) {
                                    i34 = i15;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    i24 = zzhe.zzj(bArr2, i15, zzhdVar3);
                                    unsafe2.putInt(obj4, j, zzhdVar3.zza);
                                    i27 = i38 | i36;
                                    i28 = i6;
                                    i23 = i3;
                                    i26 = i14;
                                    i25 = i12;
                                    i29 = i13;
                                    i22 = i2;
                                }
                            case 5:
                            case 14:
                                int i39 = i12;
                                i6 = i31;
                                if (i32 != 1) {
                                    i14 = zzx;
                                    i12 = i39;
                                    i34 = i34;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    i14 = zzx;
                                    i12 = i39;
                                    i15 = i34;
                                    unsafe2.putLong(obj, j, zzhe.zzo(bArr2, i34));
                                    i24 = i15 + 8;
                                    i27 = i38 | i36;
                                    i28 = i6;
                                    i23 = i3;
                                    i26 = i14;
                                    i25 = i12;
                                    i29 = i13;
                                    i22 = i2;
                                }
                            case 6:
                            case 13:
                                i16 = i12;
                                i6 = i31;
                                i17 = i34;
                                if (i32 != 5) {
                                    i14 = zzx;
                                    i34 = i17;
                                    i12 = i16;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    unsafe2.putInt(obj4, j, zzhe.zzb(bArr2, i17));
                                    i24 = i17 + 4;
                                    i27 = i38 | i36;
                                    i26 = zzx;
                                    i25 = i16;
                                    i29 = i13;
                                    i28 = i6;
                                    i23 = i3;
                                }
                            case 7:
                                i16 = i12;
                                i6 = i31;
                                i17 = i34;
                                if (i32 != 0) {
                                    i14 = zzx;
                                    i34 = i17;
                                    i12 = i16;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    i24 = zzhe.zzm(bArr2, i17, zzhdVar3);
                                    zzlj.zzm(obj4, j, zzhdVar3.zzb != 0);
                                    i27 = i38 | i36;
                                    i26 = zzx;
                                    i25 = i16;
                                    i29 = i13;
                                    i28 = i6;
                                    i23 = i3;
                                }
                            case 8:
                                i16 = i12;
                                i6 = i31;
                                i17 = i34;
                                if (i32 != 2) {
                                    i14 = zzx;
                                    i34 = i17;
                                    i12 = i16;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    i24 = (536870912 & i33) == 0 ? zzhe.zzg(bArr2, i17, zzhdVar3) : zzhe.zzh(bArr2, i17, zzhdVar3);
                                    unsafe2.putObject(obj4, j, zzhdVar3.zzc);
                                    i27 = i38 | i36;
                                    i26 = zzx;
                                    i25 = i16;
                                    i29 = i13;
                                    i28 = i6;
                                    i23 = i3;
                                }
                            case 9:
                                i18 = zzx;
                                i16 = i12;
                                i6 = i31;
                                i19 = i34;
                                if (i32 != 2) {
                                    i34 = i19;
                                    i14 = i18;
                                    i12 = i16;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    i24 = zzhe.zzd(zzkcVar2.zzE(i18), bArr2, i19, i22, zzhdVar3);
                                    if ((i38 & i36) == 0) {
                                        unsafe2.putObject(obj4, j, zzhdVar3.zzc);
                                    } else {
                                        unsafe2.putObject(obj4, j, zziz.zzg(unsafe2.getObject(obj4, j), zzhdVar3.zzc));
                                    }
                                    i27 = i38 | i36;
                                    i28 = i6;
                                    i26 = i18;
                                    i25 = i16;
                                    i29 = i13;
                                    i23 = i3;
                                }
                            case 10:
                                i18 = zzx;
                                i16 = i12;
                                i6 = i31;
                                i19 = i34;
                                if (i32 != 2) {
                                    i34 = i19;
                                    i14 = i18;
                                    i12 = i16;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    i24 = zzhe.zza(bArr2, i19, zzhdVar3);
                                    unsafe2.putObject(obj4, j, zzhdVar3.zzc);
                                    i27 = i38 | i36;
                                    i28 = i6;
                                    i26 = i18;
                                    i25 = i16;
                                    i29 = i13;
                                    i23 = i3;
                                }
                            case 12:
                                i18 = zzx;
                                i16 = i12;
                                i6 = i31;
                                i19 = i34;
                                if (i32 != 0) {
                                    i34 = i19;
                                    i14 = i18;
                                    i12 = i16;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    i24 = zzhe.zzj(bArr2, i19, zzhdVar3);
                                    int i40 = zzhdVar3.zza;
                                    zziu zzD = zzkcVar2.zzD(i18);
                                    if (zzD == null || zzD.zza(i40)) {
                                        unsafe2.putInt(obj4, j, i40);
                                        i27 = i38 | i36;
                                        i28 = i6;
                                        i26 = i18;
                                        i25 = i16;
                                        i29 = i13;
                                        i23 = i3;
                                    } else {
                                        zzd(obj).zzh(i16, Long.valueOf(i40));
                                        i28 = i6;
                                        i27 = i38;
                                        i26 = i18;
                                        i25 = i16;
                                        i29 = i13;
                                        i23 = i3;
                                    }
                                }
                                break;
                            case 15:
                                i18 = zzx;
                                i16 = i12;
                                i6 = i31;
                                i19 = i34;
                                if (i32 != 0) {
                                    i34 = i19;
                                    i14 = i18;
                                    i12 = i16;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    i24 = zzhe.zzj(bArr2, i19, zzhdVar3);
                                    unsafe2.putInt(obj4, j, zzht.zzb(zzhdVar3.zza));
                                    i27 = i38 | i36;
                                    i28 = i6;
                                    i26 = i18;
                                    i25 = i16;
                                    i29 = i13;
                                    i23 = i3;
                                }
                            case 16:
                                if (i32 != 0) {
                                    i6 = i31;
                                    i14 = zzx;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    int zzm2 = zzhe.zzm(bArr2, i34, zzhdVar3);
                                    i18 = zzx;
                                    i16 = i12;
                                    unsafe2.putLong(obj, j, zzht.zzc(zzhdVar3.zzb));
                                    i27 = i38 | i36;
                                    i28 = i31;
                                    i24 = zzm2;
                                    i26 = i18;
                                    i25 = i16;
                                    i29 = i13;
                                    i23 = i3;
                                }
                            default:
                                i14 = zzx;
                                i6 = i31;
                                i15 = i34;
                                if (i32 != 3) {
                                    i34 = i15;
                                    i4 = i3;
                                    i9 = i38;
                                    unsafe = unsafe2;
                                    i8 = i12;
                                    i7 = i34;
                                    i29 = i13;
                                    i10 = i14;
                                    break;
                                } else {
                                    i24 = zzhe.zzc(zzkcVar2.zzE(i14), bArr, i15, i2, (i6 << 3) | 4, zzhdVar);
                                    if ((i38 & i36) == 0) {
                                        unsafe2.putObject(obj4, j, zzhdVar3.zzc);
                                    } else {
                                        unsafe2.putObject(obj4, j, zziz.zzg(unsafe2.getObject(obj4, j), zzhdVar3.zzc));
                                    }
                                    i27 = i38 | i36;
                                    bArr2 = bArr;
                                    i28 = i6;
                                    i23 = i3;
                                    i26 = i14;
                                    i25 = i12;
                                    i29 = i13;
                                    i22 = i2;
                                }
                        }
                    } else {
                        int i41 = zzx;
                        int i42 = i5;
                        if (zzA != 27) {
                            i9 = i27;
                            i20 = i29;
                            if (zzA <= 49) {
                                i6 = i31;
                                unsafe = unsafe2;
                                i10 = i41;
                                i24 = zzv(obj, bArr, i34, i2, i42, i31, i32, i41, i33, zzA, j, zzhdVar);
                                if (i24 != i34) {
                                    zzkcVar2 = this;
                                    obj4 = obj;
                                    bArr2 = bArr;
                                    i28 = i6;
                                    i22 = i2;
                                    i23 = i3;
                                    zzhdVar3 = zzhdVar;
                                    i25 = i42;
                                    i26 = i10;
                                    i27 = i9;
                                    i29 = i20;
                                    unsafe2 = unsafe;
                                } else {
                                    i4 = i3;
                                    i7 = i24;
                                    i8 = i42;
                                    i29 = i20;
                                }
                            } else {
                                i6 = i31;
                                unsafe = unsafe2;
                                i21 = i34;
                                i10 = i41;
                                if (zzA != 50) {
                                    i24 = zzt(obj, bArr, i21, i2, i42, i6, i32, i33, zzA, j, i10, zzhdVar);
                                    if (i24 != i21) {
                                        zzkcVar2 = this;
                                        obj4 = obj;
                                        bArr2 = bArr;
                                        i28 = i6;
                                        i22 = i2;
                                        i23 = i3;
                                        zzhdVar3 = zzhdVar;
                                        i25 = i42;
                                        i26 = i10;
                                        i27 = i9;
                                        i29 = i20;
                                        unsafe2 = unsafe;
                                    } else {
                                        i4 = i3;
                                        i7 = i24;
                                        i8 = i42;
                                        i29 = i20;
                                    }
                                } else if (i32 == 2) {
                                    i24 = zzs(obj, bArr, i21, i2, i10, j, zzhdVar);
                                    if (i24 != i21) {
                                        zzkcVar2 = this;
                                        obj4 = obj;
                                        bArr2 = bArr;
                                        i28 = i6;
                                        i22 = i2;
                                        i23 = i3;
                                        zzhdVar3 = zzhdVar;
                                        i25 = i42;
                                        i26 = i10;
                                        i27 = i9;
                                        i29 = i20;
                                        unsafe2 = unsafe;
                                    } else {
                                        i4 = i3;
                                        i7 = i24;
                                        i8 = i42;
                                        i29 = i20;
                                    }
                                }
                            }
                        } else if (i32 == 2) {
                            zziy zziyVar = (zziy) unsafe2.getObject(obj4, j);
                            if (!zziyVar.zzc()) {
                                int size = zziyVar.size();
                                zziyVar = zziyVar.zzd(size == 0 ? 10 : size + size);
                                unsafe2.putObject(obj4, j, zziyVar);
                            }
                            i25 = i42;
                            i13 = i29;
                            i24 = zzhe.zze(zzkcVar2.zzE(i41), i25, bArr, i34, i2, zziyVar, zzhdVar);
                            bArr2 = bArr;
                            i23 = i3;
                            i28 = i31;
                            i26 = i41;
                            i27 = i27;
                            i29 = i13;
                            i22 = i2;
                        } else {
                            i9 = i27;
                            i20 = i29;
                            i6 = i31;
                            unsafe = unsafe2;
                            i21 = i34;
                            i10 = i41;
                        }
                        i4 = i3;
                        i7 = i21;
                        i8 = i42;
                        i29 = i20;
                    }
                }
                if (i8 != i4 || i4 == 0) {
                    if (this.zzh) {
                        zzhdVar2 = zzhdVar;
                        if (zzhdVar2.zzd != zzic.zza()) {
                            i11 = i6;
                            if (zzhdVar2.zzd.zzb(this.zzg, i11) != null) {
                                zzin zzinVar = (zzin) obj;
                                zzinVar.zzc();
                                zzih zzihVar = zzinVar.zzb;
                                throw null;
                            }
                            i24 = zzhe.zzi(i8, bArr, i7, i2, zzd(obj), zzhdVar);
                            obj3 = obj;
                            i22 = i2;
                            i25 = i8;
                            zzkcVar2 = this;
                            zzhdVar3 = zzhdVar2;
                            i28 = i11;
                            obj4 = obj3;
                            i26 = i10;
                            i27 = i9;
                            unsafe2 = unsafe;
                            bArr2 = bArr;
                            i23 = i4;
                        } else {
                            obj3 = obj;
                            i11 = i6;
                        }
                    } else {
                        obj3 = obj;
                        i11 = i6;
                        zzhdVar2 = zzhdVar;
                    }
                    i24 = zzhe.zzi(i8, bArr, i7, i2, zzd(obj), zzhdVar);
                    i22 = i2;
                    i25 = i8;
                    zzkcVar2 = this;
                    zzhdVar3 = zzhdVar2;
                    i28 = i11;
                    obj4 = obj3;
                    i26 = i10;
                    i27 = i9;
                    unsafe2 = unsafe;
                    bArr2 = bArr;
                    i23 = i4;
                } else {
                    zzkcVar = this;
                    obj2 = obj;
                    i24 = i7;
                    i25 = i8;
                    i27 = i9;
                }
            } else {
                unsafe = unsafe2;
                i4 = i23;
                obj2 = obj4;
                zzkcVar = zzkcVar2;
            }
        }
        if (i29 != 1048575) {
            unsafe.putInt(obj2, i29, i27);
        }
        for (int i43 = zzkcVar.zzk; i43 < zzkcVar.zzl; i43++) {
            int i44 = zzkcVar.zzj[i43];
            int i45 = zzkcVar.zzc[i44];
            Object zzf = zzlj.zzf(obj2, zzkcVar.zzB(i44) & 1048575);
            if (zzf != null && zzkcVar.zzD(i44) != null) {
                throw null;
            }
        }
        if (i4 == 0) {
            if (i24 != i2) {
                throw zzjb.zze();
            }
        } else if (i24 > i2 || i25 != i4) {
            throw zzjb.zze();
        }
        return i24;
    }

    @Override
    public final Object zze() {
        return ((zzir) this.zzg).zzg(4, null, null);
    }

    @Override
    public final void zzf(Object obj) {
        int i;
        int i2 = this.zzk;
        while (true) {
            i = this.zzl;
            if (i2 >= i) {
                break;
            }
            long zzB = zzB(this.zzj[i2]) & 1048575;
            Object zzf = zzlj.zzf(obj, zzB);
            if (zzf != null) {
                ((zzjt) zzf).zzc();
                zzlj.zzs(obj, zzB, zzf);
            }
            i2++;
        }
        int length = this.zzj.length;
        while (i < length) {
            this.zzm.zza(obj, this.zzj[i]);
            i++;
        }
        this.zzn.zzg(obj);
        if (this.zzh) {
            this.zzo.zze(obj);
        }
    }

    @Override
    public final void zzh(Object obj, byte[] bArr, int i, int i2, zzhd zzhdVar) throws IOException {
        if (this.zzi) {
            zzu(obj, bArr, i, i2, zzhdVar);
        } else {
            zzc(obj, bArr, i, i2, 0, zzhdVar);
        }
    }

    @Override
    public final boolean zzi(Object obj, Object obj2) {
        boolean zzH;
        int length = this.zzc.length;
        for (int i = 0; i < length; i += 3) {
            int zzB = zzB(i);
            long j = zzB & 1048575;
            switch (zzA(zzB)) {
                case 0:
                    if (zzL(obj, obj2, i) && Double.doubleToLongBits(zzlj.zza(obj, j)) == Double.doubleToLongBits(zzlj.zza(obj2, j))) {
                        continue;
                    }
                    return false;
                case 1:
                    if (zzL(obj, obj2, i) && Float.floatToIntBits(zzlj.zzb(obj, j)) == Float.floatToIntBits(zzlj.zzb(obj2, j))) {
                        continue;
                    }
                    return false;
                case 2:
                    if (zzL(obj, obj2, i) && zzlj.zzd(obj, j) == zzlj.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 3:
                    if (zzL(obj, obj2, i) && zzlj.zzd(obj, j) == zzlj.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 4:
                    if (zzL(obj, obj2, i) && zzlj.zzc(obj, j) == zzlj.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 5:
                    if (zzL(obj, obj2, i) && zzlj.zzd(obj, j) == zzlj.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 6:
                    if (zzL(obj, obj2, i) && zzlj.zzc(obj, j) == zzlj.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 7:
                    if (zzL(obj, obj2, i) && zzlj.zzw(obj, j) == zzlj.zzw(obj2, j)) {
                        continue;
                    }
                    return false;
                case 8:
                    if (zzL(obj, obj2, i) && zzkn.zzH(zzlj.zzf(obj, j), zzlj.zzf(obj2, j))) {
                        continue;
                    }
                    return false;
                case 9:
                    if (zzL(obj, obj2, i) && zzkn.zzH(zzlj.zzf(obj, j), zzlj.zzf(obj2, j))) {
                        continue;
                    }
                    return false;
                case 10:
                    if (zzL(obj, obj2, i) && zzkn.zzH(zzlj.zzf(obj, j), zzlj.zzf(obj2, j))) {
                        continue;
                    }
                    return false;
                case 11:
                    if (zzL(obj, obj2, i) && zzlj.zzc(obj, j) == zzlj.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 12:
                    if (zzL(obj, obj2, i) && zzlj.zzc(obj, j) == zzlj.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 13:
                    if (zzL(obj, obj2, i) && zzlj.zzc(obj, j) == zzlj.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 14:
                    if (zzL(obj, obj2, i) && zzlj.zzd(obj, j) == zzlj.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 15:
                    if (zzL(obj, obj2, i) && zzlj.zzc(obj, j) == zzlj.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 16:
                    if (zzL(obj, obj2, i) && zzlj.zzd(obj, j) == zzlj.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 17:
                    if (zzL(obj, obj2, i) && zzkn.zzH(zzlj.zzf(obj, j), zzlj.zzf(obj2, j))) {
                        continue;
                    }
                    return false;
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                    zzH = zzkn.zzH(zzlj.zzf(obj, j), zzlj.zzf(obj2, j));
                    break;
                case 50:
                    zzH = zzkn.zzH(zzlj.zzf(obj, j), zzlj.zzf(obj2, j));
                    break;
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 57:
                case 58:
                case 59:
                case 60:
                case 61:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                case 68:
                    long zzy = zzy(i) & 1048575;
                    if (zzlj.zzc(obj, zzy) == zzlj.zzc(obj2, zzy) && zzkn.zzH(zzlj.zzf(obj, j), zzlj.zzf(obj2, j))) {
                        continue;
                    }
                    return false;
                default:
            }
            if (!zzH) {
                return false;
            }
        }
        if (!this.zzn.zzc(obj).equals(this.zzn.zzc(obj2))) {
            return false;
        }
        if (this.zzh) {
            return this.zzo.zzb(obj).equals(this.zzo.zzb(obj2));
        }
        return true;
    }

    @Override
    public final boolean zzj(Object obj) {
        int i;
        int i2;
        int i3 = 1048575;
        int i4 = 0;
        int i5 = 0;
        while (i5 < this.zzk) {
            int i6 = this.zzj[i5];
            int i7 = this.zzc[i6];
            int zzB = zzB(i6);
            int i8 = this.zzc[i6 + 2];
            int i9 = i8 & 1048575;
            int i10 = 1 << (i8 >>> 20);
            if (i9 != i3) {
                if (i9 != 1048575) {
                    i4 = zzb.getInt(obj, i9);
                }
                i2 = i4;
                i = i9;
            } else {
                i = i3;
                i2 = i4;
            }
            if ((268435456 & zzB) != 0 && !zzN(obj, i6, i, i2, i10)) {
                return false;
            }
            int zzA = zzA(zzB);
            if (zzA != 9 && zzA != 17) {
                if (zzA != 27) {
                    if (zzA == 60 || zzA == 68) {
                        if (zzP(obj, i7, i6) && !zzO(obj, zzB, zzE(i6))) {
                            return false;
                        }
                    } else if (zzA != 49) {
                        if (zzA == 50 && !((zzjt) zzlj.zzf(obj, zzB & 1048575)).isEmpty()) {
                            throw null;
                        }
                    }
                }
                List list = (List) zzlj.zzf(obj, zzB & 1048575);
                if (list.isEmpty()) {
                    continue;
                } else {
                    zzkl zzE = zzE(i6);
                    for (int i11 = 0; i11 < list.size(); i11++) {
                        if (!zzE.zzj(list.get(i11))) {
                            return false;
                        }
                    }
                }
            } else if (zzN(obj, i6, i, i2, i10) && !zzO(obj, zzB, zzE(i6))) {
                return false;
            }
            i5++;
            i3 = i;
            i4 = i2;
        }
        return !this.zzh || this.zzo.zzb(obj).zzl();
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:277:0x0507  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final void zzm(Object obj, zzhy zzhyVar) throws IOException {
        Iterator it;
        Map.Entry entry;
        int length;
        int i;
        if (!this.zzi) {
            zzR(obj, zzhyVar);
            return;
        }
        if (this.zzh) {
            zzih zzb2 = this.zzo.zzb(obj);
            if (!zzb2.zza.isEmpty()) {
                it = zzb2.zzg();
                entry = (Map.Entry) it.next();
                length = this.zzc.length;
                for (i = 0; i < length; i += 3) {
                    int zzB = zzB(i);
                    int i2 = this.zzc[i];
                    while (entry != null && this.zzo.zza(entry) <= i2) {
                        this.zzo.zzg(zzhyVar, entry);
                        entry = it.hasNext() ? (Map.Entry) it.next() : null;
                    }
                    switch (zzA(zzB)) {
                        case 0:
                            if (zzM(obj, i)) {
                                zzhyVar.zzf(i2, zzlj.zza(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 1:
                            if (zzM(obj, i)) {
                                zzhyVar.zzo(i2, zzlj.zzb(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 2:
                            if (zzM(obj, i)) {
                                zzhyVar.zzt(i2, zzlj.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 3:
                            if (zzM(obj, i)) {
                                zzhyVar.zzK(i2, zzlj.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 4:
                            if (zzM(obj, i)) {
                                zzhyVar.zzr(i2, zzlj.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 5:
                            if (zzM(obj, i)) {
                                zzhyVar.zzm(i2, zzlj.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 6:
                            if (zzM(obj, i)) {
                                zzhyVar.zzk(i2, zzlj.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 7:
                            if (zzM(obj, i)) {
                                zzhyVar.zzb(i2, zzlj.zzw(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 8:
                            if (zzM(obj, i)) {
                                zzT(i2, zzlj.zzf(obj, zzB & 1048575), zzhyVar);
                                break;
                            } else {
                                break;
                            }
                        case 9:
                            if (zzM(obj, i)) {
                                zzhyVar.zzv(i2, zzlj.zzf(obj, zzB & 1048575), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 10:
                            if (zzM(obj, i)) {
                                zzhyVar.zzd(i2, (zzhq) zzlj.zzf(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 11:
                            if (zzM(obj, i)) {
                                zzhyVar.zzI(i2, zzlj.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 12:
                            if (zzM(obj, i)) {
                                zzhyVar.zzi(i2, zzlj.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 13:
                            if (zzM(obj, i)) {
                                zzhyVar.zzx(i2, zzlj.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 14:
                            if (zzM(obj, i)) {
                                zzhyVar.zzz(i2, zzlj.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 15:
                            if (zzM(obj, i)) {
                                zzhyVar.zzB(i2, zzlj.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 16:
                            if (zzM(obj, i)) {
                                zzhyVar.zzD(i2, zzlj.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 17:
                            if (zzM(obj, i)) {
                                zzhyVar.zzq(i2, zzlj.zzf(obj, zzB & 1048575), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 18:
                            zzkn.zzL(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 19:
                            zzkn.zzP(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 20:
                            zzkn.zzS(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 21:
                            zzkn.zzaa(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 22:
                            zzkn.zzR(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 23:
                            zzkn.zzO(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 24:
                            zzkn.zzN(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 25:
                            zzkn.zzJ(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 26:
                            zzkn.zzY(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar);
                            break;
                        case 27:
                            zzkn.zzT(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, zzE(i));
                            break;
                        case 28:
                            zzkn.zzK(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar);
                            break;
                        case 29:
                            zzkn.zzZ(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 30:
                            zzkn.zzM(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 31:
                            zzkn.zzU(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 32:
                            zzkn.zzV(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 33:
                            zzkn.zzW(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 34:
                            zzkn.zzX(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, false);
                            break;
                        case 35:
                            zzkn.zzL(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 36:
                            zzkn.zzP(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 37:
                            zzkn.zzS(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 38:
                            zzkn.zzaa(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 39:
                            zzkn.zzR(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 40:
                            zzkn.zzO(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 41:
                            zzkn.zzN(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 42:
                            zzkn.zzJ(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 43:
                            zzkn.zzZ(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 44:
                            zzkn.zzM(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 45:
                            zzkn.zzU(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 46:
                            zzkn.zzV(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 47:
                            zzkn.zzW(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 48:
                            zzkn.zzX(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, true);
                            break;
                        case 49:
                            zzkn.zzQ(this.zzc[i], (List) zzlj.zzf(obj, zzB & 1048575), zzhyVar, zzE(i));
                            break;
                        case 50:
                            zzS(zzhyVar, i2, zzlj.zzf(obj, zzB & 1048575), i);
                            break;
                        case 51:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzf(i2, zzn(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 52:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzo(i2, zzo(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 53:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzt(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 54:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzK(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 55:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzr(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 56:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzm(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 57:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzk(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 58:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzb(i2, zzQ(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 59:
                            if (zzP(obj, i2, i)) {
                                zzT(i2, zzlj.zzf(obj, zzB & 1048575), zzhyVar);
                                break;
                            } else {
                                break;
                            }
                        case 60:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzv(i2, zzlj.zzf(obj, zzB & 1048575), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 61:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzd(i2, (zzhq) zzlj.zzf(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 62:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzI(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 63:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzi(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 64:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzx(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 65:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzz(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 66:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzB(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 67:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzD(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 68:
                            if (zzP(obj, i2, i)) {
                                zzhyVar.zzq(i2, zzlj.zzf(obj, zzB & 1048575), zzE(i));
                                break;
                            } else {
                                break;
                            }
                    }
                }
                while (entry != null) {
                    this.zzo.zzg(zzhyVar, entry);
                    entry = it.hasNext() ? (Map.Entry) it.next() : null;
                }
                zzkz zzkzVar = this.zzn;
                zzkzVar.zzj(zzkzVar.zzc(obj), zzhyVar);
            }
        }
        it = null;
        entry = null;
        length = this.zzc.length;
        while (i < length) {
        }
        while (entry != null) {
        }
        zzkz zzkzVar2 = this.zzn;
        zzkzVar2.zzj(zzkzVar2.zzc(obj), zzhyVar);
    }

    @Override
    public final void zzg(Object obj, Object obj2) {
        Objects.requireNonNull(obj2);
        for (int i = 0; i < this.zzc.length; i += 3) {
            int zzB = zzB(i);
            long j = 1048575 & zzB;
            int i2 = this.zzc[i];
            switch (zzA(zzB)) {
                case 0:
                    if (zzM(obj2, i)) {
                        zzlj.zzo(obj, j, zzlj.zza(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 1:
                    if (zzM(obj2, i)) {
                        zzlj.zzp(obj, j, zzlj.zzb(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 2:
                    if (zzM(obj2, i)) {
                        zzlj.zzr(obj, j, zzlj.zzd(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 3:
                    if (zzM(obj2, i)) {
                        zzlj.zzr(obj, j, zzlj.zzd(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 4:
                    if (zzM(obj2, i)) {
                        zzlj.zzq(obj, j, zzlj.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 5:
                    if (zzM(obj2, i)) {
                        zzlj.zzr(obj, j, zzlj.zzd(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 6:
                    if (zzM(obj2, i)) {
                        zzlj.zzq(obj, j, zzlj.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 7:
                    if (zzM(obj2, i)) {
                        zzlj.zzm(obj, j, zzlj.zzw(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 8:
                    if (zzM(obj2, i)) {
                        zzlj.zzs(obj, j, zzlj.zzf(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 9:
                    zzH(obj, obj2, i);
                    break;
                case 10:
                    if (zzM(obj2, i)) {
                        zzlj.zzs(obj, j, zzlj.zzf(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 11:
                    if (zzM(obj2, i)) {
                        zzlj.zzq(obj, j, zzlj.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 12:
                    if (zzM(obj2, i)) {
                        zzlj.zzq(obj, j, zzlj.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 13:
                    if (zzM(obj2, i)) {
                        zzlj.zzq(obj, j, zzlj.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 14:
                    if (zzM(obj2, i)) {
                        zzlj.zzr(obj, j, zzlj.zzd(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 15:
                    if (zzM(obj2, i)) {
                        zzlj.zzq(obj, j, zzlj.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 16:
                    if (zzM(obj2, i)) {
                        zzlj.zzr(obj, j, zzlj.zzd(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 17:
                    zzH(obj, obj2, i);
                    break;
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                    this.zzm.zzb(obj, obj2, j);
                    break;
                case 50:
                    zzkn.zzI(this.zzq, obj, obj2, j);
                    break;
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 57:
                case 58:
                case 59:
                    if (zzP(obj2, i2, i)) {
                        zzlj.zzs(obj, j, zzlj.zzf(obj2, j));
                        zzK(obj, i2, i);
                        break;
                    } else {
                        break;
                    }
                case 60:
                    zzI(obj, obj2, i);
                    break;
                case 61:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                    if (zzP(obj2, i2, i)) {
                        zzlj.zzs(obj, j, zzlj.zzf(obj2, j));
                        zzK(obj, i2, i);
                        break;
                    } else {
                        break;
                    }
                case 68:
                    zzI(obj, obj2, i);
                    break;
            }
        }
        zzkn.zzF(this.zzn, obj, obj2);
        if (this.zzh) {
            zzkn.zzE(this.zzo, obj, obj2);
        }
    }
}
