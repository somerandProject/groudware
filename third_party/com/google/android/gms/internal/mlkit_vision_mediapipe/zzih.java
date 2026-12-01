package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

final class zzih {
    private static final zzih zzb = new zzih(true);
    final zzkv zza = new zzko(16);
    private boolean zzc;
    private boolean zzd;

    private zzih() {
    }

    static int zza(zzlp zzlpVar, int i, Object obj) {
        int i2 = zzhx.zzb;
        if (zzlp.GROUP == null) {
            zziz.zzi((zzjz) obj);
        }
        zzlq zzlqVar = zzlq.INT;
        throw null;
    }

    public static int zzb(zzig zzigVar, Object obj) {
        zzlp zzd = zzigVar.zzd();
        int zza = zzigVar.zza();
        if (!zzigVar.zzg()) {
            return zza(zzd, zza, obj);
        }
        int i = 0;
        if (!zzigVar.zzf()) {
            Iterator it = ((List) obj).iterator();
            while (it.hasNext()) {
                i += zza(zzd, zza, it.next());
            }
            return i;
        }
        Iterator it2 = ((List) obj).iterator();
        if (!it2.hasNext()) {
            return zzhx.zzz(zza) + zzhx.zzA(0);
        }
        it2.next();
        zzlp zzlpVar = zzlp.DOUBLE;
        zzlq zzlqVar = zzlq.INT;
        throw null;
    }

    public static zzih zze() {
        return zzb;
    }

    private static Object zzm(Object obj) {
        if (obj instanceof zzke) {
            return ((zzke) obj).zzc();
        }
        if (!(obj instanceof byte[])) {
            return obj;
        }
        byte[] bArr = (byte[]) obj;
        int length = bArr.length;
        byte[] bArr2 = new byte[length];
        System.arraycopy(bArr, 0, bArr2, 0, length);
        return bArr2;
    }

    private final void zzn(Map.Entry entry) {
        zzig zzigVar = (zzig) entry.getKey();
        Object value = entry.getValue();
        if (value instanceof zzjg) {
            throw null;
        }
        if (zzigVar.zzg()) {
            Object zzf = zzf(zzigVar);
            if (zzf == null) {
                zzf = new ArrayList();
            }
            Iterator it = ((List) value).iterator();
            while (it.hasNext()) {
                ((List) zzf).add(zzm(it.next()));
            }
            this.zza.put(zzigVar, zzf);
            return;
        }
        if (zzigVar.zze() != zzlq.MESSAGE) {
            this.zza.put(zzigVar, zzm(value));
            return;
        }
        Object zzf2 = zzf(zzigVar);
        if (zzf2 == null) {
            this.zza.put(zzigVar, zzm(value));
        } else {
            this.zza.put(zzigVar, zzf2 instanceof zzke ? zzigVar.zzc((zzke) zzf2, (zzke) value) : zzigVar.zzb(((zzjz) zzf2).zzD(), (zzjz) value).zzm());
        }
    }

    private static boolean zzo(Map.Entry entry) {
        zzig zzigVar = (zzig) entry.getKey();
        if (zzigVar.zze() != zzlq.MESSAGE) {
            return true;
        }
        if (!zzigVar.zzg()) {
            return zzp(entry.getValue());
        }
        Iterator it = ((List) entry.getValue()).iterator();
        while (it.hasNext()) {
            if (!zzp(it.next())) {
                return false;
            }
        }
        return true;
    }

    private static boolean zzp(Object obj) {
        if (obj instanceof zzka) {
            return ((zzka) obj).zzq();
        }
        if (obj instanceof zzjg) {
            return true;
        }
        throw new IllegalArgumentException("Wrong object type used with protocol message reflection.");
    }

    private static final int zzq(Map.Entry entry) {
        int zzm;
        int zzA;
        int zzA2;
        int zzA3;
        zzig zzigVar = (zzig) entry.getKey();
        Object value = entry.getValue();
        if (zzigVar.zze() != zzlq.MESSAGE || zzigVar.zzg() || zzigVar.zzf()) {
            return zzb(zzigVar, value);
        }
        if (value instanceof zzjg) {
            int zza = ((zzig) entry.getKey()).zza();
            int zzA4 = zzhx.zzA(8);
            zzm = ((zzjg) value).zza();
            zzA = zzA4 + zzA4 + zzhx.zzA(16) + zzhx.zzA(zza);
            zzA2 = zzhx.zzA(24);
            zzA3 = zzhx.zzA(zzm);
        } else {
            int zza2 = ((zzig) entry.getKey()).zza();
            int zzA5 = zzhx.zzA(8);
            zzm = ((zzjz) value).zzm();
            zzA = zzA5 + zzA5 + zzhx.zzA(16) + zzhx.zzA(zza2);
            zzA2 = zzhx.zzA(24);
            zzA3 = zzhx.zzA(zzm);
        }
        return zzA + zzA2 + zzA3 + zzm;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:24:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private static final void zzr(zzig zzigVar, Object obj) {
        boolean z;
        zzigVar.zzd();
        zziz.zze(obj);
        zzlp zzlpVar = zzlp.DOUBLE;
        zzlq zzlqVar = zzlq.INT;
        switch (r0.zza()) {
            case INT:
                z = obj instanceof Integer;
                if (z) {
                    return;
                }
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
            case LONG:
                z = obj instanceof Long;
                if (z) {
                }
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
            case FLOAT:
                z = obj instanceof Float;
                if (z) {
                }
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
            case DOUBLE:
                z = obj instanceof Double;
                if (z) {
                }
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
            case BOOLEAN:
                z = obj instanceof Boolean;
                if (z) {
                }
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
            case STRING:
                z = obj instanceof String;
                if (z) {
                }
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
            case BYTE_STRING:
                if ((obj instanceof zzhq) || (obj instanceof byte[])) {
                    return;
                }
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
            case ENUM:
                if ((obj instanceof Integer) || (obj instanceof zzit)) {
                    return;
                }
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
            case MESSAGE:
                if ((obj instanceof zzjz) || (obj instanceof zzjg)) {
                    return;
                }
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
            default:
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzigVar.zza()), zzigVar.zzd().zza(), obj.getClass().getName()));
        }
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof zzih) {
            return this.zza.equals(((zzih) obj).zza);
        }
        return false;
    }

    public final int hashCode() {
        return this.zza.hashCode();
    }

    public final int zzc() {
        int i = 0;
        for (int i2 = 0; i2 < this.zza.zzb(); i2++) {
            i += zzq(this.zza.zzg(i2));
        }
        Iterator it = this.zza.zzc().iterator();
        while (it.hasNext()) {
            i += zzq((Map.Entry) it.next());
        }
        return i;
    }

    public final zzih clone() {
        zzih zzihVar = new zzih();
        for (int i = 0; i < this.zza.zzb(); i++) {
            Map.Entry zzg = this.zza.zzg(i);
            zzihVar.zzj((zzig) zzg.getKey(), zzg.getValue());
        }
        for (Map.Entry entry : this.zza.zzc()) {
            zzihVar.zzj((zzig) entry.getKey(), entry.getValue());
        }
        zzihVar.zzd = this.zzd;
        return zzihVar;
    }

    public final Object zzf(zzig zzigVar) {
        Object obj = this.zza.get(zzigVar);
        if (!(obj instanceof zzjg)) {
            return obj;
        }
        throw null;
    }

    public final Iterator zzg() {
        return this.zzd ? new zzjf(this.zza.entrySet().iterator()) : this.zza.entrySet().iterator();
    }

    public final void zzh() {
        if (this.zzc) {
            return;
        }
        this.zza.zza();
        this.zzc = true;
    }

    public final void zzi(zzih zzihVar) {
        for (int i = 0; i < zzihVar.zza.zzb(); i++) {
            zzn(zzihVar.zza.zzg(i));
        }
        Iterator it = zzihVar.zza.zzc().iterator();
        while (it.hasNext()) {
            zzn((Map.Entry) it.next());
        }
    }

    public final void zzj(zzig zzigVar, Object obj) {
        if (!zzigVar.zzg()) {
            zzr(zzigVar, obj);
        } else {
            if (!(obj instanceof List)) {
                throw new IllegalArgumentException("Wrong object type used with protocol message reflection.");
            }
            ArrayList arrayList = new ArrayList();
            arrayList.addAll((List) obj);
            int size = arrayList.size();
            for (int i = 0; i < size; i++) {
                zzr(zzigVar, arrayList.get(i));
            }
            obj = arrayList;
        }
        if (obj instanceof zzjg) {
            this.zzd = true;
        }
        this.zza.put(zzigVar, obj);
    }

    public final boolean zzk() {
        return this.zzc;
    }

    public final boolean zzl() {
        for (int i = 0; i < this.zza.zzb(); i++) {
            if (!zzo(this.zza.zzg(i))) {
                return false;
            }
        }
        Iterator it = this.zza.zzc().iterator();
        while (it.hasNext()) {
            if (!zzo((Map.Entry) it.next())) {
                return false;
            }
        }
        return true;
    }

    private zzih(boolean z) {
        zzh();
        zzh();
    }
}
