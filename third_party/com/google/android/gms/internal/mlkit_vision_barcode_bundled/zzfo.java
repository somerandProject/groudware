package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.io.IOException;
import java.lang.reflect.Field;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import sun.misc.Unsafe;

final class zzfo<T> implements zzgb<T> {
    private static final int[] zza = new int[0];
    private static final Unsafe zzb = zzgz.zzg();
    private final int[] zzc;
    private final Object[] zzd;
    private final int zze;
    private final int zzf;
    private final zzfl zzg;
    private final boolean zzh;
    private final boolean zzi;
    private final int[] zzj;
    private final int zzk;
    private final int zzl;
    private final zzez zzm;
    private final zzgp zzn;
    private final zzdo zzo;
    private final zzfr zzp;
    private final zzfg zzq;

    private zzfo(int[] iArr, Object[] objArr, int i, int i2, zzfl zzflVar, boolean z, boolean z2, int[] iArr2, int i3, int i4, zzfr zzfrVar, zzez zzezVar, zzgp zzgpVar, zzdo zzdoVar, zzfg zzfgVar, byte[] bArr) {
        this.zzc = iArr;
        this.zzd = objArr;
        this.zze = i;
        this.zzf = i2;
        this.zzi = z;
        boolean z3 = false;
        if (zzdoVar != null && zzdoVar.zzf(zzflVar)) {
            z3 = true;
        }
        this.zzh = z3;
        this.zzj = iArr2;
        this.zzk = i3;
        this.zzl = i4;
        this.zzp = zzfrVar;
        this.zzm = zzezVar;
        this.zzn = zzgpVar;
        this.zzo = zzdoVar;
        this.zzg = zzflVar;
        this.zzq = zzfgVar;
    }

    private static int zzA(int i) {
        return (i >>> 20) & 255;
    }

    private final int zzB(int i) {
        return this.zzc[i + 1];
    }

    private static long zzC(Object obj, long j) {
        return ((Long) zzgz.zzf(obj, j)).longValue();
    }

    private final zzeg zzD(int i) {
        int i2 = i / 3;
        return (zzeg) this.zzd[i2 + i2 + 1];
    }

    private final zzgb zzE(int i) {
        int i2 = i / 3;
        int i3 = i2 + i2;
        zzgb zzgbVar = (zzgb) this.zzd[i3];
        if (zzgbVar != null) {
            return zzgbVar;
        }
        zzgb zzb2 = zzfu.zza().zzb((Class) this.zzd[i3 + 1]);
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
            Object zzf = zzgz.zzf(obj, zzB);
            Object zzf2 = zzgz.zzf(obj2, zzB);
            if (zzf != null && zzf2 != null) {
                zzgz.zzs(obj, zzB, zzel.zzg(zzf, zzf2));
                zzJ(obj, i);
            } else if (zzf2 != null) {
                zzgz.zzs(obj, zzB, zzf2);
                zzJ(obj, i);
            }
        }
    }

    private final void zzI(Object obj, Object obj2, int i) {
        int zzB = zzB(i);
        int i2 = this.zzc[i];
        long j = zzB & 1048575;
        if (zzP(obj2, i2, i)) {
            Object zzf = zzP(obj, i2, i) ? zzgz.zzf(obj, j) : null;
            Object zzf2 = zzgz.zzf(obj2, j);
            if (zzf != null && zzf2 != null) {
                zzgz.zzs(obj, j, zzel.zzg(zzf, zzf2));
                zzK(obj, i2, i);
            } else if (zzf2 != null) {
                zzgz.zzs(obj, j, zzf2);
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
        zzgz.zzq(obj, j, (1 << (zzy >>> 20)) | zzgz.zzc(obj, j));
    }

    private final void zzK(Object obj, int i, int i2) {
        zzgz.zzq(obj, zzy(i2) & 1048575, i);
    }

    private final boolean zzL(Object obj, Object obj2, int i) {
        return zzM(obj, i) == zzM(obj2, i);
    }

    private final boolean zzM(Object obj, int i) {
        int zzy = zzy(i);
        long j = zzy & 1048575;
        if (j != 1048575) {
            return (zzgz.zzc(obj, j) & (1 << (zzy >>> 20))) != 0;
        }
        int zzB = zzB(i);
        long j2 = zzB & 1048575;
        switch (zzA(zzB)) {
            case 0:
                return Double.doubleToRawLongBits(zzgz.zza(obj, j2)) != 0;
            case 1:
                return Float.floatToRawIntBits(zzgz.zzb(obj, j2)) != 0;
            case 2:
                return zzgz.zzd(obj, j2) != 0;
            case 3:
                return zzgz.zzd(obj, j2) != 0;
            case 4:
                return zzgz.zzc(obj, j2) != 0;
            case 5:
                return zzgz.zzd(obj, j2) != 0;
            case 6:
                return zzgz.zzc(obj, j2) != 0;
            case 7:
                return zzgz.zzw(obj, j2);
            case 8:
                Object zzf = zzgz.zzf(obj, j2);
                if (zzf instanceof String) {
                    return !((String) zzf).isEmpty();
                }
                if (zzf instanceof zzdb) {
                    return !zzdb.zzb.equals(zzf);
                }
                throw new IllegalArgumentException();
            case 9:
                return zzgz.zzf(obj, j2) != null;
            case 10:
                return !zzdb.zzb.equals(zzgz.zzf(obj, j2));
            case 11:
                return zzgz.zzc(obj, j2) != 0;
            case 12:
                return zzgz.zzc(obj, j2) != 0;
            case 13:
                return zzgz.zzc(obj, j2) != 0;
            case 14:
                return zzgz.zzd(obj, j2) != 0;
            case 15:
                return zzgz.zzc(obj, j2) != 0;
            case 16:
                return zzgz.zzd(obj, j2) != 0;
            case 17:
                return zzgz.zzf(obj, j2) != null;
            default:
                throw new IllegalArgumentException();
        }
    }

    private final boolean zzN(Object obj, int i, int i2, int i3, int i4) {
        return i2 == 1048575 ? zzM(obj, i) : (i3 & i4) != 0;
    }

    private static boolean zzO(Object obj, int i, zzgb zzgbVar) {
        return zzgbVar.zzj(zzgz.zzf(obj, i & 1048575));
    }

    private final boolean zzP(Object obj, int i, int i2) {
        return zzgz.zzc(obj, (long) (zzy(i2) & 1048575)) == i;
    }

    private static boolean zzQ(Object obj, long j) {
        return ((Boolean) zzgz.zzf(obj, j)).booleanValue();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:216:0x0489  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0031  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private final void zzR(Object obj, zzdj zzdjVar) throws IOException {
        Iterator it;
        Map.Entry entry;
        int length;
        int i;
        int i2;
        boolean z;
        if (this.zzh) {
            zzds zzb2 = this.zzo.zzb(obj);
            if (!zzb2.zza.isEmpty()) {
                it = zzb2.zzf();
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
                        this.zzo.zzg(zzdjVar, entry);
                        entry = it.hasNext() ? (Map.Entry) it.next() : null;
                    }
                    long j = zzB & 1048575;
                    switch (zzA) {
                        case 0:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzf(i5, zzgz.zza(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 1:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzo(i5, zzgz.zzb(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 2:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzt(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 3:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzK(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 4:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzr(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 5:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzm(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 6:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzk(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 7:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzb(i5, zzgz.zzw(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 8:
                            if ((i2 & i4) != 0) {
                                zzT(i5, unsafe.getObject(obj, j), zzdjVar);
                                break;
                            } else {
                                break;
                            }
                        case 9:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzv(i5, unsafe.getObject(obj, j), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 10:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzd(i5, (zzdb) unsafe.getObject(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 11:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzI(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 12:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzi(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 13:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzx(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 14:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzz(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 15:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzB(i5, unsafe.getInt(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 16:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzD(i5, unsafe.getLong(obj, j));
                                break;
                            } else {
                                break;
                            }
                        case 17:
                            if ((i2 & i4) != 0) {
                                zzdjVar.zzq(i5, unsafe.getObject(obj, j), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 18:
                            z = false;
                            zzgd.zzL(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 19:
                            z = false;
                            zzgd.zzP(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 20:
                            z = false;
                            zzgd.zzS(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 21:
                            z = false;
                            zzgd.zzaa(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 22:
                            z = false;
                            zzgd.zzR(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 23:
                            z = false;
                            zzgd.zzO(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 24:
                            z = false;
                            zzgd.zzN(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 25:
                            z = false;
                            zzgd.zzJ(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 26:
                            zzgd.zzY(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar);
                            break;
                        case 27:
                            zzgd.zzT(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, zzE(i));
                            break;
                        case 28:
                            zzgd.zzK(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar);
                            break;
                        case 29:
                            z = false;
                            zzgd.zzZ(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 30:
                            z = false;
                            zzgd.zzM(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 31:
                            z = false;
                            zzgd.zzU(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 32:
                            z = false;
                            zzgd.zzV(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 33:
                            z = false;
                            zzgd.zzW(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 34:
                            z = false;
                            zzgd.zzX(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, false);
                            break;
                        case 35:
                            zzgd.zzL(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 36:
                            zzgd.zzP(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 37:
                            zzgd.zzS(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 38:
                            zzgd.zzaa(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 39:
                            zzgd.zzR(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 40:
                            zzgd.zzO(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 41:
                            zzgd.zzN(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 42:
                            zzgd.zzJ(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 43:
                            zzgd.zzZ(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 44:
                            zzgd.zzM(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 45:
                            zzgd.zzU(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 46:
                            zzgd.zzV(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 47:
                            zzgd.zzW(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 48:
                            zzgd.zzX(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, true);
                            break;
                        case 49:
                            zzgd.zzQ(this.zzc[i], (List) unsafe.getObject(obj, j), zzdjVar, zzE(i));
                            break;
                        case 50:
                            zzS(zzdjVar, i5, unsafe.getObject(obj, j), i);
                            break;
                        case 51:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzf(i5, zzn(obj, j));
                            }
                            break;
                        case 52:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzo(i5, zzo(obj, j));
                            }
                            break;
                        case 53:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzt(i5, zzC(obj, j));
                            }
                            break;
                        case 54:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzK(i5, zzC(obj, j));
                            }
                            break;
                        case 55:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzr(i5, zzr(obj, j));
                            }
                            break;
                        case 56:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzm(i5, zzC(obj, j));
                            }
                            break;
                        case 57:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzk(i5, zzr(obj, j));
                            }
                            break;
                        case 58:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzb(i5, zzQ(obj, j));
                            }
                            break;
                        case 59:
                            if (zzP(obj, i5, i)) {
                                zzT(i5, unsafe.getObject(obj, j), zzdjVar);
                            }
                            break;
                        case 60:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzv(i5, unsafe.getObject(obj, j), zzE(i));
                            }
                            break;
                        case 61:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzd(i5, (zzdb) unsafe.getObject(obj, j));
                            }
                            break;
                        case 62:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzI(i5, zzr(obj, j));
                            }
                            break;
                        case 63:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzi(i5, zzr(obj, j));
                            }
                            break;
                        case 64:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzx(i5, zzr(obj, j));
                            }
                            break;
                        case 65:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzz(i5, zzC(obj, j));
                            }
                            break;
                        case 66:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzB(i5, zzr(obj, j));
                            }
                            break;
                        case 67:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzD(i5, zzC(obj, j));
                            }
                            break;
                        case 68:
                            if (zzP(obj, i5, i)) {
                                zzdjVar.zzq(i5, unsafe.getObject(obj, j), zzE(i));
                            }
                            break;
                    }
                }
                while (entry != null) {
                    this.zzo.zzg(zzdjVar, entry);
                    entry = it.hasNext() ? (Map.Entry) it.next() : null;
                }
                zzgp zzgpVar = this.zzn;
                zzgpVar.zzj(zzgpVar.zzc(obj), zzdjVar);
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
        zzgp zzgpVar2 = this.zzn;
        zzgpVar2.zzj(zzgpVar2.zzc(obj), zzdjVar);
    }

    private final void zzS(zzdj zzdjVar, int i, Object obj, int i2) throws IOException {
        if (obj == null) {
            return;
        }
        throw null;
    }

    private static final void zzT(int i, Object obj, zzdj zzdjVar) throws IOException {
        if (obj instanceof String) {
            zzdjVar.zzG(i, (String) obj);
        } else {
            zzdjVar.zzd(i, (zzdb) obj);
        }
    }

    static zzgq zzd(Object obj) {
        zzec zzecVar = (zzec) obj;
        zzgq zzgqVar = zzecVar.zzc;
        if (zzgqVar != zzgq.zzc()) {
            return zzgqVar;
        }
        zzgq zze = zzgq.zze();
        zzecVar.zzc = zze;
        return zze;
    }

    static zzfo zzk(Class cls, zzfi zzfiVar, zzfr zzfrVar, zzez zzezVar, zzgp zzgpVar, zzdo zzdoVar, zzfg zzfgVar) {
        if (zzfiVar instanceof zzfw) {
            return zzl((zzfw) zzfiVar, zzfrVar, zzezVar, zzgpVar, zzdoVar, zzfgVar);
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
    static zzfo zzl(zzfw zzfwVar, zzfr zzfrVar, zzez zzezVar, zzgp zzgpVar, zzdo zzdoVar, zzfg zzfgVar) {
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
        boolean z = zzfwVar.zzc() == 2;
        String zzd = zzfwVar.zzd();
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
        Object[] zze = zzfwVar.zze();
        Class<?> cls2 = zzfwVar.zza().getClass();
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
        return new zzfo(iArr3, objArr2, charAt, i4, zzfwVar.zza(), z, false, iArr, charAt3, i59, zzfrVar, zzezVar, zzgpVar, zzdoVar, zzfgVar, null);
    }

    private static double zzn(Object obj, long j) {
        return ((Double) zzgz.zzf(obj, j)).doubleValue();
    }

    private static float zzo(Object obj, long j) {
        return ((Float) zzgz.zzf(obj, j)).floatValue();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private final int zzp(Object obj) {
        int i;
        int zzD;
        int zzD2;
        int zzD3;
        int zzE;
        int zzD4;
        int zzx;
        int zzD5;
        int zzD6;
        int zzd;
        int zzD7;
        int i2;
        int zzu;
        boolean z;
        int zzd2;
        int zzi;
        int zzC;
        int zzD8;
        int i3;
        int zzD9;
        int zzD10;
        int zzD11;
        int zzE2;
        int zzD12;
        int zzd3;
        int zzD13;
        int i4;
        Unsafe unsafe = zzb;
        int i5 = 1048575;
        int i6 = 1048575;
        int i7 = 0;
        int i8 = 0;
        int i9 = 0;
        while (i7 < this.zzc.length) {
            int zzB = zzB(i7);
            int[] iArr = this.zzc;
            int i10 = iArr[i7];
            int zzA = zzA(zzB);
            if (zzA <= 17) {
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
            long j = zzB & i5;
            switch (zzA) {
                case 0:
                    if ((i9 & i) != 0) {
                        zzD = zzdi.zzD(i10 << 3);
                        zzD5 = zzD + 8;
                        i8 += zzD5;
                        break;
                    } else {
                        break;
                    }
                case 1:
                    if ((i9 & i) != 0) {
                        zzD2 = zzdi.zzD(i10 << 3);
                        zzD5 = zzD2 + 4;
                        i8 += zzD5;
                        break;
                    } else {
                        break;
                    }
                case 2:
                    if ((i9 & i) != 0) {
                        long j2 = unsafe.getLong(obj, j);
                        zzD3 = zzdi.zzD(i10 << 3);
                        zzE = zzdi.zzE(j2);
                        i8 += zzD3 + zzE;
                        break;
                    } else {
                        break;
                    }
                case 3:
                    if ((i9 & i) != 0) {
                        long j3 = unsafe.getLong(obj, j);
                        zzD3 = zzdi.zzD(i10 << 3);
                        zzE = zzdi.zzE(j3);
                        i8 += zzD3 + zzE;
                        break;
                    } else {
                        break;
                    }
                case 4:
                    if ((i9 & i) != 0) {
                        int i13 = unsafe.getInt(obj, j);
                        zzD4 = zzdi.zzD(i10 << 3);
                        zzx = zzdi.zzx(i13);
                        i2 = zzD4 + zzx;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 5:
                    if ((i9 & i) != 0) {
                        zzD = zzdi.zzD(i10 << 3);
                        zzD5 = zzD + 8;
                        i8 += zzD5;
                        break;
                    } else {
                        break;
                    }
                case 6:
                    if ((i9 & i) != 0) {
                        zzD2 = zzdi.zzD(i10 << 3);
                        zzD5 = zzD2 + 4;
                        i8 += zzD5;
                        break;
                    } else {
                        break;
                    }
                case 7:
                    if ((i9 & i) != 0) {
                        zzD5 = zzdi.zzD(i10 << 3) + 1;
                        i8 += zzD5;
                        break;
                    } else {
                        break;
                    }
                case 8:
                    if ((i9 & i) == 0) {
                        break;
                    } else {
                        Object object = unsafe.getObject(obj, j);
                        if (object instanceof zzdb) {
                            zzD6 = zzdi.zzD(i10 << 3);
                            zzd = ((zzdb) object).zzd();
                            zzD7 = zzdi.zzD(zzd);
                            i2 = zzD6 + zzD7 + zzd;
                            i8 += i2;
                            break;
                        } else {
                            zzD4 = zzdi.zzD(i10 << 3);
                            zzx = zzdi.zzB((String) object);
                            i2 = zzD4 + zzx;
                            i8 += i2;
                        }
                    }
                case 9:
                    if ((i9 & i) != 0) {
                        zzD5 = zzgd.zzo(i10, unsafe.getObject(obj, j), zzE(i7));
                        i8 += zzD5;
                        break;
                    } else {
                        break;
                    }
                case 10:
                    if ((i9 & i) != 0) {
                        zzdb zzdbVar = (zzdb) unsafe.getObject(obj, j);
                        zzD6 = zzdi.zzD(i10 << 3);
                        zzd = zzdbVar.zzd();
                        zzD7 = zzdi.zzD(zzd);
                        i2 = zzD6 + zzD7 + zzd;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 11:
                    if ((i9 & i) != 0) {
                        int i14 = unsafe.getInt(obj, j);
                        zzD4 = zzdi.zzD(i10 << 3);
                        zzx = zzdi.zzD(i14);
                        i2 = zzD4 + zzx;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 12:
                    if ((i9 & i) != 0) {
                        int i15 = unsafe.getInt(obj, j);
                        zzD4 = zzdi.zzD(i10 << 3);
                        zzx = zzdi.zzx(i15);
                        i2 = zzD4 + zzx;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 13:
                    if ((i9 & i) != 0) {
                        zzD2 = zzdi.zzD(i10 << 3);
                        zzD5 = zzD2 + 4;
                        i8 += zzD5;
                        break;
                    } else {
                        break;
                    }
                case 14:
                    if ((i9 & i) != 0) {
                        zzD = zzdi.zzD(i10 << 3);
                        zzD5 = zzD + 8;
                        i8 += zzD5;
                        break;
                    } else {
                        break;
                    }
                case 15:
                    if ((i9 & i) != 0) {
                        int i16 = unsafe.getInt(obj, j);
                        zzD4 = zzdi.zzD(i10 << 3);
                        zzx = zzdi.zzD((i16 >> 31) ^ (i16 + i16));
                        i2 = zzD4 + zzx;
                        i8 += i2;
                        break;
                    } else {
                        break;
                    }
                case 16:
                    if ((i & i9) != 0) {
                        long j4 = unsafe.getLong(obj, j);
                        i8 += zzdi.zzD(i10 << 3) + zzdi.zzE((j4 >> 63) ^ (j4 + j4));
                        break;
                    } else {
                        break;
                    }
                case 17:
                    if ((i9 & i) != 0) {
                        zzD5 = zzdi.zzv(i10, (zzfl) unsafe.getObject(obj, j), zzE(i7));
                        i8 += zzD5;
                        break;
                    } else {
                        break;
                    }
                case 18:
                    zzD5 = zzgd.zzh(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzD5;
                    break;
                case 19:
                    zzD5 = zzgd.zzf(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzD5;
                    break;
                case 20:
                    zzD5 = zzgd.zzm(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzD5;
                    break;
                case 21:
                    zzD5 = zzgd.zzx(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzD5;
                    break;
                case 22:
                    zzD5 = zzgd.zzk(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzD5;
                    break;
                case 23:
                    zzD5 = zzgd.zzh(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzD5;
                    break;
                case 24:
                    zzD5 = zzgd.zzf(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzD5;
                    break;
                case 25:
                    zzD5 = zzgd.zza(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzD5;
                    break;
                case 26:
                    zzu = zzgd.zzu(i10, (List) unsafe.getObject(obj, j));
                    i8 += zzu;
                    break;
                case 27:
                    zzu = zzgd.zzp(i10, (List) unsafe.getObject(obj, j), zzE(i7));
                    i8 += zzu;
                    break;
                case 28:
                    zzu = zzgd.zzc(i10, (List) unsafe.getObject(obj, j));
                    i8 += zzu;
                    break;
                case 29:
                    zzu = zzgd.zzv(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzu;
                    break;
                case 30:
                    z = false;
                    zzd2 = zzgd.zzd(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 31:
                    z = false;
                    zzd2 = zzgd.zzf(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 32:
                    z = false;
                    zzd2 = zzgd.zzh(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 33:
                    z = false;
                    zzd2 = zzgd.zzq(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 34:
                    z = false;
                    zzd2 = zzgd.zzs(i10, (List) unsafe.getObject(obj, j), false);
                    i8 += zzd2;
                    break;
                case 35:
                    zzi = zzgd.zzi((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 36:
                    zzi = zzgd.zzg((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 37:
                    zzi = zzgd.zzn((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 38:
                    zzi = zzgd.zzy((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 39:
                    zzi = zzgd.zzl((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 40:
                    zzi = zzgd.zzi((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 41:
                    zzi = zzgd.zzg((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 42:
                    zzi = zzgd.zzb((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 43:
                    zzi = zzgd.zzw((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 44:
                    zzi = zzgd.zze((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 45:
                    zzi = zzgd.zzg((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 46:
                    zzi = zzgd.zzi((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 47:
                    zzi = zzgd.zzr((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 48:
                    zzi = zzgd.zzt((List) unsafe.getObject(obj, j));
                    if (zzi > 0) {
                        zzC = zzdi.zzC(i10);
                        zzD8 = zzdi.zzD(zzi);
                        i3 = zzC + zzD8;
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 49:
                    zzu = zzgd.zzj(i10, (List) unsafe.getObject(obj, j), zzE(i7));
                    i8 += zzu;
                    break;
                case 50:
                    zzfg.zza(i10, unsafe.getObject(obj, j), zzF(i7));
                    break;
                case 51:
                    if (zzP(obj, i10, i7)) {
                        zzD9 = zzdi.zzD(i10 << 3);
                        zzu = zzD9 + 8;
                        i8 += zzu;
                    }
                    break;
                case 52:
                    if (zzP(obj, i10, i7)) {
                        zzD10 = zzdi.zzD(i10 << 3);
                        zzu = zzD10 + 4;
                        i8 += zzu;
                    }
                    break;
                case 53:
                    if (zzP(obj, i10, i7)) {
                        long zzC2 = zzC(obj, j);
                        zzD11 = zzdi.zzD(i10 << 3);
                        zzE2 = zzdi.zzE(zzC2);
                        i8 += zzD11 + zzE2;
                    }
                    break;
                case 54:
                    if (zzP(obj, i10, i7)) {
                        long zzC3 = zzC(obj, j);
                        zzD11 = zzdi.zzD(i10 << 3);
                        zzE2 = zzdi.zzE(zzC3);
                        i8 += zzD11 + zzE2;
                    }
                    break;
                case 55:
                    if (zzP(obj, i10, i7)) {
                        int zzr = zzr(obj, j);
                        i3 = zzdi.zzD(i10 << 3);
                        zzi = zzdi.zzx(zzr);
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 56:
                    if (zzP(obj, i10, i7)) {
                        zzD9 = zzdi.zzD(i10 << 3);
                        zzu = zzD9 + 8;
                        i8 += zzu;
                    }
                    break;
                case 57:
                    if (zzP(obj, i10, i7)) {
                        zzD10 = zzdi.zzD(i10 << 3);
                        zzu = zzD10 + 4;
                        i8 += zzu;
                    }
                    break;
                case 58:
                    if (zzP(obj, i10, i7)) {
                        zzu = zzdi.zzD(i10 << 3) + 1;
                        i8 += zzu;
                    }
                    break;
                case 59:
                    if (zzP(obj, i10, i7)) {
                        Object object2 = unsafe.getObject(obj, j);
                        if (object2 instanceof zzdb) {
                            zzD12 = zzdi.zzD(i10 << 3);
                            zzd3 = ((zzdb) object2).zzd();
                            zzD13 = zzdi.zzD(zzd3);
                            i4 = zzD12 + zzD13 + zzd3;
                            i8 += i4;
                        } else {
                            i3 = zzdi.zzD(i10 << 3);
                            zzi = zzdi.zzB((String) object2);
                            i4 = i3 + zzi;
                            i8 += i4;
                        }
                    }
                    break;
                case 60:
                    if (zzP(obj, i10, i7)) {
                        zzu = zzgd.zzo(i10, unsafe.getObject(obj, j), zzE(i7));
                        i8 += zzu;
                    }
                    break;
                case 61:
                    if (zzP(obj, i10, i7)) {
                        zzdb zzdbVar2 = (zzdb) unsafe.getObject(obj, j);
                        zzD12 = zzdi.zzD(i10 << 3);
                        zzd3 = zzdbVar2.zzd();
                        zzD13 = zzdi.zzD(zzd3);
                        i4 = zzD12 + zzD13 + zzd3;
                        i8 += i4;
                    }
                    break;
                case 62:
                    if (zzP(obj, i10, i7)) {
                        int zzr2 = zzr(obj, j);
                        i3 = zzdi.zzD(i10 << 3);
                        zzi = zzdi.zzD(zzr2);
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 63:
                    if (zzP(obj, i10, i7)) {
                        int zzr3 = zzr(obj, j);
                        i3 = zzdi.zzD(i10 << 3);
                        zzi = zzdi.zzx(zzr3);
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 64:
                    if (zzP(obj, i10, i7)) {
                        zzD10 = zzdi.zzD(i10 << 3);
                        zzu = zzD10 + 4;
                        i8 += zzu;
                    }
                    break;
                case 65:
                    if (zzP(obj, i10, i7)) {
                        zzD9 = zzdi.zzD(i10 << 3);
                        zzu = zzD9 + 8;
                        i8 += zzu;
                    }
                    break;
                case 66:
                    if (zzP(obj, i10, i7)) {
                        int zzr4 = zzr(obj, j);
                        i3 = zzdi.zzD(i10 << 3);
                        zzi = zzdi.zzD((zzr4 >> 31) ^ (zzr4 + zzr4));
                        i4 = i3 + zzi;
                        i8 += i4;
                    }
                    break;
                case 67:
                    if (zzP(obj, i10, i7)) {
                        long zzC4 = zzC(obj, j);
                        i8 += zzdi.zzD(i10 << 3) + zzdi.zzE((zzC4 >> 63) ^ (zzC4 + zzC4));
                    }
                    break;
                case 68:
                    if (zzP(obj, i10, i7)) {
                        zzu = zzdi.zzv(i10, (zzfl) unsafe.getObject(obj, j), zzE(i7));
                        i8 += zzu;
                    }
                    break;
            }
            i7 += 3;
            i5 = 1048575;
        }
        int i17 = 0;
        zzgp zzgpVar = this.zzn;
        int zza2 = i8 + zzgpVar.zza(zzgpVar.zzc(obj));
        if (!this.zzh) {
            return zza2;
        }
        zzds zzb2 = this.zzo.zzb(obj);
        for (int i18 = 0; i18 < zzb2.zza.zzb(); i18++) {
            Map.Entry zzg = zzb2.zza.zzg(i18);
            i17 += zzds.zza((zzdr) zzg.getKey(), zzg.getValue());
        }
        for (Map.Entry entry : zzb2.zza.zzc()) {
            i17 += zzds.zza((zzdr) entry.getKey(), entry.getValue());
        }
        return zza2 + i17;
    }

    private final int zzq(Object obj) {
        int zzD;
        int zzD2;
        int zzD3;
        int zzE;
        int zzD4;
        int zzx;
        int zzD5;
        int zzD6;
        int zzd;
        int zzD7;
        int zzo;
        int zzC;
        int zzD8;
        int i;
        Unsafe unsafe = zzb;
        int i2 = 0;
        for (int i3 = 0; i3 < this.zzc.length; i3 += 3) {
            int zzB = zzB(i3);
            int zzA = zzA(zzB);
            int i4 = this.zzc[i3];
            long j = zzB & 1048575;
            if (zzA >= zzdt.DOUBLE_LIST_PACKED.zza() && zzA <= zzdt.SINT64_LIST_PACKED.zza()) {
                int i5 = this.zzc[i3 + 2];
            }
            switch (zzA) {
                case 0:
                    if (zzM(obj, i3)) {
                        zzD = zzdi.zzD(i4 << 3);
                        zzo = zzD + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 1:
                    if (zzM(obj, i3)) {
                        zzD2 = zzdi.zzD(i4 << 3);
                        zzo = zzD2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 2:
                    if (zzM(obj, i3)) {
                        long zzd2 = zzgz.zzd(obj, j);
                        zzD3 = zzdi.zzD(i4 << 3);
                        zzE = zzdi.zzE(zzd2);
                        i2 += zzD3 + zzE;
                        break;
                    } else {
                        break;
                    }
                case 3:
                    if (zzM(obj, i3)) {
                        long zzd3 = zzgz.zzd(obj, j);
                        zzD3 = zzdi.zzD(i4 << 3);
                        zzE = zzdi.zzE(zzd3);
                        i2 += zzD3 + zzE;
                        break;
                    } else {
                        break;
                    }
                case 4:
                    if (zzM(obj, i3)) {
                        int zzc = zzgz.zzc(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzx(zzc);
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 5:
                    if (zzM(obj, i3)) {
                        zzD = zzdi.zzD(i4 << 3);
                        zzo = zzD + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 6:
                    if (zzM(obj, i3)) {
                        zzD2 = zzdi.zzD(i4 << 3);
                        zzo = zzD2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 7:
                    if (zzM(obj, i3)) {
                        zzD5 = zzdi.zzD(i4 << 3);
                        zzo = zzD5 + 1;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 8:
                    if (!zzM(obj, i3)) {
                        break;
                    } else {
                        Object zzf = zzgz.zzf(obj, j);
                        if (zzf instanceof zzdb) {
                            zzD6 = zzdi.zzD(i4 << 3);
                            zzd = ((zzdb) zzf).zzd();
                            zzD7 = zzdi.zzD(zzd);
                            i = zzD6 + zzD7 + zzd;
                            i2 += i;
                            break;
                        } else {
                            zzD4 = zzdi.zzD(i4 << 3);
                            zzx = zzdi.zzB((String) zzf);
                            i = zzD4 + zzx;
                            i2 += i;
                        }
                    }
                case 9:
                    if (zzM(obj, i3)) {
                        zzo = zzgd.zzo(i4, zzgz.zzf(obj, j), zzE(i3));
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 10:
                    if (zzM(obj, i3)) {
                        zzdb zzdbVar = (zzdb) zzgz.zzf(obj, j);
                        zzD6 = zzdi.zzD(i4 << 3);
                        zzd = zzdbVar.zzd();
                        zzD7 = zzdi.zzD(zzd);
                        i = zzD6 + zzD7 + zzd;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 11:
                    if (zzM(obj, i3)) {
                        int zzc2 = zzgz.zzc(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzD(zzc2);
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 12:
                    if (zzM(obj, i3)) {
                        int zzc3 = zzgz.zzc(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzx(zzc3);
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 13:
                    if (zzM(obj, i3)) {
                        zzD2 = zzdi.zzD(i4 << 3);
                        zzo = zzD2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 14:
                    if (zzM(obj, i3)) {
                        zzD = zzdi.zzD(i4 << 3);
                        zzo = zzD + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 15:
                    if (zzM(obj, i3)) {
                        int zzc4 = zzgz.zzc(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzD((zzc4 >> 31) ^ (zzc4 + zzc4));
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 16:
                    if (zzM(obj, i3)) {
                        long zzd4 = zzgz.zzd(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzE((zzd4 >> 63) ^ (zzd4 + zzd4));
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 17:
                    if (zzM(obj, i3)) {
                        zzo = zzdi.zzv(i4, (zzfl) zzgz.zzf(obj, j), zzE(i3));
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 18:
                    zzo = zzgd.zzh(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 19:
                    zzo = zzgd.zzf(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 20:
                    zzo = zzgd.zzm(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 21:
                    zzo = zzgd.zzx(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 22:
                    zzo = zzgd.zzk(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 23:
                    zzo = zzgd.zzh(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 24:
                    zzo = zzgd.zzf(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 25:
                    zzo = zzgd.zza(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 26:
                    zzo = zzgd.zzu(i4, (List) zzgz.zzf(obj, j));
                    i2 += zzo;
                    break;
                case 27:
                    zzo = zzgd.zzp(i4, (List) zzgz.zzf(obj, j), zzE(i3));
                    i2 += zzo;
                    break;
                case 28:
                    zzo = zzgd.zzc(i4, (List) zzgz.zzf(obj, j));
                    i2 += zzo;
                    break;
                case 29:
                    zzo = zzgd.zzv(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 30:
                    zzo = zzgd.zzd(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 31:
                    zzo = zzgd.zzf(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 32:
                    zzo = zzgd.zzh(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 33:
                    zzo = zzgd.zzq(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 34:
                    zzo = zzgd.zzs(i4, (List) zzgz.zzf(obj, j), false);
                    i2 += zzo;
                    break;
                case 35:
                    zzx = zzgd.zzi((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 36:
                    zzx = zzgd.zzg((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 37:
                    zzx = zzgd.zzn((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 38:
                    zzx = zzgd.zzy((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 39:
                    zzx = zzgd.zzl((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 40:
                    zzx = zzgd.zzi((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 41:
                    zzx = zzgd.zzg((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 42:
                    zzx = zzgd.zzb((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 43:
                    zzx = zzgd.zzw((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 44:
                    zzx = zzgd.zze((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 45:
                    zzx = zzgd.zzg((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 46:
                    zzx = zzgd.zzi((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 47:
                    zzx = zzgd.zzr((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 48:
                    zzx = zzgd.zzt((List) unsafe.getObject(obj, j));
                    if (zzx > 0) {
                        zzC = zzdi.zzC(i4);
                        zzD8 = zzdi.zzD(zzx);
                        zzD4 = zzC + zzD8;
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 49:
                    zzo = zzgd.zzj(i4, (List) zzgz.zzf(obj, j), zzE(i3));
                    i2 += zzo;
                    break;
                case 50:
                    zzfg.zza(i4, zzgz.zzf(obj, j), zzF(i3));
                    break;
                case 51:
                    if (zzP(obj, i4, i3)) {
                        zzD = zzdi.zzD(i4 << 3);
                        zzo = zzD + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 52:
                    if (zzP(obj, i4, i3)) {
                        zzD2 = zzdi.zzD(i4 << 3);
                        zzo = zzD2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 53:
                    if (zzP(obj, i4, i3)) {
                        long zzC2 = zzC(obj, j);
                        zzD3 = zzdi.zzD(i4 << 3);
                        zzE = zzdi.zzE(zzC2);
                        i2 += zzD3 + zzE;
                        break;
                    } else {
                        break;
                    }
                case 54:
                    if (zzP(obj, i4, i3)) {
                        long zzC3 = zzC(obj, j);
                        zzD3 = zzdi.zzD(i4 << 3);
                        zzE = zzdi.zzE(zzC3);
                        i2 += zzD3 + zzE;
                        break;
                    } else {
                        break;
                    }
                case 55:
                    if (zzP(obj, i4, i3)) {
                        int zzr = zzr(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzx(zzr);
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 56:
                    if (zzP(obj, i4, i3)) {
                        zzD = zzdi.zzD(i4 << 3);
                        zzo = zzD + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 57:
                    if (zzP(obj, i4, i3)) {
                        zzD2 = zzdi.zzD(i4 << 3);
                        zzo = zzD2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 58:
                    if (zzP(obj, i4, i3)) {
                        zzD5 = zzdi.zzD(i4 << 3);
                        zzo = zzD5 + 1;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 59:
                    if (!zzP(obj, i4, i3)) {
                        break;
                    } else {
                        Object zzf2 = zzgz.zzf(obj, j);
                        if (zzf2 instanceof zzdb) {
                            zzD6 = zzdi.zzD(i4 << 3);
                            zzd = ((zzdb) zzf2).zzd();
                            zzD7 = zzdi.zzD(zzd);
                            i = zzD6 + zzD7 + zzd;
                            i2 += i;
                            break;
                        } else {
                            zzD4 = zzdi.zzD(i4 << 3);
                            zzx = zzdi.zzB((String) zzf2);
                            i = zzD4 + zzx;
                            i2 += i;
                        }
                    }
                case 60:
                    if (zzP(obj, i4, i3)) {
                        zzo = zzgd.zzo(i4, zzgz.zzf(obj, j), zzE(i3));
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 61:
                    if (zzP(obj, i4, i3)) {
                        zzdb zzdbVar2 = (zzdb) zzgz.zzf(obj, j);
                        zzD6 = zzdi.zzD(i4 << 3);
                        zzd = zzdbVar2.zzd();
                        zzD7 = zzdi.zzD(zzd);
                        i = zzD6 + zzD7 + zzd;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 62:
                    if (zzP(obj, i4, i3)) {
                        int zzr2 = zzr(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzD(zzr2);
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 63:
                    if (zzP(obj, i4, i3)) {
                        int zzr3 = zzr(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzx(zzr3);
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 64:
                    if (zzP(obj, i4, i3)) {
                        zzD2 = zzdi.zzD(i4 << 3);
                        zzo = zzD2 + 4;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 65:
                    if (zzP(obj, i4, i3)) {
                        zzD = zzdi.zzD(i4 << 3);
                        zzo = zzD + 8;
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
                case 66:
                    if (zzP(obj, i4, i3)) {
                        int zzr4 = zzr(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzD((zzr4 >> 31) ^ (zzr4 + zzr4));
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 67:
                    if (zzP(obj, i4, i3)) {
                        long zzC4 = zzC(obj, j);
                        zzD4 = zzdi.zzD(i4 << 3);
                        zzx = zzdi.zzE((zzC4 >> 63) ^ (zzC4 + zzC4));
                        i = zzD4 + zzx;
                        i2 += i;
                        break;
                    } else {
                        break;
                    }
                case 68:
                    if (zzP(obj, i4, i3)) {
                        zzo = zzdi.zzv(i4, (zzfl) zzgz.zzf(obj, j), zzE(i3));
                        i2 += zzo;
                        break;
                    } else {
                        break;
                    }
            }
        }
        zzgp zzgpVar = this.zzn;
        return i2 + zzgpVar.zza(zzgpVar.zzc(obj));
    }

    private static int zzr(Object obj, long j) {
        return ((Integer) zzgz.zzf(obj, j)).intValue();
    }

    private final int zzs(Object obj, byte[] bArr, int i, int i2, int i3, long j, zzco zzcoVar) throws IOException {
        Unsafe unsafe = zzb;
        Object zzF = zzF(i3);
        Object object = unsafe.getObject(obj, j);
        if (!((zzff) object).zze()) {
            zzff zzb2 = zzff.zza().zzb();
            zzfg.zzb(zzb2, object);
            unsafe.putObject(obj, j, zzb2);
        }
        throw null;
    }

    private final int zzt(Object obj, byte[] bArr, int i, int i2, int i3, int i4, int i5, int i6, int i7, long j, int i8, zzco zzcoVar) throws IOException {
        Unsafe unsafe = zzb;
        long j2 = this.zzc[i8 + 2] & 1048575;
        switch (i7) {
            case 51:
                if (i5 == 1) {
                    unsafe.putObject(obj, j, Double.valueOf(Double.longBitsToDouble(zzcp.zzo(bArr, i))));
                    unsafe.putInt(obj, j2, i4);
                    return i + 8;
                }
                break;
            case 52:
                if (i5 == 5) {
                    unsafe.putObject(obj, j, Float.valueOf(Float.intBitsToFloat(zzcp.zzb(bArr, i))));
                    unsafe.putInt(obj, j2, i4);
                    return i + 4;
                }
                break;
            case 53:
            case 54:
                if (i5 == 0) {
                    int zzm = zzcp.zzm(bArr, i, zzcoVar);
                    unsafe.putObject(obj, j, Long.valueOf(zzcoVar.zzb));
                    unsafe.putInt(obj, j2, i4);
                    return zzm;
                }
                break;
            case 55:
            case 62:
                if (i5 == 0) {
                    int zzj = zzcp.zzj(bArr, i, zzcoVar);
                    unsafe.putObject(obj, j, Integer.valueOf(zzcoVar.zza));
                    unsafe.putInt(obj, j2, i4);
                    return zzj;
                }
                break;
            case 56:
            case 65:
                if (i5 == 1) {
                    unsafe.putObject(obj, j, Long.valueOf(zzcp.zzo(bArr, i)));
                    unsafe.putInt(obj, j2, i4);
                    return i + 8;
                }
                break;
            case 57:
            case 64:
                if (i5 == 5) {
                    unsafe.putObject(obj, j, Integer.valueOf(zzcp.zzb(bArr, i)));
                    unsafe.putInt(obj, j2, i4);
                    return i + 4;
                }
                break;
            case 58:
                if (i5 == 0) {
                    int zzm2 = zzcp.zzm(bArr, i, zzcoVar);
                    unsafe.putObject(obj, j, Boolean.valueOf(zzcoVar.zzb != 0));
                    unsafe.putInt(obj, j2, i4);
                    return zzm2;
                }
                break;
            case 59:
                if (i5 == 2) {
                    int zzj2 = zzcp.zzj(bArr, i, zzcoVar);
                    int i9 = zzcoVar.zza;
                    if (i9 == 0) {
                        unsafe.putObject(obj, j, "");
                    } else {
                        if ((i6 & 536870912) != 0 && !zzhe.zzi(bArr, zzj2, zzj2 + i9)) {
                            throw zzen.zzc();
                        }
                        unsafe.putObject(obj, j, new String(bArr, zzj2, i9, zzel.zzb));
                        zzj2 += i9;
                    }
                    unsafe.putInt(obj, j2, i4);
                    return zzj2;
                }
                break;
            case 60:
                if (i5 == 2) {
                    int zzd = zzcp.zzd(zzE(i8), bArr, i, i2, zzcoVar);
                    Object object = unsafe.getInt(obj, j2) == i4 ? unsafe.getObject(obj, j) : null;
                    if (object == null) {
                        unsafe.putObject(obj, j, zzcoVar.zzc);
                    } else {
                        unsafe.putObject(obj, j, zzel.zzg(object, zzcoVar.zzc));
                    }
                    unsafe.putInt(obj, j2, i4);
                    return zzd;
                }
                break;
            case 61:
                if (i5 == 2) {
                    int zza2 = zzcp.zza(bArr, i, zzcoVar);
                    unsafe.putObject(obj, j, zzcoVar.zzc);
                    unsafe.putInt(obj, j2, i4);
                    return zza2;
                }
                break;
            case 63:
                if (i5 == 0) {
                    int zzj3 = zzcp.zzj(bArr, i, zzcoVar);
                    int i10 = zzcoVar.zza;
                    zzeg zzD = zzD(i8);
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
                    int zzj4 = zzcp.zzj(bArr, i, zzcoVar);
                    unsafe.putObject(obj, j, Integer.valueOf(zzde.zzb(zzcoVar.zza)));
                    unsafe.putInt(obj, j2, i4);
                    return zzj4;
                }
                break;
            case 67:
                if (i5 == 0) {
                    int zzm3 = zzcp.zzm(bArr, i, zzcoVar);
                    unsafe.putObject(obj, j, Long.valueOf(zzde.zzc(zzcoVar.zzb)));
                    unsafe.putInt(obj, j2, i4);
                    return zzm3;
                }
                break;
            case 68:
                if (i5 == 3) {
                    int zzc = zzcp.zzc(zzE(i8), bArr, i, i2, (i3 & (-8)) | 4, zzcoVar);
                    Object object2 = unsafe.getInt(obj, j2) == i4 ? unsafe.getObject(obj, j) : null;
                    if (object2 == null) {
                        unsafe.putObject(obj, j, zzcoVar.zzc);
                    } else {
                        unsafe.putObject(obj, j, zzel.zzg(object2, zzcoVar.zzc));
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
    private final int zzu(Object obj, byte[] bArr, int i, int i2, zzco zzcoVar) throws IOException {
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
        zzfo<T> zzfoVar = this;
        Object obj2 = obj;
        byte[] bArr2 = bArr;
        int i16 = i2;
        zzco zzcoVar2 = zzcoVar;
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
                i3 = zzcp.zzk(b2, bArr2, i24, zzcoVar2);
                b = zzcoVar2.zza;
            } else {
                b = b2;
                i3 = i24;
            }
            int i25 = b >>> 3;
            int i26 = b & 7;
            int zzx = i25 > i21 ? zzfoVar.zzx(i25, i22 / 3) : zzfoVar.zzw(i25);
            if (zzx == i17) {
                i4 = i3;
                i5 = i25;
                unsafe = unsafe5;
                i6 = i17;
                i7 = 0;
            } else {
                int[] iArr = zzfoVar.zzc;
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
                                zzgz.zzo(obj2, j, Double.longBitsToDouble(zzcp.zzo(bArr2, i15)));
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
                                zzgz.zzp(obj2, j, Float.intBitsToFloat(zzcp.zzb(bArr2, i15)));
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
                                int zzm = zzcp.zzm(bArr2, i15, zzcoVar2);
                                unsafe3.putLong(obj, j, zzcoVar2.zzb);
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
                                i19 = zzcp.zzj(bArr2, i15, zzcoVar2);
                                unsafe3.putInt(obj2, j, zzcoVar2.zza);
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
                                unsafe3.putLong(obj, j, zzcp.zzo(bArr2, i3));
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
                                unsafe3.putInt(obj2, j, zzcp.zzb(bArr2, i3));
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
                                i19 = zzcp.zzm(bArr2, i3, zzcoVar2);
                                zzgz.zzm(obj2, j, zzcoVar2.zzb != 0);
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
                                i19 = (i27 & 536870912) == 0 ? zzcp.zzg(bArr2, i3, zzcoVar2) : zzcp.zzh(bArr2, i3, zzcoVar2);
                                unsafe3.putObject(obj2, j, zzcoVar2.zzc);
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
                                i19 = zzcp.zzd(zzfoVar.zzE(i14), bArr2, i3, i16, zzcoVar2);
                                Object object = unsafe3.getObject(obj2, j);
                                if (object == null) {
                                    unsafe3.putObject(obj2, j, zzcoVar2.zzc);
                                } else {
                                    unsafe3.putObject(obj2, j, zzel.zzg(object, zzcoVar2.zzc));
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
                                i19 = zzcp.zza(bArr2, i3, zzcoVar2);
                                unsafe3.putObject(obj2, j, zzcoVar2.zzc);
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
                                i19 = zzcp.zzj(bArr2, i3, zzcoVar2);
                                unsafe3.putInt(obj2, j, zzcoVar2.zza);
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
                                i19 = zzcp.zzj(bArr2, i3, zzcoVar2);
                                unsafe3.putInt(obj2, j, zzde.zzb(zzcoVar2.zza));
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
                                int zzm2 = zzcp.zzm(bArr2, i3, zzcoVar2);
                                i13 = i20;
                                int i32 = i12;
                                i5 = i25;
                                i8 = 1048575;
                                unsafe2.putLong(obj, j, zzde.zzc(zzcoVar2.zzb));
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
                            i19 = zzv(obj, bArr, i33, i2, b, i5, i26, i7, i27, zzA, j, zzcoVar);
                        } else {
                            i9 = i33;
                            i10 = i23;
                            unsafe = unsafe6;
                            i11 = i34;
                            i6 = -1;
                            if (zzA != 50) {
                                i19 = zzt(obj, bArr, i9, i2, b, i5, i26, i27, zzA, j, i7, zzcoVar);
                            } else if (i26 == 2) {
                                i19 = zzs(obj, bArr, i9, i2, i7, j, zzcoVar);
                            }
                        }
                        unsafe5 = unsafe;
                        i18 = 1048575;
                    } else if (i26 == 2) {
                        zzek zzekVar = (zzek) unsafe6.getObject(obj2, j);
                        if (!zzekVar.zzc()) {
                            int size = zzekVar.size();
                            zzekVar = zzekVar.zzd(size == 0 ? 10 : size + size);
                            unsafe6.putObject(obj2, j, zzekVar);
                        }
                        i19 = zzcp.zze(zzfoVar.zzE(zzx), b, bArr, i33, i2, zzekVar, zzcoVar);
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
            i19 = zzcp.zzi(b, bArr, i4, i2, zzd(obj), zzcoVar);
            zzfoVar = this;
            obj2 = obj;
            bArr2 = bArr;
            i16 = i2;
            zzcoVar2 = zzcoVar;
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
        throw zzen.zze();
    }

    private final int zzv(Object obj, byte[] bArr, int i, int i2, int i3, int i4, int i5, int i6, long j, int i7, long j2, zzco zzcoVar) throws IOException {
        int i8;
        int i9;
        int i10;
        int i11;
        int zzj;
        int i12 = i;
        Unsafe unsafe = zzb;
        zzek zzekVar = (zzek) unsafe.getObject(obj, j2);
        if (!zzekVar.zzc()) {
            int size = zzekVar.size();
            zzekVar = zzekVar.zzd(size == 0 ? 10 : size + size);
            unsafe.putObject(obj, j2, zzekVar);
        }
        switch (i7) {
            case 18:
            case 35:
                if (i5 == 2) {
                    zzdk zzdkVar = (zzdk) zzekVar;
                    int zzj2 = zzcp.zzj(bArr, i12, zzcoVar);
                    int i13 = zzcoVar.zza + zzj2;
                    while (zzj2 < i13) {
                        zzdkVar.zze(Double.longBitsToDouble(zzcp.zzo(bArr, zzj2)));
                        zzj2 += 8;
                    }
                    if (zzj2 == i13) {
                        return zzj2;
                    }
                    throw zzen.zzg();
                }
                if (i5 == 1) {
                    zzdk zzdkVar2 = (zzdk) zzekVar;
                    zzdkVar2.zze(Double.longBitsToDouble(zzcp.zzo(bArr, i)));
                    while (true) {
                        i8 = i12 + 8;
                        if (i8 < i2) {
                            i12 = zzcp.zzj(bArr, i8, zzcoVar);
                            if (i3 == zzcoVar.zza) {
                                zzdkVar2.zze(Double.longBitsToDouble(zzcp.zzo(bArr, i12)));
                            }
                        }
                    }
                    return i8;
                }
                return i12;
            case 19:
            case 36:
                if (i5 == 2) {
                    zzdu zzduVar = (zzdu) zzekVar;
                    int zzj3 = zzcp.zzj(bArr, i12, zzcoVar);
                    int i14 = zzcoVar.zza + zzj3;
                    while (zzj3 < i14) {
                        zzduVar.zzg(Float.intBitsToFloat(zzcp.zzb(bArr, zzj3)));
                        zzj3 += 4;
                    }
                    if (zzj3 == i14) {
                        return zzj3;
                    }
                    throw zzen.zzg();
                }
                if (i5 == 5) {
                    zzdu zzduVar2 = (zzdu) zzekVar;
                    zzduVar2.zzg(Float.intBitsToFloat(zzcp.zzb(bArr, i)));
                    while (true) {
                        i9 = i12 + 4;
                        if (i9 < i2) {
                            i12 = zzcp.zzj(bArr, i9, zzcoVar);
                            if (i3 == zzcoVar.zza) {
                                zzduVar2.zzg(Float.intBitsToFloat(zzcp.zzb(bArr, i12)));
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
                    zzfa zzfaVar = (zzfa) zzekVar;
                    int zzj4 = zzcp.zzj(bArr, i12, zzcoVar);
                    int i15 = zzcoVar.zza + zzj4;
                    while (zzj4 < i15) {
                        zzj4 = zzcp.zzm(bArr, zzj4, zzcoVar);
                        zzfaVar.zzf(zzcoVar.zzb);
                    }
                    if (zzj4 == i15) {
                        return zzj4;
                    }
                    throw zzen.zzg();
                }
                if (i5 == 0) {
                    zzfa zzfaVar2 = (zzfa) zzekVar;
                    int zzm = zzcp.zzm(bArr, i12, zzcoVar);
                    zzfaVar2.zzf(zzcoVar.zzb);
                    while (zzm < i2) {
                        int zzj5 = zzcp.zzj(bArr, zzm, zzcoVar);
                        if (i3 != zzcoVar.zza) {
                            return zzm;
                        }
                        zzm = zzcp.zzm(bArr, zzj5, zzcoVar);
                        zzfaVar2.zzf(zzcoVar.zzb);
                    }
                    return zzm;
                }
                return i12;
            case 22:
            case 29:
            case 39:
            case 43:
                if (i5 == 2) {
                    return zzcp.zzf(bArr, i12, zzekVar, zzcoVar);
                }
                if (i5 == 0) {
                    return zzcp.zzl(i3, bArr, i, i2, zzekVar, zzcoVar);
                }
                return i12;
            case 23:
            case 32:
            case 40:
            case 46:
                if (i5 == 2) {
                    zzfa zzfaVar3 = (zzfa) zzekVar;
                    int zzj6 = zzcp.zzj(bArr, i12, zzcoVar);
                    int i16 = zzcoVar.zza + zzj6;
                    while (zzj6 < i16) {
                        zzfaVar3.zzf(zzcp.zzo(bArr, zzj6));
                        zzj6 += 8;
                    }
                    if (zzj6 == i16) {
                        return zzj6;
                    }
                    throw zzen.zzg();
                }
                if (i5 == 1) {
                    zzfa zzfaVar4 = (zzfa) zzekVar;
                    zzfaVar4.zzf(zzcp.zzo(bArr, i));
                    while (true) {
                        i10 = i12 + 8;
                        if (i10 < i2) {
                            i12 = zzcp.zzj(bArr, i10, zzcoVar);
                            if (i3 == zzcoVar.zza) {
                                zzfaVar4.zzf(zzcp.zzo(bArr, i12));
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
                    zzed zzedVar = (zzed) zzekVar;
                    int zzj7 = zzcp.zzj(bArr, i12, zzcoVar);
                    int i17 = zzcoVar.zza + zzj7;
                    while (zzj7 < i17) {
                        zzedVar.zzg(zzcp.zzb(bArr, zzj7));
                        zzj7 += 4;
                    }
                    if (zzj7 == i17) {
                        return zzj7;
                    }
                    throw zzen.zzg();
                }
                if (i5 == 5) {
                    zzed zzedVar2 = (zzed) zzekVar;
                    zzedVar2.zzg(zzcp.zzb(bArr, i));
                    while (true) {
                        i11 = i12 + 4;
                        if (i11 < i2) {
                            i12 = zzcp.zzj(bArr, i11, zzcoVar);
                            if (i3 == zzcoVar.zza) {
                                zzedVar2.zzg(zzcp.zzb(bArr, i12));
                            }
                        }
                    }
                    return i11;
                }
                return i12;
            case 25:
            case 42:
                if (i5 == 2) {
                    zzcq zzcqVar = (zzcq) zzekVar;
                    zzj = zzcp.zzj(bArr, i12, zzcoVar);
                    int i18 = zzcoVar.zza + zzj;
                    while (zzj < i18) {
                        zzj = zzcp.zzm(bArr, zzj, zzcoVar);
                        zzcqVar.zze(zzcoVar.zzb != 0);
                    }
                    if (zzj != i18) {
                        throw zzen.zzg();
                    }
                    return zzj;
                }
                if (i5 == 0) {
                    zzcq zzcqVar2 = (zzcq) zzekVar;
                    int zzm2 = zzcp.zzm(bArr, i12, zzcoVar);
                    zzcqVar2.zze(zzcoVar.zzb != 0);
                    while (zzm2 < i2) {
                        int zzj8 = zzcp.zzj(bArr, zzm2, zzcoVar);
                        if (i3 != zzcoVar.zza) {
                            return zzm2;
                        }
                        zzm2 = zzcp.zzm(bArr, zzj8, zzcoVar);
                        zzcqVar2.zze(zzcoVar.zzb != 0);
                    }
                    return zzm2;
                }
                return i12;
            case 26:
                if (i5 == 2) {
                    if ((j & 536870912) == 0) {
                        int zzj9 = zzcp.zzj(bArr, i12, zzcoVar);
                        int i19 = zzcoVar.zza;
                        if (i19 < 0) {
                            throw zzen.zzd();
                        }
                        if (i19 == 0) {
                            zzekVar.add("");
                        } else {
                            zzekVar.add(new String(bArr, zzj9, i19, zzel.zzb));
                            zzj9 += i19;
                        }
                        while (zzj9 < i2) {
                            int zzj10 = zzcp.zzj(bArr, zzj9, zzcoVar);
                            if (i3 != zzcoVar.zza) {
                                return zzj9;
                            }
                            zzj9 = zzcp.zzj(bArr, zzj10, zzcoVar);
                            int i20 = zzcoVar.zza;
                            if (i20 < 0) {
                                throw zzen.zzd();
                            }
                            if (i20 == 0) {
                                zzekVar.add("");
                            } else {
                                zzekVar.add(new String(bArr, zzj9, i20, zzel.zzb));
                                zzj9 += i20;
                            }
                        }
                        return zzj9;
                    }
                    int zzj11 = zzcp.zzj(bArr, i12, zzcoVar);
                    int i21 = zzcoVar.zza;
                    if (i21 < 0) {
                        throw zzen.zzd();
                    }
                    if (i21 == 0) {
                        zzekVar.add("");
                    } else {
                        int i22 = zzj11 + i21;
                        if (!zzhe.zzi(bArr, zzj11, i22)) {
                            throw zzen.zzc();
                        }
                        zzekVar.add(new String(bArr, zzj11, i21, zzel.zzb));
                        zzj11 = i22;
                    }
                    while (zzj11 < i2) {
                        int zzj12 = zzcp.zzj(bArr, zzj11, zzcoVar);
                        if (i3 != zzcoVar.zza) {
                            return zzj11;
                        }
                        zzj11 = zzcp.zzj(bArr, zzj12, zzcoVar);
                        int i23 = zzcoVar.zza;
                        if (i23 < 0) {
                            throw zzen.zzd();
                        }
                        if (i23 == 0) {
                            zzekVar.add("");
                        } else {
                            int i24 = zzj11 + i23;
                            if (!zzhe.zzi(bArr, zzj11, i24)) {
                                throw zzen.zzc();
                            }
                            zzekVar.add(new String(bArr, zzj11, i23, zzel.zzb));
                            zzj11 = i24;
                        }
                    }
                    return zzj11;
                }
                return i12;
            case 27:
                if (i5 == 2) {
                    return zzcp.zze(zzE(i6), i3, bArr, i, i2, zzekVar, zzcoVar);
                }
                return i12;
            case 28:
                if (i5 == 2) {
                    int zzj13 = zzcp.zzj(bArr, i12, zzcoVar);
                    int i25 = zzcoVar.zza;
                    if (i25 < 0) {
                        throw zzen.zzd();
                    }
                    if (i25 > bArr.length - zzj13) {
                        throw zzen.zzg();
                    }
                    if (i25 == 0) {
                        zzekVar.add(zzdb.zzb);
                    } else {
                        zzekVar.add(zzdb.zzr(bArr, zzj13, i25));
                        zzj13 += i25;
                    }
                    while (zzj13 < i2) {
                        int zzj14 = zzcp.zzj(bArr, zzj13, zzcoVar);
                        if (i3 != zzcoVar.zza) {
                            return zzj13;
                        }
                        zzj13 = zzcp.zzj(bArr, zzj14, zzcoVar);
                        int i26 = zzcoVar.zza;
                        if (i26 < 0) {
                            throw zzen.zzd();
                        }
                        if (i26 > bArr.length - zzj13) {
                            throw zzen.zzg();
                        }
                        if (i26 == 0) {
                            zzekVar.add(zzdb.zzb);
                        } else {
                            zzekVar.add(zzdb.zzr(bArr, zzj13, i26));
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
                        zzj = zzcp.zzl(i3, bArr, i, i2, zzekVar, zzcoVar);
                    }
                    return i12;
                }
                zzj = zzcp.zzf(bArr, i12, zzekVar, zzcoVar);
                zzec zzecVar = (zzec) obj;
                zzgq zzgqVar = zzecVar.zzc;
                if (zzgqVar == zzgq.zzc()) {
                    zzgqVar = null;
                }
                Object zzC = zzgd.zzC(i4, zzekVar, zzD(i6), zzgqVar, this.zzn);
                if (zzC != null) {
                    zzecVar.zzc = (zzgq) zzC;
                    return zzj;
                }
                return zzj;
            case 33:
            case 47:
                if (i5 == 2) {
                    zzed zzedVar3 = (zzed) zzekVar;
                    int zzj15 = zzcp.zzj(bArr, i12, zzcoVar);
                    int i27 = zzcoVar.zza + zzj15;
                    while (zzj15 < i27) {
                        zzj15 = zzcp.zzj(bArr, zzj15, zzcoVar);
                        zzedVar3.zzg(zzde.zzb(zzcoVar.zza));
                    }
                    if (zzj15 == i27) {
                        return zzj15;
                    }
                    throw zzen.zzg();
                }
                if (i5 == 0) {
                    zzed zzedVar4 = (zzed) zzekVar;
                    int zzj16 = zzcp.zzj(bArr, i12, zzcoVar);
                    zzedVar4.zzg(zzde.zzb(zzcoVar.zza));
                    while (zzj16 < i2) {
                        int zzj17 = zzcp.zzj(bArr, zzj16, zzcoVar);
                        if (i3 != zzcoVar.zza) {
                            return zzj16;
                        }
                        zzj16 = zzcp.zzj(bArr, zzj17, zzcoVar);
                        zzedVar4.zzg(zzde.zzb(zzcoVar.zza));
                    }
                    return zzj16;
                }
                return i12;
            case 34:
            case 48:
                if (i5 == 2) {
                    zzfa zzfaVar5 = (zzfa) zzekVar;
                    int zzj18 = zzcp.zzj(bArr, i12, zzcoVar);
                    int i28 = zzcoVar.zza + zzj18;
                    while (zzj18 < i28) {
                        zzj18 = zzcp.zzm(bArr, zzj18, zzcoVar);
                        zzfaVar5.zzf(zzde.zzc(zzcoVar.zzb));
                    }
                    if (zzj18 == i28) {
                        return zzj18;
                    }
                    throw zzen.zzg();
                }
                if (i5 == 0) {
                    zzfa zzfaVar6 = (zzfa) zzekVar;
                    int zzm3 = zzcp.zzm(bArr, i12, zzcoVar);
                    zzfaVar6.zzf(zzde.zzc(zzcoVar.zzb));
                    while (zzm3 < i2) {
                        int zzj19 = zzcp.zzj(bArr, zzm3, zzcoVar);
                        if (i3 != zzcoVar.zza) {
                            return zzm3;
                        }
                        zzm3 = zzcp.zzm(bArr, zzj19, zzcoVar);
                        zzfaVar6.zzf(zzde.zzc(zzcoVar.zzb));
                    }
                    return zzm3;
                }
                return i12;
            default:
                if (i5 == 3) {
                    zzgb zzE = zzE(i6);
                    int i29 = (i3 & (-8)) | 4;
                    int zzc = zzcp.zzc(zzE, bArr, i, i2, i29, zzcoVar);
                    zzekVar.add(zzcoVar.zzc);
                    while (zzc < i2) {
                        int zzj20 = zzcp.zzj(bArr, zzc, zzcoVar);
                        if (i3 != zzcoVar.zza) {
                            return zzc;
                        }
                        zzc = zzcp.zzc(zzE, bArr, zzj20, i2, i29, zzcoVar);
                        zzekVar.add(zzcoVar.zzc);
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
                    zzc = zzel.zzc(Double.doubleToLongBits(zzgz.zza(obj, j)));
                    i2 = i + zzc;
                    break;
                case 1:
                    i = i2 * 53;
                    zzc = Float.floatToIntBits(zzgz.zzb(obj, j));
                    i2 = i + zzc;
                    break;
                case 2:
                    i = i2 * 53;
                    zzc = zzel.zzc(zzgz.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 3:
                    i = i2 * 53;
                    zzc = zzel.zzc(zzgz.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 4:
                    i = i2 * 53;
                    zzc = zzgz.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 5:
                    i = i2 * 53;
                    zzc = zzel.zzc(zzgz.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 6:
                    i = i2 * 53;
                    zzc = zzgz.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 7:
                    i = i2 * 53;
                    zzc = zzel.zza(zzgz.zzw(obj, j));
                    i2 = i + zzc;
                    break;
                case 8:
                    i = i2 * 53;
                    zzc = ((String) zzgz.zzf(obj, j)).hashCode();
                    i2 = i + zzc;
                    break;
                case 9:
                    Object zzf = zzgz.zzf(obj, j);
                    if (zzf != null) {
                        i5 = zzf.hashCode();
                    }
                    i2 = (i2 * 53) + i5;
                    break;
                case 10:
                    i = i2 * 53;
                    zzc = zzgz.zzf(obj, j).hashCode();
                    i2 = i + zzc;
                    break;
                case 11:
                    i = i2 * 53;
                    zzc = zzgz.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 12:
                    i = i2 * 53;
                    zzc = zzgz.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 13:
                    i = i2 * 53;
                    zzc = zzgz.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 14:
                    i = i2 * 53;
                    zzc = zzel.zzc(zzgz.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 15:
                    i = i2 * 53;
                    zzc = zzgz.zzc(obj, j);
                    i2 = i + zzc;
                    break;
                case 16:
                    i = i2 * 53;
                    zzc = zzel.zzc(zzgz.zzd(obj, j));
                    i2 = i + zzc;
                    break;
                case 17:
                    Object zzf2 = zzgz.zzf(obj, j);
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
                    zzc = zzgz.zzf(obj, j).hashCode();
                    i2 = i + zzc;
                    break;
                case 50:
                    i = i2 * 53;
                    zzc = zzgz.zzf(obj, j).hashCode();
                    i2 = i + zzc;
                    break;
                case 51:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzel.zzc(Double.doubleToLongBits(zzn(obj, j)));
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
                        zzc = zzel.zzc(zzC(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 54:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzel.zzc(zzC(obj, j));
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
                        zzc = zzel.zzc(zzC(obj, j));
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
                        zzc = zzel.zza(zzQ(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 59:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = ((String) zzgz.zzf(obj, j)).hashCode();
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 60:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzgz.zzf(obj, j).hashCode();
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 61:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzgz.zzf(obj, j).hashCode();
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
                        zzc = zzel.zzc(zzC(obj, j));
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
                        zzc = zzel.zzc(zzC(obj, j));
                        i2 = i + zzc;
                        break;
                    } else {
                        break;
                    }
                case 68:
                    if (zzP(obj, i4, i3)) {
                        i = i2 * 53;
                        zzc = zzgz.zzf(obj, j).hashCode();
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

    /* JADX WARN: Code restructure failed: missing block: B:31:0x060f, code lost:
    
        if (r2 == r3) goto L196;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0611, code lost:
    
        r30.putInt(r13, r2, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0617, code lost:
    
        r2 = r8.zzk;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x061b, code lost:
    
        if (r2 >= r8.zzl) goto L267;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x061d, code lost:
    
        r4 = r8.zzj[r2];
        r5 = r8.zzc[r4];
        r5 = com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzgz.zzf(r13, r8.zzB(r4) & r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x062f, code lost:
    
        if (r5 != null) goto L202;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0636, code lost:
    
        if (r8.zzD(r4) != null) goto L266;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x063b, code lost:
    
        r5 = (com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzff) r5;
        r0 = (com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzfe) r8.zzF(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0643, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x0638, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0644, code lost:
    
        if (r9 != 0) goto L212;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x0646, code lost:
    
        if (r0 != r6) goto L210;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x064d, code lost:
    
        throw com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzen.zze();
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0652, code lost:
    
        return r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x064e, code lost:
    
        if (r0 > r6) goto L215;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0650, code lost:
    
        if (r1 != r9) goto L215;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x0657, code lost:
    
        throw com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzen.zze();
     */
    /* JADX WARN: Removed duplicated region for block: B:74:0x05ae  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    final int zzc(Object obj, byte[] bArr, int i, int i2, int i3, zzco zzcoVar) throws IOException {
        Unsafe unsafe;
        int i4;
        int i5;
        Object obj2;
        zzfo<T> zzfoVar;
        int i6;
        int i7;
        int i8;
        int i9;
        int i10;
        int i11;
        int i12;
        int i13;
        int i14;
        boolean z;
        Object obj3;
        byte[] bArr2;
        int i15;
        zzco zzcoVar2;
        int i16;
        int i17;
        Object obj4;
        Object valueOf;
        int ordinal;
        Object zze;
        long j;
        int i18;
        int i19;
        int i20;
        int i21;
        boolean z2;
        int i22;
        int i23;
        int i24;
        int i25;
        int i26;
        int i27;
        int i28;
        int i29;
        int i30;
        zzfo<T> zzfoVar2 = this;
        Object obj5 = obj;
        byte[] bArr3 = bArr;
        int i31 = i2;
        int i32 = i3;
        zzco zzcoVar3 = zzcoVar;
        Unsafe unsafe2 = zzb;
        int i33 = i;
        int i34 = 0;
        int i35 = 0;
        int i36 = 0;
        int i37 = -1;
        int i38 = 1048575;
        while (true) {
            Object obj6 = null;
            if (i33 < i31) {
                int i39 = i33 + 1;
                byte b = bArr3[i33];
                if (b < 0) {
                    int zzk = zzcp.zzk(b, bArr3, i39, zzcoVar3);
                    i8 = zzcoVar3.zza;
                    i39 = zzk;
                } else {
                    i8 = b;
                }
                int i40 = i8 >>> 3;
                int i41 = i8 & 7;
                int zzx = i40 > i37 ? zzfoVar2.zzx(i40, i35 / 3) : zzfoVar2.zzw(i40);
                if (zzx == -1) {
                    i9 = i40;
                    i10 = i39;
                    i11 = i8;
                    i12 = i36;
                    unsafe = unsafe2;
                    i13 = i32;
                    i14 = 0;
                    z = true;
                } else {
                    int[] iArr = zzfoVar2.zzc;
                    int i42 = iArr[zzx + 1];
                    int zzA = zzA(i42);
                    long j2 = i42 & 1048575;
                    int i43 = i8;
                    if (zzA <= 17) {
                        int i44 = iArr[zzx + 2];
                        int i45 = 1 << (i44 >>> 20);
                        int i46 = i44 & 1048575;
                        if (i46 != i38) {
                            if (i38 != 1048575) {
                                j = j2;
                                obj5 = obj;
                                unsafe2.putInt(obj5, i38, i36);
                            } else {
                                j = j2;
                                obj5 = obj;
                            }
                            i36 = unsafe2.getInt(obj5, i46);
                            i18 = i46;
                        } else {
                            j = j2;
                            obj5 = obj;
                            i18 = i38;
                        }
                        int i47 = i36;
                        switch (zzA) {
                            case 0:
                                i19 = zzx;
                                i20 = i18;
                                i21 = i40;
                                long j3 = j;
                                z2 = true;
                                i22 = i39;
                                if (i41 != 1) {
                                    i24 = i22;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    zzgz.zzo(obj5, j3, Double.longBitsToDouble(zzcp.zzo(bArr3, i22)));
                                    i33 = i22 + 8;
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i31 = i2;
                                    i35 = i19;
                                    i37 = i21;
                                    i34 = i43;
                                    i32 = i3;
                                }
                            case 1:
                                i19 = zzx;
                                i20 = i18;
                                i21 = i40;
                                long j4 = j;
                                i23 = i39;
                                if (i41 != 5) {
                                    i24 = i23;
                                    z2 = true;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    zzgz.zzp(obj5, j4, Float.intBitsToFloat(zzcp.zzb(bArr3, i23)));
                                    i33 = i23 + 4;
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i31 = i2;
                                    i35 = i19;
                                    i37 = i21;
                                    i34 = i43;
                                    i32 = i3;
                                }
                            case 2:
                            case 3:
                                i19 = zzx;
                                i20 = i18;
                                i21 = i40;
                                long j5 = j;
                                i23 = i39;
                                if (i41 != 0) {
                                    i24 = i23;
                                    z2 = true;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    int zzm = zzcp.zzm(bArr3, i23, zzcoVar3);
                                    unsafe2.putLong(obj, j5, zzcoVar3.zzb);
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i31 = i2;
                                    i33 = zzm;
                                    i35 = i19;
                                    i37 = i21;
                                    i34 = i43;
                                    i32 = i3;
                                }
                            case 4:
                            case 11:
                                i19 = zzx;
                                i20 = i18;
                                i21 = i40;
                                long j6 = j;
                                i23 = i39;
                                if (i41 != 0) {
                                    i24 = i23;
                                    z2 = true;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    i33 = zzcp.zzj(bArr3, i23, zzcoVar3);
                                    unsafe2.putInt(obj5, j6, zzcoVar3.zza);
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i31 = i2;
                                    i35 = i19;
                                    i37 = i21;
                                    i34 = i43;
                                    i32 = i3;
                                }
                            case 5:
                            case 14:
                                int i48 = zzx;
                                i20 = i18;
                                long j7 = j;
                                if (i41 != 1) {
                                    i21 = i40;
                                    i43 = i43;
                                    i19 = i48;
                                    z2 = true;
                                    i24 = i39;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    i43 = i43;
                                    i22 = i39;
                                    i21 = i40;
                                    i19 = i48;
                                    unsafe2.putLong(obj, j7, zzcp.zzo(bArr3, i39));
                                    i33 = i22 + 8;
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i31 = i2;
                                    i35 = i19;
                                    i37 = i21;
                                    i34 = i43;
                                    i32 = i3;
                                }
                            case 6:
                            case 13:
                                i35 = zzx;
                                i20 = i18;
                                i25 = i40;
                                i26 = i43;
                                long j8 = j;
                                i27 = i2;
                                if (i41 != 5) {
                                    i24 = i39;
                                    i21 = i25;
                                    i43 = i26;
                                    i19 = i35;
                                    z2 = true;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    unsafe2.putInt(obj5, j8, zzcp.zzb(bArr3, i39));
                                    i33 = i39 + 4;
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i34 = i26;
                                    i31 = i27;
                                    i37 = i25;
                                    i32 = i3;
                                }
                            case 7:
                                i35 = zzx;
                                i20 = i18;
                                i25 = i40;
                                i26 = i43;
                                long j9 = j;
                                i27 = i2;
                                if (i41 != 0) {
                                    i24 = i39;
                                    i21 = i25;
                                    i43 = i26;
                                    i19 = i35;
                                    z2 = true;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    i33 = zzcp.zzm(bArr3, i39, zzcoVar3);
                                    zzgz.zzm(obj5, j9, zzcoVar3.zzb != 0);
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i34 = i26;
                                    i31 = i27;
                                    i37 = i25;
                                    i32 = i3;
                                }
                            case 8:
                                i35 = zzx;
                                i20 = i18;
                                i25 = i40;
                                i26 = i43;
                                long j10 = j;
                                i27 = i2;
                                if (i41 != 2) {
                                    i24 = i39;
                                    i21 = i25;
                                    i43 = i26;
                                    i19 = i35;
                                    z2 = true;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    i33 = (536870912 & i42) == 0 ? zzcp.zzg(bArr3, i39, zzcoVar3) : zzcp.zzh(bArr3, i39, zzcoVar3);
                                    unsafe2.putObject(obj5, j10, zzcoVar3.zzc);
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i34 = i26;
                                    i31 = i27;
                                    i37 = i25;
                                    i32 = i3;
                                }
                            case 9:
                                i28 = zzx;
                                i20 = i18;
                                i25 = i40;
                                i26 = i43;
                                long j11 = j;
                                if (i41 != 2) {
                                    i24 = i39;
                                    i21 = i25;
                                    i43 = i26;
                                    z2 = true;
                                    i19 = i28;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    i27 = i2;
                                    i33 = zzcp.zzd(zzfoVar2.zzE(i28), bArr3, i39, i27, zzcoVar3);
                                    if ((i47 & i45) == 0) {
                                        unsafe2.putObject(obj5, j11, zzcoVar3.zzc);
                                    } else {
                                        unsafe2.putObject(obj5, j11, zzel.zzg(unsafe2.getObject(obj5, j11), zzcoVar3.zzc));
                                    }
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i35 = i28;
                                    i34 = i26;
                                    i31 = i27;
                                    i37 = i25;
                                    i32 = i3;
                                }
                            case 10:
                                i28 = zzx;
                                i20 = i18;
                                i25 = i40;
                                i26 = i43;
                                long j12 = j;
                                if (i41 != 2) {
                                    i24 = i39;
                                    i21 = i25;
                                    i43 = i26;
                                    z2 = true;
                                    i19 = i28;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    i33 = zzcp.zza(bArr3, i39, zzcoVar3);
                                    unsafe2.putObject(obj5, j12, zzcoVar3.zzc);
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i35 = i28;
                                    i37 = i25;
                                    i34 = i26;
                                    i31 = i2;
                                    i32 = i3;
                                }
                            case 12:
                                i28 = zzx;
                                i20 = i18;
                                i25 = i40;
                                i26 = i43;
                                long j13 = j;
                                if (i41 != 0) {
                                    i24 = i39;
                                    i21 = i25;
                                    i43 = i26;
                                    z2 = true;
                                    i19 = i28;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    i33 = zzcp.zzj(bArr3, i39, zzcoVar3);
                                    int i49 = zzcoVar3.zza;
                                    zzeg zzD = zzfoVar2.zzD(i28);
                                    if (zzD == null || zzD.zza(i49)) {
                                        unsafe2.putInt(obj5, j13, i49);
                                        i36 = i47 | i45;
                                        i38 = i20;
                                        i35 = i28;
                                        i37 = i25;
                                        i34 = i26;
                                        i31 = i2;
                                        i32 = i3;
                                    } else {
                                        zzd(obj).zzh(i26, Long.valueOf(i49));
                                        i36 = i47;
                                        i35 = i28;
                                        i37 = i25;
                                        i34 = i26;
                                        i38 = i20;
                                        i31 = i2;
                                        i32 = i3;
                                    }
                                }
                                break;
                            case 15:
                                i28 = zzx;
                                i20 = i18;
                                i25 = i40;
                                i26 = i43;
                                if (i41 != 0) {
                                    i24 = i39;
                                    i21 = i25;
                                    i43 = i26;
                                    z2 = true;
                                    i19 = i28;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    i33 = zzcp.zzj(bArr3, i39, zzcoVar3);
                                    unsafe2.putInt(obj5, j, zzde.zzb(zzcoVar3.zza));
                                    i36 = i47 | i45;
                                    i38 = i20;
                                    i35 = i28;
                                    i37 = i25;
                                    i34 = i26;
                                    i31 = i2;
                                    i32 = i3;
                                }
                            case 16:
                                if (i41 != 0) {
                                    i20 = i18;
                                    i24 = i39;
                                    i19 = zzx;
                                    i21 = i40;
                                    z2 = true;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    int zzm2 = zzcp.zzm(bArr3, i39, zzcoVar3);
                                    i25 = i40;
                                    i28 = zzx;
                                    int i50 = i18;
                                    i26 = i43;
                                    unsafe2.putLong(obj, j, zzde.zzc(zzcoVar3.zzb));
                                    i36 = i47 | i45;
                                    i38 = i50;
                                    i33 = zzm2;
                                    i35 = i28;
                                    i37 = i25;
                                    i34 = i26;
                                    i31 = i2;
                                    i32 = i3;
                                }
                            default:
                                i19 = zzx;
                                i20 = i18;
                                i21 = i40;
                                long j14 = j;
                                z2 = true;
                                i22 = i39;
                                if (i41 != 3) {
                                    i24 = i22;
                                    i13 = i3;
                                    z = z2;
                                    i12 = i47;
                                    unsafe = unsafe2;
                                    i14 = i19;
                                    i10 = i24;
                                    i11 = i43;
                                    i38 = i20;
                                    i9 = i21;
                                    break;
                                } else {
                                    i33 = zzcp.zzc(zzfoVar2.zzE(i19), bArr, i22, i2, (i21 << 3) | 4, zzcoVar);
                                    if ((i47 & i45) == 0) {
                                        unsafe2.putObject(obj5, j14, zzcoVar3.zzc);
                                    } else {
                                        unsafe2.putObject(obj5, j14, zzel.zzg(unsafe2.getObject(obj5, j14), zzcoVar3.zzc));
                                    }
                                    i36 = i47 | i45;
                                    bArr3 = bArr;
                                    i38 = i20;
                                    i31 = i2;
                                    i35 = i19;
                                    i37 = i21;
                                    i34 = i43;
                                    i32 = i3;
                                }
                        }
                    } else {
                        int i51 = i39;
                        obj5 = obj;
                        int i52 = zzx;
                        if (zzA != 27) {
                            i12 = i36;
                            i29 = i38;
                            if (zzA <= 49) {
                                i9 = i40;
                                z = true;
                                unsafe = unsafe2;
                                i14 = i52;
                                i33 = zzv(obj, bArr, i51, i2, i43, i40, i41, i52, i42, zzA, j2, zzcoVar);
                                if (i33 != i51) {
                                    zzfoVar2 = this;
                                    obj5 = obj;
                                    bArr3 = bArr;
                                    i37 = i9;
                                    i31 = i2;
                                    i32 = i3;
                                    zzcoVar3 = zzcoVar;
                                    i34 = i43;
                                    i36 = i12;
                                    i38 = i29;
                                    i35 = i14;
                                    unsafe2 = unsafe;
                                } else {
                                    i10 = i33;
                                    i11 = i43;
                                    i38 = i29;
                                    i13 = i3;
                                }
                            } else {
                                z = true;
                                i9 = i40;
                                unsafe = unsafe2;
                                i14 = i52;
                                i30 = i51;
                                if (zzA != 50) {
                                    i33 = zzt(obj, bArr, i30, i2, i43, i9, i41, i42, zzA, j2, i14, zzcoVar);
                                    if (i33 != i30) {
                                        zzfoVar2 = this;
                                        obj5 = obj;
                                        bArr3 = bArr;
                                        i37 = i9;
                                        i31 = i2;
                                        i32 = i3;
                                        zzcoVar3 = zzcoVar;
                                        i34 = i43;
                                        i36 = i12;
                                        i38 = i29;
                                        i35 = i14;
                                        unsafe2 = unsafe;
                                    } else {
                                        i10 = i33;
                                        i11 = i43;
                                        i38 = i29;
                                        i13 = i3;
                                    }
                                } else if (i41 == 2) {
                                    i33 = zzs(obj, bArr, i30, i2, i14, j2, zzcoVar);
                                    if (i33 != i30) {
                                        zzfoVar2 = this;
                                        obj5 = obj;
                                        bArr3 = bArr;
                                        i37 = i9;
                                        i31 = i2;
                                        i32 = i3;
                                        zzcoVar3 = zzcoVar;
                                        i34 = i43;
                                        i36 = i12;
                                        i38 = i29;
                                        i35 = i14;
                                        unsafe2 = unsafe;
                                    } else {
                                        i10 = i33;
                                        i11 = i43;
                                        i38 = i29;
                                        i13 = i3;
                                    }
                                }
                            }
                        } else if (i41 == 2) {
                            zzek zzekVar = (zzek) unsafe2.getObject(obj5, j2);
                            if (!zzekVar.zzc()) {
                                int size = zzekVar.size();
                                zzekVar = zzekVar.zzd(size == 0 ? 10 : size + size);
                                unsafe2.putObject(obj5, j2, zzekVar);
                            }
                            i34 = i43;
                            i33 = zzcp.zze(zzfoVar2.zzE(i52), i34, bArr, i51, i2, zzekVar, zzcoVar);
                            bArr3 = bArr;
                            i31 = i2;
                            i37 = i40;
                            i35 = i52;
                            i36 = i36;
                            i38 = i38;
                            i32 = i3;
                        } else {
                            i12 = i36;
                            i29 = i38;
                            z = true;
                            i9 = i40;
                            unsafe = unsafe2;
                            i14 = i52;
                            i30 = i51;
                        }
                        i13 = i3;
                        i10 = i30;
                        i11 = i43;
                        i38 = i29;
                    }
                }
                if (i11 != i13 || i13 == 0) {
                    int i53 = i13;
                    if (this.zzh) {
                        zzcoVar2 = zzcoVar;
                        if (zzcoVar2.zzd != zzdn.zza()) {
                            i15 = i9;
                            zzea zzb2 = zzcoVar2.zzd.zzb(this.zzg, i15);
                            if (zzb2 == null) {
                                i33 = zzcp.zzi(i11, bArr, i10, i2, zzd(obj), zzcoVar);
                                obj3 = obj;
                                bArr2 = bArr;
                                i16 = i38;
                                i17 = i2;
                            } else {
                                obj3 = obj;
                                zzdy zzdyVar = (zzdy) obj3;
                                zzdyVar.zzc();
                                zzds zzdsVar = zzdyVar.zza;
                                if (zzb2.zzd.zzb == zzhf.ENUM) {
                                    zzcp.zzj(bArr, i10, zzcoVar2);
                                    throw null;
                                }
                                switch (zzb2.zzd.zzb) {
                                    case DOUBLE:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        obj6 = Double.valueOf(Double.longBitsToDouble(zzcp.zzo(bArr2, i10)));
                                        i10 += 8;
                                        obj4 = obj6;
                                        zzdz zzdzVar = zzb2.zzd;
                                        boolean z3 = zzdzVar.zzc;
                                        ordinal = zzdzVar.zzb.ordinal();
                                        if ((ordinal != 9 || ordinal == 10) && (zze = zzdsVar.zze(zzb2.zzd)) != null) {
                                            obj4 = zzel.zzg(zze, obj4);
                                        }
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case FLOAT:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        obj6 = Float.valueOf(Float.intBitsToFloat(zzcp.zzb(bArr2, i10)));
                                        i10 += 4;
                                        obj4 = obj6;
                                        zzdz zzdzVar2 = zzb2.zzd;
                                        boolean z32 = zzdzVar2.zzc;
                                        ordinal = zzdzVar2.zzb.ordinal();
                                        if (ordinal != 9) {
                                            break;
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case INT64:
                                    case UINT64:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        i10 = zzcp.zzm(bArr2, i10, zzcoVar2);
                                        obj6 = Long.valueOf(zzcoVar2.zzb);
                                        obj4 = obj6;
                                        zzdz zzdzVar22 = zzb2.zzd;
                                        boolean z322 = zzdzVar22.zzc;
                                        ordinal = zzdzVar22.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case INT32:
                                    case UINT32:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        i10 = zzcp.zzj(bArr2, i10, zzcoVar2);
                                        obj6 = Integer.valueOf(zzcoVar2.zza);
                                        obj4 = obj6;
                                        zzdz zzdzVar222 = zzb2.zzd;
                                        boolean z3222 = zzdzVar222.zzc;
                                        ordinal = zzdzVar222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case FIXED64:
                                    case SFIXED64:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        obj6 = Long.valueOf(zzcp.zzo(bArr2, i10));
                                        i10 += 8;
                                        obj4 = obj6;
                                        zzdz zzdzVar2222 = zzb2.zzd;
                                        boolean z32222 = zzdzVar2222.zzc;
                                        ordinal = zzdzVar2222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case FIXED32:
                                    case SFIXED32:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        obj6 = Integer.valueOf(zzcp.zzb(bArr2, i10));
                                        i10 += 4;
                                        obj4 = obj6;
                                        zzdz zzdzVar22222 = zzb2.zzd;
                                        boolean z322222 = zzdzVar22222.zzc;
                                        ordinal = zzdzVar22222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case BOOL:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        i10 = zzcp.zzm(bArr2, i10, zzcoVar2);
                                        if (zzcoVar2.zzb == 0) {
                                            z = false;
                                        }
                                        obj6 = Boolean.valueOf(z);
                                        obj4 = obj6;
                                        zzdz zzdzVar222222 = zzb2.zzd;
                                        boolean z3222222 = zzdzVar222222.zzc;
                                        ordinal = zzdzVar222222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case STRING:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        i10 = zzcp.zzg(bArr2, i10, zzcoVar2);
                                        obj4 = zzcoVar2.zzc;
                                        zzdz zzdzVar2222222 = zzb2.zzd;
                                        boolean z32222222 = zzdzVar2222222.zzc;
                                        ordinal = zzdzVar2222222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case GROUP:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        i10 = zzcp.zzc(zzfu.zza().zzb(zzb2.zzc.getClass()), bArr, i10, i2, (i15 << 3) | 4, zzcoVar);
                                        obj4 = zzcoVar2.zzc;
                                        zzdz zzdzVar22222222 = zzb2.zzd;
                                        boolean z322222222 = zzdzVar22222222.zzc;
                                        ordinal = zzdzVar22222222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case MESSAGE:
                                        bArr2 = bArr;
                                        i10 = zzcp.zzd(zzfu.zza().zzb(zzb2.zzc.getClass()), bArr2, i10, i2, zzcoVar2);
                                        obj4 = zzcoVar2.zzc;
                                        i16 = i38;
                                        i17 = i2;
                                        zzdz zzdzVar222222222 = zzb2.zzd;
                                        boolean z3222222222 = zzdzVar222222222.zzc;
                                        ordinal = zzdzVar222222222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case BYTES:
                                        bArr2 = bArr;
                                        i10 = zzcp.zza(bArr2, i10, zzcoVar2);
                                        obj4 = zzcoVar2.zzc;
                                        i16 = i38;
                                        i17 = i2;
                                        zzdz zzdzVar2222222222 = zzb2.zzd;
                                        boolean z32222222222 = zzdzVar2222222222.zzc;
                                        ordinal = zzdzVar2222222222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case ENUM:
                                        throw new IllegalStateException("Shouldn't reach here.");
                                    case SINT32:
                                        bArr2 = bArr;
                                        i10 = zzcp.zzj(bArr2, i10, zzcoVar2);
                                        valueOf = Integer.valueOf(zzde.zzb(zzcoVar2.zza));
                                        i16 = i38;
                                        obj4 = valueOf;
                                        i17 = i2;
                                        zzdz zzdzVar22222222222 = zzb2.zzd;
                                        boolean z322222222222 = zzdzVar22222222222.zzc;
                                        ordinal = zzdzVar22222222222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    case SINT64:
                                        bArr2 = bArr;
                                        i10 = zzcp.zzm(bArr2, i10, zzcoVar2);
                                        valueOf = Long.valueOf(zzde.zzc(zzcoVar2.zzb));
                                        i16 = i38;
                                        obj4 = valueOf;
                                        i17 = i2;
                                        zzdz zzdzVar222222222222 = zzb2.zzd;
                                        boolean z3222222222222 = zzdzVar222222222222.zzc;
                                        ordinal = zzdzVar222222222222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                    default:
                                        bArr2 = bArr;
                                        i16 = i38;
                                        i17 = i2;
                                        obj4 = obj6;
                                        zzdz zzdzVar2222222222222 = zzb2.zzd;
                                        boolean z32222222222222 = zzdzVar2222222222222.zzc;
                                        ordinal = zzdzVar2222222222222.zzb.ordinal();
                                        if (ordinal != 9) {
                                        }
                                        obj4 = zzel.zzg(zze, obj4);
                                        zzdsVar.zzi(zzb2.zzd, obj4);
                                        i33 = i10;
                                        break;
                                }
                            }
                            i34 = i11;
                            i37 = i15;
                            obj5 = obj3;
                            bArr3 = bArr2;
                            i36 = i12;
                            i35 = i14;
                            i31 = i17;
                            zzfoVar2 = this;
                            i32 = i53;
                            zzcoVar3 = zzcoVar2;
                            unsafe2 = unsafe;
                            i38 = i16;
                        } else {
                            obj3 = obj;
                            bArr2 = bArr;
                            i15 = i9;
                        }
                    } else {
                        obj3 = obj;
                        bArr2 = bArr;
                        i15 = i9;
                        zzcoVar2 = zzcoVar;
                    }
                    i16 = i38;
                    i17 = i2;
                    i33 = zzcp.zzi(i11, bArr, i10, i2, zzd(obj), zzcoVar);
                    i34 = i11;
                    i37 = i15;
                    obj5 = obj3;
                    bArr3 = bArr2;
                    i36 = i12;
                    i35 = i14;
                    i31 = i17;
                    zzfoVar2 = this;
                    i32 = i53;
                    zzcoVar3 = zzcoVar2;
                    unsafe2 = unsafe;
                    i38 = i16;
                } else {
                    zzfoVar = this;
                    obj2 = obj;
                    i4 = i13;
                    i33 = i10;
                    i6 = i38;
                    i34 = i11;
                    i36 = i12;
                    i7 = 1048575;
                    i5 = i2;
                }
            } else {
                int i54 = i38;
                unsafe = unsafe2;
                i4 = i32;
                i5 = i31;
                obj2 = obj5;
                zzfoVar = zzfoVar2;
                i6 = i54;
                i7 = 1048575;
            }
        }
    }

    @Override
    public final Object zze() {
        return ((zzec) this.zzg).zzg(4, null, null);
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
            Object zzf = zzgz.zzf(obj, zzB);
            if (zzf != null) {
                ((zzff) zzf).zzc();
                zzgz.zzs(obj, zzB, zzf);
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
    public final void zzh(Object obj, byte[] bArr, int i, int i2, zzco zzcoVar) throws IOException {
        if (this.zzi) {
            zzu(obj, bArr, i, i2, zzcoVar);
        } else {
            zzc(obj, bArr, i, i2, 0, zzcoVar);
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
                    if (zzL(obj, obj2, i) && Double.doubleToLongBits(zzgz.zza(obj, j)) == Double.doubleToLongBits(zzgz.zza(obj2, j))) {
                        continue;
                    }
                    return false;
                case 1:
                    if (zzL(obj, obj2, i) && Float.floatToIntBits(zzgz.zzb(obj, j)) == Float.floatToIntBits(zzgz.zzb(obj2, j))) {
                        continue;
                    }
                    return false;
                case 2:
                    if (zzL(obj, obj2, i) && zzgz.zzd(obj, j) == zzgz.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 3:
                    if (zzL(obj, obj2, i) && zzgz.zzd(obj, j) == zzgz.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 4:
                    if (zzL(obj, obj2, i) && zzgz.zzc(obj, j) == zzgz.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 5:
                    if (zzL(obj, obj2, i) && zzgz.zzd(obj, j) == zzgz.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 6:
                    if (zzL(obj, obj2, i) && zzgz.zzc(obj, j) == zzgz.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 7:
                    if (zzL(obj, obj2, i) && zzgz.zzw(obj, j) == zzgz.zzw(obj2, j)) {
                        continue;
                    }
                    return false;
                case 8:
                    if (zzL(obj, obj2, i) && zzgd.zzH(zzgz.zzf(obj, j), zzgz.zzf(obj2, j))) {
                        continue;
                    }
                    return false;
                case 9:
                    if (zzL(obj, obj2, i) && zzgd.zzH(zzgz.zzf(obj, j), zzgz.zzf(obj2, j))) {
                        continue;
                    }
                    return false;
                case 10:
                    if (zzL(obj, obj2, i) && zzgd.zzH(zzgz.zzf(obj, j), zzgz.zzf(obj2, j))) {
                        continue;
                    }
                    return false;
                case 11:
                    if (zzL(obj, obj2, i) && zzgz.zzc(obj, j) == zzgz.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 12:
                    if (zzL(obj, obj2, i) && zzgz.zzc(obj, j) == zzgz.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 13:
                    if (zzL(obj, obj2, i) && zzgz.zzc(obj, j) == zzgz.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 14:
                    if (zzL(obj, obj2, i) && zzgz.zzd(obj, j) == zzgz.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 15:
                    if (zzL(obj, obj2, i) && zzgz.zzc(obj, j) == zzgz.zzc(obj2, j)) {
                        continue;
                    }
                    return false;
                case 16:
                    if (zzL(obj, obj2, i) && zzgz.zzd(obj, j) == zzgz.zzd(obj2, j)) {
                        continue;
                    }
                    return false;
                case 17:
                    if (zzL(obj, obj2, i) && zzgd.zzH(zzgz.zzf(obj, j), zzgz.zzf(obj2, j))) {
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
                    zzH = zzgd.zzH(zzgz.zzf(obj, j), zzgz.zzf(obj2, j));
                    break;
                case 50:
                    zzH = zzgd.zzH(zzgz.zzf(obj, j), zzgz.zzf(obj2, j));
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
                    if (zzgz.zzc(obj, zzy) == zzgz.zzc(obj2, zzy) && zzgd.zzH(zzgz.zzf(obj, j), zzgz.zzf(obj2, j))) {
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
                        if (zzA == 50 && !((zzff) zzgz.zzf(obj, zzB & 1048575)).isEmpty()) {
                            throw null;
                        }
                    }
                }
                List list = (List) zzgz.zzf(obj, zzB & 1048575);
                if (list.isEmpty()) {
                    continue;
                } else {
                    zzgb zzE = zzE(i6);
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
        return !this.zzh || this.zzo.zzb(obj).zzk();
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:277:0x0507  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final void zzm(Object obj, zzdj zzdjVar) throws IOException {
        Iterator it;
        Map.Entry entry;
        int length;
        int i;
        if (!this.zzi) {
            zzR(obj, zzdjVar);
            return;
        }
        if (this.zzh) {
            zzds zzb2 = this.zzo.zzb(obj);
            if (!zzb2.zza.isEmpty()) {
                it = zzb2.zzf();
                entry = (Map.Entry) it.next();
                length = this.zzc.length;
                for (i = 0; i < length; i += 3) {
                    int zzB = zzB(i);
                    int i2 = this.zzc[i];
                    while (entry != null && this.zzo.zza(entry) <= i2) {
                        this.zzo.zzg(zzdjVar, entry);
                        entry = it.hasNext() ? (Map.Entry) it.next() : null;
                    }
                    switch (zzA(zzB)) {
                        case 0:
                            if (zzM(obj, i)) {
                                zzdjVar.zzf(i2, zzgz.zza(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 1:
                            if (zzM(obj, i)) {
                                zzdjVar.zzo(i2, zzgz.zzb(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 2:
                            if (zzM(obj, i)) {
                                zzdjVar.zzt(i2, zzgz.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 3:
                            if (zzM(obj, i)) {
                                zzdjVar.zzK(i2, zzgz.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 4:
                            if (zzM(obj, i)) {
                                zzdjVar.zzr(i2, zzgz.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 5:
                            if (zzM(obj, i)) {
                                zzdjVar.zzm(i2, zzgz.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 6:
                            if (zzM(obj, i)) {
                                zzdjVar.zzk(i2, zzgz.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 7:
                            if (zzM(obj, i)) {
                                zzdjVar.zzb(i2, zzgz.zzw(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 8:
                            if (zzM(obj, i)) {
                                zzT(i2, zzgz.zzf(obj, zzB & 1048575), zzdjVar);
                                break;
                            } else {
                                break;
                            }
                        case 9:
                            if (zzM(obj, i)) {
                                zzdjVar.zzv(i2, zzgz.zzf(obj, zzB & 1048575), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 10:
                            if (zzM(obj, i)) {
                                zzdjVar.zzd(i2, (zzdb) zzgz.zzf(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 11:
                            if (zzM(obj, i)) {
                                zzdjVar.zzI(i2, zzgz.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 12:
                            if (zzM(obj, i)) {
                                zzdjVar.zzi(i2, zzgz.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 13:
                            if (zzM(obj, i)) {
                                zzdjVar.zzx(i2, zzgz.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 14:
                            if (zzM(obj, i)) {
                                zzdjVar.zzz(i2, zzgz.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 15:
                            if (zzM(obj, i)) {
                                zzdjVar.zzB(i2, zzgz.zzc(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 16:
                            if (zzM(obj, i)) {
                                zzdjVar.zzD(i2, zzgz.zzd(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 17:
                            if (zzM(obj, i)) {
                                zzdjVar.zzq(i2, zzgz.zzf(obj, zzB & 1048575), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 18:
                            zzgd.zzL(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 19:
                            zzgd.zzP(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 20:
                            zzgd.zzS(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 21:
                            zzgd.zzaa(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 22:
                            zzgd.zzR(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 23:
                            zzgd.zzO(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 24:
                            zzgd.zzN(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 25:
                            zzgd.zzJ(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 26:
                            zzgd.zzY(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar);
                            break;
                        case 27:
                            zzgd.zzT(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, zzE(i));
                            break;
                        case 28:
                            zzgd.zzK(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar);
                            break;
                        case 29:
                            zzgd.zzZ(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 30:
                            zzgd.zzM(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 31:
                            zzgd.zzU(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 32:
                            zzgd.zzV(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 33:
                            zzgd.zzW(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 34:
                            zzgd.zzX(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, false);
                            break;
                        case 35:
                            zzgd.zzL(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 36:
                            zzgd.zzP(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 37:
                            zzgd.zzS(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 38:
                            zzgd.zzaa(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 39:
                            zzgd.zzR(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 40:
                            zzgd.zzO(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 41:
                            zzgd.zzN(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 42:
                            zzgd.zzJ(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 43:
                            zzgd.zzZ(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 44:
                            zzgd.zzM(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 45:
                            zzgd.zzU(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 46:
                            zzgd.zzV(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 47:
                            zzgd.zzW(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 48:
                            zzgd.zzX(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, true);
                            break;
                        case 49:
                            zzgd.zzQ(this.zzc[i], (List) zzgz.zzf(obj, zzB & 1048575), zzdjVar, zzE(i));
                            break;
                        case 50:
                            zzS(zzdjVar, i2, zzgz.zzf(obj, zzB & 1048575), i);
                            break;
                        case 51:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzf(i2, zzn(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 52:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzo(i2, zzo(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 53:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzt(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 54:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzK(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 55:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzr(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 56:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzm(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 57:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzk(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 58:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzb(i2, zzQ(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 59:
                            if (zzP(obj, i2, i)) {
                                zzT(i2, zzgz.zzf(obj, zzB & 1048575), zzdjVar);
                                break;
                            } else {
                                break;
                            }
                        case 60:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzv(i2, zzgz.zzf(obj, zzB & 1048575), zzE(i));
                                break;
                            } else {
                                break;
                            }
                        case 61:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzd(i2, (zzdb) zzgz.zzf(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 62:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzI(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 63:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzi(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 64:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzx(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 65:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzz(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 66:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzB(i2, zzr(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 67:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzD(i2, zzC(obj, zzB & 1048575));
                                break;
                            } else {
                                break;
                            }
                        case 68:
                            if (zzP(obj, i2, i)) {
                                zzdjVar.zzq(i2, zzgz.zzf(obj, zzB & 1048575), zzE(i));
                                break;
                            } else {
                                break;
                            }
                    }
                }
                while (entry != null) {
                    this.zzo.zzg(zzdjVar, entry);
                    entry = it.hasNext() ? (Map.Entry) it.next() : null;
                }
                zzgp zzgpVar = this.zzn;
                zzgpVar.zzj(zzgpVar.zzc(obj), zzdjVar);
            }
        }
        it = null;
        entry = null;
        length = this.zzc.length;
        while (i < length) {
        }
        while (entry != null) {
        }
        zzgp zzgpVar2 = this.zzn;
        zzgpVar2.zzj(zzgpVar2.zzc(obj), zzdjVar);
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
                        zzgz.zzo(obj, j, zzgz.zza(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 1:
                    if (zzM(obj2, i)) {
                        zzgz.zzp(obj, j, zzgz.zzb(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 2:
                    if (zzM(obj2, i)) {
                        zzgz.zzr(obj, j, zzgz.zzd(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 3:
                    if (zzM(obj2, i)) {
                        zzgz.zzr(obj, j, zzgz.zzd(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 4:
                    if (zzM(obj2, i)) {
                        zzgz.zzq(obj, j, zzgz.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 5:
                    if (zzM(obj2, i)) {
                        zzgz.zzr(obj, j, zzgz.zzd(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 6:
                    if (zzM(obj2, i)) {
                        zzgz.zzq(obj, j, zzgz.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 7:
                    if (zzM(obj2, i)) {
                        zzgz.zzm(obj, j, zzgz.zzw(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 8:
                    if (zzM(obj2, i)) {
                        zzgz.zzs(obj, j, zzgz.zzf(obj2, j));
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
                        zzgz.zzs(obj, j, zzgz.zzf(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 11:
                    if (zzM(obj2, i)) {
                        zzgz.zzq(obj, j, zzgz.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 12:
                    if (zzM(obj2, i)) {
                        zzgz.zzq(obj, j, zzgz.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 13:
                    if (zzM(obj2, i)) {
                        zzgz.zzq(obj, j, zzgz.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 14:
                    if (zzM(obj2, i)) {
                        zzgz.zzr(obj, j, zzgz.zzd(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 15:
                    if (zzM(obj2, i)) {
                        zzgz.zzq(obj, j, zzgz.zzc(obj2, j));
                        zzJ(obj, i);
                        break;
                    } else {
                        break;
                    }
                case 16:
                    if (zzM(obj2, i)) {
                        zzgz.zzr(obj, j, zzgz.zzd(obj2, j));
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
                    zzgd.zzI(this.zzq, obj, obj2, j);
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
                        zzgz.zzs(obj, j, zzgz.zzf(obj2, j));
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
                        zzgz.zzs(obj, j, zzgz.zzf(obj2, j));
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
        zzgd.zzF(this.zzn, obj, obj2);
        if (this.zzh) {
            zzgd.zzE(this.zzo, obj, obj2);
        }
    }
}
