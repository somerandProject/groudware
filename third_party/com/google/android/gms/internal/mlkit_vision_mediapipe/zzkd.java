package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.io.IOException;
import java.util.Iterator;
import java.util.Map;

final class zzkd implements zzkl {
    private final zzjz zza;
    private final zzkz zzb;
    private final boolean zzc;
    private final zzid zzd;

    private zzkd(zzkz zzkzVar, zzid zzidVar, zzjz zzjzVar) {
        this.zzb = zzkzVar;
        this.zzc = zzidVar.zzf(zzjzVar);
        this.zzd = zzidVar;
        this.zza = zzjzVar;
    }

    static zzkd zzc(zzkz zzkzVar, zzid zzidVar, zzjz zzjzVar) {
        return new zzkd(zzkzVar, zzidVar, zzjzVar);
    }

    @Override
    public final int zza(Object obj) {
        zzkz zzkzVar = this.zzb;
        int zzb = zzkzVar.zzb(zzkzVar.zzc(obj));
        return this.zzc ? zzb + this.zzd.zzb(obj).zzc() : zzb;
    }

    @Override
    public final int zzb(Object obj) {
        int hashCode = this.zzb.zzc(obj).hashCode();
        return this.zzc ? (hashCode * 53) + this.zzd.zzb(obj).zza.hashCode() : hashCode;
    }

    @Override
    public final Object zze() {
        return this.zza.zzC().zzn();
    }

    @Override
    public final void zzf(Object obj) {
        this.zzb.zzg(obj);
        this.zzd.zze(obj);
    }

    @Override
    public final void zzg(Object obj, Object obj2) {
        zzkn.zzF(this.zzb, obj, obj2);
        if (this.zzc) {
            zzkn.zzE(this.zzd, obj, obj2);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0088 A[EDGE_INSN: B:24:0x0088->B:25:0x0088 BREAK  A[LOOP:1: B:10:0x004a->B:18:0x004a], SYNTHETIC] */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final void zzh(Object obj, byte[] bArr, int i, int i2, zzhd zzhdVar) throws IOException {
        zzir zzirVar = (zzir) obj;
        zzla zzlaVar = zzirVar.zzc;
        if (zzlaVar == zzla.zzc()) {
            zzlaVar = zzla.zze();
            zzirVar.zzc = zzlaVar;
        }
        ((zzin) obj).zzc();
        Object obj2 = null;
        while (i < i2) {
            int zzj = zzhe.zzj(bArr, i, zzhdVar);
            int i3 = zzhdVar.zza;
            if (i3 == 11) {
                int i4 = 0;
                zzhq zzhqVar = null;
                while (zzj < i2) {
                    zzj = zzhe.zzj(bArr, zzj, zzhdVar);
                    int i5 = zzhdVar.zza;
                    int i6 = i5 & 7;
                    int i7 = i5 >>> 3;
                    if (i7 != 2) {
                        if (i7 == 3) {
                            if (obj2 != null) {
                                int i8 = zzki.zza;
                                throw null;
                            }
                            if (i6 == 2) {
                                zzj = zzhe.zza(bArr, zzj, zzhdVar);
                                zzhqVar = (zzhq) zzhdVar.zzc;
                            }
                        }
                        if (i5 != 12) {
                            break;
                        } else {
                            zzj = zzhe.zzn(i5, bArr, zzj, i2, zzhdVar);
                        }
                    } else if (i6 == 0) {
                        zzj = zzhe.zzj(bArr, zzj, zzhdVar);
                        i4 = zzhdVar.zza;
                        obj2 = this.zzd.zzd(zzhdVar.zzd, this.zza, i4);
                    } else if (i5 != 12) {
                    }
                }
                if (zzhqVar != null) {
                    zzlaVar.zzh((i4 << 3) | 2, zzhqVar);
                }
                i = zzj;
            } else if ((i3 & 7) == 2) {
                obj2 = this.zzd.zzd(zzhdVar.zzd, this.zza, i3 >>> 3);
                if (obj2 != null) {
                    int i9 = zzki.zza;
                    throw null;
                }
                i = zzhe.zzi(i3, bArr, zzj, i2, zzlaVar, zzhdVar);
            } else {
                i = zzhe.zzn(i3, bArr, zzj, i2, zzhdVar);
            }
        }
        if (i != i2) {
            throw zzjb.zze();
        }
    }

    @Override
    public final boolean zzi(Object obj, Object obj2) {
        if (!this.zzb.zzc(obj).equals(this.zzb.zzc(obj2))) {
            return false;
        }
        if (this.zzc) {
            return this.zzd.zzb(obj).equals(this.zzd.zzb(obj2));
        }
        return true;
    }

    @Override
    public final boolean zzj(Object obj) {
        return this.zzd.zzb(obj).zzl();
    }

    @Override
    public final void zzm(Object obj, zzhy zzhyVar) throws IOException {
        Iterator zzg = this.zzd.zzb(obj).zzg();
        while (zzg.hasNext()) {
            Map.Entry entry = (Map.Entry) zzg.next();
            zzig zzigVar = (zzig) entry.getKey();
            if (zzigVar.zze() != zzlq.MESSAGE || zzigVar.zzg() || zzigVar.zzf()) {
                throw new IllegalStateException("Found invalid MessageSet item.");
            }
            if (entry instanceof zzje) {
                zzhyVar.zzw(zzigVar.zza(), ((zzje) entry).zza().zzb());
            } else {
                zzhyVar.zzw(zzigVar.zza(), entry.getValue());
            }
        }
        zzkz zzkzVar = this.zzb;
        zzkzVar.zzi(zzkzVar.zzc(obj), zzhyVar);
    }
}
