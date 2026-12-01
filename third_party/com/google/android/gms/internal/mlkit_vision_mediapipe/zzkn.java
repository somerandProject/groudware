package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.RandomAccess;

final class zzkn {
    private static final Class zza;
    private static final zzkz zzb;
    private static final zzkz zzc;
    private static final zzkz zzd;

    static {
        Class<?> cls;
        try {
            cls = Class.forName("com.google.protobuf.GeneratedMessage");
        } catch (Throwable unused) {
            cls = null;
        }
        zza = cls;
        zzb = zzab(false);
        zzc = zzab(true);
        zzd = new zzlb();
    }

    public static zzkz zzA() {
        return zzc;
    }

    public static zzkz zzB() {
        return zzd;
    }

    static Object zzC(int i, List list, zziu zziuVar, Object obj, zzkz zzkzVar) {
        if (zziuVar == null) {
            return obj;
        }
        if (list instanceof RandomAccess) {
            int size = list.size();
            int i2 = 0;
            for (int i3 = 0; i3 < size; i3++) {
                int intValue = ((Integer) list.get(i3)).intValue();
                if (zziuVar.zza(intValue)) {
                    if (i3 != i2) {
                        list.set(i2, Integer.valueOf(intValue));
                    }
                    i2++;
                } else {
                    obj = zzD(i, intValue, obj, zzkzVar);
                }
            }
            if (i2 != size) {
                list.subList(i2, size).clear();
                return obj;
            }
        } else {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                int intValue2 = ((Integer) it.next()).intValue();
                if (!zziuVar.zza(intValue2)) {
                    obj = zzD(i, intValue2, obj, zzkzVar);
                    it.remove();
                }
            }
        }
        return obj;
    }

    static Object zzD(int i, int i2, Object obj, zzkz zzkzVar) {
        if (obj == null) {
            obj = zzkzVar.zze();
        }
        zzkzVar.zzf(obj, i, i2);
        return obj;
    }

    static void zzE(zzid zzidVar, Object obj, Object obj2) {
        zzih zzb2 = zzidVar.zzb(obj2);
        if (zzb2.zza.isEmpty()) {
            return;
        }
        zzidVar.zzc(obj).zzi(zzb2);
    }

    static void zzF(zzkz zzkzVar, Object obj, Object obj2) {
        zzkzVar.zzh(obj, zzkzVar.zzd(zzkzVar.zzc(obj), zzkzVar.zzc(obj2)));
    }

    public static void zzG(Class cls) {
        Class cls2;
        if (!zzir.class.isAssignableFrom(cls) && (cls2 = zza) != null && !cls2.isAssignableFrom(cls)) {
            throw new IllegalArgumentException("Message classes must extend GeneratedMessage or GeneratedMessageLite");
        }
    }

    static boolean zzH(Object obj, Object obj2) {
        return obj == obj2 || (obj != null && obj.equals(obj2));
    }

    static void zzI(zzju zzjuVar, Object obj, Object obj2, long j) {
        zzlj.zzs(obj, j, zzju.zzb(zzlj.zzf(obj, j), zzlj.zzf(obj2, j)));
    }

    public static void zzJ(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzc(i, list, z);
    }

    public static void zzK(int i, List list, zzhy zzhyVar) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zze(i, list);
    }

    public static void zzL(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzg(i, list, z);
    }

    public static void zzM(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzj(i, list, z);
    }

    public static void zzN(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzl(i, list, z);
    }

    public static void zzO(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzn(i, list, z);
    }

    public static void zzP(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzp(i, list, z);
    }

    public static void zzQ(int i, List list, zzhy zzhyVar, zzkl zzklVar) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        for (int i2 = 0; i2 < list.size(); i2++) {
            zzhyVar.zzq(i, list.get(i2), zzklVar);
        }
    }

    public static void zzR(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzs(i, list, z);
    }

    public static void zzS(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzu(i, list, z);
    }

    public static void zzT(int i, List list, zzhy zzhyVar, zzkl zzklVar) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        for (int i2 = 0; i2 < list.size(); i2++) {
            zzhyVar.zzv(i, list.get(i2), zzklVar);
        }
    }

    public static void zzU(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzy(i, list, z);
    }

    public static void zzV(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzA(i, list, z);
    }

    public static void zzW(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzC(i, list, z);
    }

    public static void zzX(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzE(i, list, z);
    }

    public static void zzY(int i, List list, zzhy zzhyVar) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzH(i, list);
    }

    public static void zzZ(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzJ(i, list, z);
    }

    static int zza(int i, List list, boolean z) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        return size * (zzhx.zzA(i << 3) + 1);
    }

    public static void zzaa(int i, List list, zzhy zzhyVar, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        zzhyVar.zzL(i, list, z);
    }

    private static zzkz zzab(boolean z) {
        Class<?> cls;
        try {
            cls = Class.forName("com.google.protobuf.UnknownFieldSetSchema");
        } catch (Throwable unused) {
            cls = null;
        }
        if (cls == null) {
            return null;
        }
        try {
            return (zzkz) cls.getConstructor(Boolean.TYPE).newInstance(Boolean.valueOf(z));
        } catch (Throwable unused2) {
            return null;
        }
    }

    static int zzb(List list) {
        return list.size();
    }

    static int zzc(int i, List list) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        int zzz = size * zzhx.zzz(i);
        for (int i2 = 0; i2 < list.size(); i2++) {
            zzz += zzhx.zzt((zzhq) list.get(i2));
        }
        return zzz;
    }

    static int zzd(int i, List list, boolean z) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        return zze(list) + (size * zzhx.zzz(i));
    }

    static int zze(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof zzis) {
            zzis zzisVar = (zzis) list;
            i = 0;
            while (i2 < size) {
                i += zzhx.zzv(zzisVar.zze(i2));
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += zzhx.zzv(((Integer) list.get(i2)).intValue());
                i2++;
            }
        }
        return i;
    }

    static int zzf(int i, List list, boolean z) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        return size * (zzhx.zzA(i << 3) + 4);
    }

    static int zzg(List list) {
        return list.size() * 4;
    }

    static int zzh(int i, List list, boolean z) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        return size * (zzhx.zzA(i << 3) + 8);
    }

    static int zzi(List list) {
        return list.size() * 8;
    }

    static int zzj(int i, List list, zzkl zzklVar) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < size; i3++) {
            i2 += zzhx.zzu(i, (zzjz) list.get(i3), zzklVar);
        }
        return i2;
    }

    static int zzk(int i, List list, boolean z) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        return zzl(list) + (size * zzhx.zzz(i));
    }

    static int zzl(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof zzis) {
            zzis zzisVar = (zzis) list;
            i = 0;
            while (i2 < size) {
                i += zzhx.zzv(zzisVar.zze(i2));
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += zzhx.zzv(((Integer) list.get(i2)).intValue());
                i2++;
            }
        }
        return i;
    }

    static int zzm(int i, List list, boolean z) {
        if (list.size() == 0) {
            return 0;
        }
        return zzn(list) + (list.size() * zzhx.zzz(i));
    }

    static int zzn(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof zzjo) {
            zzjo zzjoVar = (zzjo) list;
            i = 0;
            while (i2 < size) {
                i += zzhx.zzB(zzjoVar.zza(i2));
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += zzhx.zzB(((Long) list.get(i2)).longValue());
                i2++;
            }
        }
        return i;
    }

    static int zzo(int i, Object obj, zzkl zzklVar) {
        if (!(obj instanceof zzjh)) {
            return zzhx.zzA(i << 3) + zzhx.zzx((zzjz) obj, zzklVar);
        }
        int zzA = zzhx.zzA(i << 3);
        int zza2 = ((zzjh) obj).zza();
        return zzA + zzhx.zzA(zza2) + zza2;
    }

    static int zzp(int i, List list, zzkl zzklVar) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        int zzz = zzhx.zzz(i) * size;
        for (int i2 = 0; i2 < size; i2++) {
            Object obj = list.get(i2);
            zzz += obj instanceof zzjh ? zzhx.zzw((zzjh) obj) : zzhx.zzx((zzjz) obj, zzklVar);
        }
        return zzz;
    }

    static int zzq(int i, List list, boolean z) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        return zzr(list) + (size * zzhx.zzz(i));
    }

    static int zzr(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof zzis) {
            zzis zzisVar = (zzis) list;
            i = 0;
            while (i2 < size) {
                int zze = zzisVar.zze(i2);
                i += zzhx.zzA((zze >> 31) ^ (zze + zze));
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                int intValue = ((Integer) list.get(i2)).intValue();
                i += zzhx.zzA((intValue >> 31) ^ (intValue + intValue));
                i2++;
            }
        }
        return i;
    }

    static int zzs(int i, List list, boolean z) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        return zzt(list) + (size * zzhx.zzz(i));
    }

    static int zzt(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof zzjo) {
            zzjo zzjoVar = (zzjo) list;
            i = 0;
            while (i2 < size) {
                long zza2 = zzjoVar.zza(i2);
                i += zzhx.zzB((zza2 >> 63) ^ (zza2 + zza2));
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                long longValue = ((Long) list.get(i2)).longValue();
                i += zzhx.zzB((longValue >> 63) ^ (longValue + longValue));
                i2++;
            }
        }
        return i;
    }

    static int zzu(int i, List list) {
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        int zzz = zzhx.zzz(i) * size;
        if (list instanceof zzjj) {
            zzjj zzjjVar = (zzjj) list;
            while (i2 < size) {
                Object zzf = zzjjVar.zzf(i2);
                zzz += zzf instanceof zzhq ? zzhx.zzt((zzhq) zzf) : zzhx.zzy((String) zzf);
                i2++;
            }
        } else {
            while (i2 < size) {
                Object obj = list.get(i2);
                zzz += obj instanceof zzhq ? zzhx.zzt((zzhq) obj) : zzhx.zzy((String) obj);
                i2++;
            }
        }
        return zzz;
    }

    static int zzv(int i, List list, boolean z) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        return zzw(list) + (size * zzhx.zzz(i));
    }

    static int zzw(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof zzis) {
            zzis zzisVar = (zzis) list;
            i = 0;
            while (i2 < size) {
                i += zzhx.zzA(zzisVar.zze(i2));
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += zzhx.zzA(((Integer) list.get(i2)).intValue());
                i2++;
            }
        }
        return i;
    }

    static int zzx(int i, List list, boolean z) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        return zzy(list) + (size * zzhx.zzz(i));
    }

    static int zzy(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof zzjo) {
            zzjo zzjoVar = (zzjo) list;
            i = 0;
            while (i2 < size) {
                i += zzhx.zzB(zzjoVar.zza(i2));
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += zzhx.zzB(((Long) list.get(i2)).longValue());
                i2++;
            }
        }
        return i;
    }

    public static zzkz zzz() {
        return zzb;
    }
}
