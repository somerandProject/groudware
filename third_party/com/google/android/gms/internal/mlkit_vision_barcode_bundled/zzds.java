package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.util.Iterator;
import java.util.Map;

final class zzds {
    private static final zzds zzb = new zzds(true);
    final zzgl zza = new zzge(16);
    private boolean zzc;
    private boolean zzd;

    private zzds() {
    }

    public static int zza(zzdr zzdrVar, Object obj) {
        zzhf zzd = zzdrVar.zzd();
        int zza = zzdrVar.zza();
        zzdrVar.zzg();
        int zzC = zzdi.zzC(zza);
        if (zzd == zzhf.GROUP) {
            zzel.zzi((zzfl) obj);
            zzC += zzC;
        }
        zzhg zzhgVar = zzhg.INT;
        int i = 4;
        switch (zzd) {
            case DOUBLE:
                ((Double) obj).doubleValue();
                i = 8;
                return zzC + i;
            case FLOAT:
                ((Float) obj).floatValue();
                return zzC + i;
            case INT64:
                i = zzdi.zzE(((Long) obj).longValue());
                return zzC + i;
            case UINT64:
                i = zzdi.zzE(((Long) obj).longValue());
                return zzC + i;
            case INT32:
                i = zzdi.zzx(((Integer) obj).intValue());
                return zzC + i;
            case FIXED64:
                ((Long) obj).longValue();
                i = 8;
                return zzC + i;
            case FIXED32:
                ((Integer) obj).intValue();
                return zzC + i;
            case BOOL:
                ((Boolean) obj).booleanValue();
                i = 1;
                return zzC + i;
            case STRING:
                i = obj instanceof zzdb ? zzdi.zzu((zzdb) obj) : zzdi.zzB((String) obj);
                return zzC + i;
            case GROUP:
                i = zzdi.zzw((zzfl) obj);
                return zzC + i;
            case MESSAGE:
                i = obj instanceof zzes ? zzdi.zzy((zzes) obj) : zzdi.zzz((zzfl) obj);
                return zzC + i;
            case BYTES:
                i = obj instanceof zzdb ? zzdi.zzu((zzdb) obj) : zzdi.zzt((byte[]) obj);
                return zzC + i;
            case UINT32:
                i = zzdi.zzD(((Integer) obj).intValue());
                return zzC + i;
            case ENUM:
                i = obj instanceof zzee ? zzdi.zzx(((zzee) obj).zza()) : zzdi.zzx(((Integer) obj).intValue());
                return zzC + i;
            case SFIXED32:
                ((Integer) obj).intValue();
                return zzC + i;
            case SFIXED64:
                ((Long) obj).longValue();
                i = 8;
                return zzC + i;
            case SINT32:
                int intValue = ((Integer) obj).intValue();
                i = zzdi.zzD((intValue >> 31) ^ (intValue + intValue));
                return zzC + i;
            case SINT64:
                long longValue = ((Long) obj).longValue();
                i = zzdi.zzE((longValue >> 63) ^ (longValue + longValue));
                return zzC + i;
            default:
                throw new RuntimeException("There is no way to get here, but the compiler thinks otherwise.");
        }
    }

    public static zzds zzd() {
        return zzb;
    }

    private static Object zzl(Object obj) {
        if (obj instanceof zzfq) {
            return ((zzfq) obj).zzc();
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

    private final void zzm(Map.Entry entry) {
        zzfl zzl;
        zzdr zzdrVar = (zzdr) entry.getKey();
        Object value = entry.getValue();
        if (value instanceof zzes) {
            throw null;
        }
        zzdrVar.zzg();
        if (zzdrVar.zze() != zzhg.MESSAGE) {
            this.zza.put(zzdrVar, zzl(value));
            return;
        }
        Object zze = zze(zzdrVar);
        if (zze == null) {
            this.zza.put(zzdrVar, zzl(value));
            return;
        }
        if (zze instanceof zzfq) {
            zzl = zzdrVar.zzc((zzfq) zze, (zzfq) value);
        } else {
            zzfk zzV = ((zzfl) zze).zzV();
            zzdrVar.zzb(zzV, (zzfl) value);
            zzl = zzV.zzl();
        }
        this.zza.put(zzdrVar, zzl);
    }

    private static boolean zzn(Map.Entry entry) {
        zzdr zzdrVar = (zzdr) entry.getKey();
        if (zzdrVar.zze() != zzhg.MESSAGE) {
            return true;
        }
        zzdrVar.zzg();
        Object value = entry.getValue();
        if (value instanceof zzfm) {
            return ((zzfm) value).zzY();
        }
        if (value instanceof zzes) {
            return true;
        }
        throw new IllegalArgumentException("Wrong object type used with protocol message reflection.");
    }

    private static final int zzo(Map.Entry entry) {
        int zzD;
        int zzD2;
        zzdr zzdrVar = (zzdr) entry.getKey();
        Object value = entry.getValue();
        if (zzdrVar.zze() != zzhg.MESSAGE) {
            return zza(zzdrVar, value);
        }
        zzdrVar.zzg();
        zzdrVar.zzf();
        if (value instanceof zzes) {
            int zza = ((zzdr) entry.getKey()).zza();
            int zzD3 = zzdi.zzD(8);
            int zza2 = ((zzes) value).zza();
            zzD = zzD3 + zzD3 + zzdi.zzD(16) + zzdi.zzD(zza);
            zzD2 = zzdi.zzD(24) + zzdi.zzD(zza2) + zza2;
        } else {
            int zza3 = ((zzdr) entry.getKey()).zza();
            int zzD4 = zzdi.zzD(8);
            zzD = zzD4 + zzD4 + zzdi.zzD(16) + zzdi.zzD(zza3);
            zzD2 = zzdi.zzD(24) + zzdi.zzz((zzfl) value);
        }
        return zzD + zzD2;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof zzds) {
            return this.zza.equals(((zzds) obj).zza);
        }
        return false;
    }

    public final int hashCode() {
        return this.zza.hashCode();
    }

    public final int zzb() {
        int i = 0;
        for (int i2 = 0; i2 < this.zza.zzb(); i2++) {
            i += zzo(this.zza.zzg(i2));
        }
        Iterator it = this.zza.zzc().iterator();
        while (it.hasNext()) {
            i += zzo((Map.Entry) it.next());
        }
        return i;
    }

    public final zzds clone() {
        zzds zzdsVar = new zzds();
        for (int i = 0; i < this.zza.zzb(); i++) {
            Map.Entry zzg = this.zza.zzg(i);
            zzdsVar.zzi((zzdr) zzg.getKey(), zzg.getValue());
        }
        for (Map.Entry entry : this.zza.zzc()) {
            zzdsVar.zzi((zzdr) entry.getKey(), entry.getValue());
        }
        zzdsVar.zzd = this.zzd;
        return zzdsVar;
    }

    public final Object zze(zzdr zzdrVar) {
        Object obj = this.zza.get(zzdrVar);
        if (!(obj instanceof zzes)) {
            return obj;
        }
        throw null;
    }

    public final Iterator zzf() {
        return this.zzd ? new zzer(this.zza.entrySet().iterator()) : this.zza.entrySet().iterator();
    }

    public final void zzg() {
        if (this.zzc) {
            return;
        }
        this.zza.zza();
        this.zzc = true;
    }

    public final void zzh(zzds zzdsVar) {
        for (int i = 0; i < zzdsVar.zza.zzb(); i++) {
            zzm(zzdsVar.zza.zzg(i));
        }
        Iterator it = zzdsVar.zza.zzc().iterator();
        while (it.hasNext()) {
            zzm((Map.Entry) it.next());
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x002a, code lost:
    
        if ((r7 instanceof com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzee) == false) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0033, code lost:
    
        if ((r7 instanceof byte[]) == false) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0047, code lost:
    
        if (r0 == false) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0021, code lost:
    
        if ((r7 instanceof com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzes) == false) goto L32;
     */
    /* JADX WARN: Removed duplicated region for block: B:9:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final void zzi(zzdr zzdrVar, Object obj) {
        boolean z;
        zzdrVar.zzg();
        zzdrVar.zzd();
        zzel.zze(obj);
        zzhf zzhfVar = zzhf.DOUBLE;
        zzhg zzhgVar = zzhg.INT;
        switch (r0.zza()) {
            case INT:
                z = obj instanceof Integer;
                break;
            case LONG:
                z = obj instanceof Long;
                break;
            case FLOAT:
                z = obj instanceof Float;
                break;
            case DOUBLE:
                z = obj instanceof Double;
                break;
            case BOOLEAN:
                z = obj instanceof Boolean;
                break;
            case STRING:
                z = obj instanceof String;
                break;
            case BYTE_STRING:
                if (!(obj instanceof zzdb)) {
                    break;
                }
                if (obj instanceof zzes) {
                    this.zzd = true;
                }
                this.zza.put(zzdrVar, obj);
                return;
            case ENUM:
                if (!(obj instanceof Integer)) {
                    break;
                }
                if (obj instanceof zzes) {
                }
                this.zza.put(zzdrVar, obj);
                return;
            case MESSAGE:
                if (!(obj instanceof zzfl)) {
                    break;
                }
                if (obj instanceof zzes) {
                }
                this.zza.put(zzdrVar, obj);
                return;
            default:
                throw new IllegalArgumentException(String.format("Wrong object type used with protocol message reflection.\nField number: %d, field java type: %s, value type: %s\n", Integer.valueOf(zzdrVar.zza()), zzdrVar.zzd().zza(), obj.getClass().getName()));
        }
    }

    public final boolean zzj() {
        return this.zzc;
    }

    public final boolean zzk() {
        for (int i = 0; i < this.zza.zzb(); i++) {
            if (!zzn(this.zza.zzg(i))) {
                return false;
            }
        }
        Iterator it = this.zza.zzc().iterator();
        while (it.hasNext()) {
            if (!zzn((Map.Entry) it.next())) {
                return false;
            }
        }
        return true;
    }

    private zzds(boolean z) {
        zzg();
        zzg();
    }
}
