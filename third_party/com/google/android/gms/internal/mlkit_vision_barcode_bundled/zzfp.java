package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.io.IOException;
import java.util.Iterator;
import java.util.Map;

final class zzfp implements zzgb {
    private final zzfl zza;
    private final zzgp zzb;
    private final boolean zzc;
    private final zzdo zzd;

    private zzfp(zzgp zzgpVar, zzdo zzdoVar, zzfl zzflVar) {
        this.zzb = zzgpVar;
        this.zzc = zzdoVar.zzf(zzflVar);
        this.zzd = zzdoVar;
        this.zza = zzflVar;
    }

    static zzfp zzc(zzgp zzgpVar, zzdo zzdoVar, zzfl zzflVar) {
        return new zzfp(zzgpVar, zzdoVar, zzflVar);
    }

    @Override
    public final int zza(Object obj) {
        zzgp zzgpVar = this.zzb;
        int zzb = zzgpVar.zzb(zzgpVar.zzc(obj));
        return this.zzc ? zzb + this.zzd.zzb(obj).zzb() : zzb;
    }

    @Override
    public final int zzb(Object obj) {
        int hashCode = this.zzb.zzc(obj).hashCode();
        return this.zzc ? (hashCode * 53) + this.zzd.zzb(obj).zza.hashCode() : hashCode;
    }

    @Override
    public final Object zze() {
        return this.zza.zzU().zzm();
    }

    @Override
    public final void zzf(Object obj) {
        this.zzb.zzg(obj);
        this.zzd.zze(obj);
    }

    @Override
    public final void zzg(Object obj, Object obj2) {
        zzgd.zzF(this.zzb, obj, obj2);
        if (this.zzc) {
            zzgd.zzE(this.zzd, obj, obj2);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x00ba  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x00bf A[EDGE_INSN: B:24:0x00bf->B:25:0x00bf BREAK  A[LOOP:1: B:10:0x0067->B:18:0x0067], SYNTHETIC] */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final void zzh(Object obj, byte[] bArr, int i, int i2, zzco zzcoVar) throws IOException {
        zzec zzecVar = (zzec) obj;
        zzgq zzgqVar = zzecVar.zzc;
        if (zzgqVar == zzgq.zzc()) {
            zzgqVar = zzgq.zze();
            zzecVar.zzc = zzgqVar;
        }
        zzds zzc = ((zzdy) obj).zzc();
        Object obj2 = null;
        while (i < i2) {
            int zzj = zzcp.zzj(bArr, i, zzcoVar);
            int i3 = zzcoVar.zza;
            if (i3 == 11) {
                int i4 = 0;
                zzdb zzdbVar = null;
                while (zzj < i2) {
                    zzj = zzcp.zzj(bArr, zzj, zzcoVar);
                    int i5 = zzcoVar.zza;
                    int i6 = i5 & 7;
                    int i7 = i5 >>> 3;
                    if (i7 != 2) {
                        if (i7 == 3) {
                            if (obj2 != null) {
                                zzea zzeaVar = (zzea) obj2;
                                zzj = zzcp.zzd(zzfu.zza().zzb(zzeaVar.zzc.getClass()), bArr, zzj, i2, zzcoVar);
                                zzc.zzi(zzeaVar.zzd, zzcoVar.zzc);
                            } else if (i6 == 2) {
                                zzj = zzcp.zza(bArr, zzj, zzcoVar);
                                zzdbVar = (zzdb) zzcoVar.zzc;
                            }
                        }
                        if (i5 != 12) {
                            break;
                        } else {
                            zzj = zzcp.zzn(i5, bArr, zzj, i2, zzcoVar);
                        }
                    } else if (i6 == 0) {
                        zzj = zzcp.zzj(bArr, zzj, zzcoVar);
                        i4 = zzcoVar.zza;
                        obj2 = this.zzd.zzd(zzcoVar.zzd, this.zza, i4);
                    } else if (i5 != 12) {
                    }
                }
                if (zzdbVar != null) {
                    zzgqVar.zzh((i4 << 3) | 2, zzdbVar);
                }
                i = zzj;
            } else if ((i3 & 7) == 2) {
                Object zzd = this.zzd.zzd(zzcoVar.zzd, this.zza, i3 >>> 3);
                if (zzd != null) {
                    zzea zzeaVar2 = (zzea) zzd;
                    i = zzcp.zzd(zzfu.zza().zzb(zzeaVar2.zzc.getClass()), bArr, zzj, i2, zzcoVar);
                    zzc.zzi(zzeaVar2.zzd, zzcoVar.zzc);
                } else {
                    i = zzcp.zzi(i3, bArr, zzj, i2, zzgqVar, zzcoVar);
                }
                obj2 = zzd;
            } else {
                i = zzcp.zzn(i3, bArr, zzj, i2, zzcoVar);
            }
        }
        if (i != i2) {
            throw zzen.zze();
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
        return this.zzd.zzb(obj).zzk();
    }

    @Override
    public final void zzm(Object obj, zzdj zzdjVar) throws IOException {
        Iterator zzf = this.zzd.zzb(obj).zzf();
        while (zzf.hasNext()) {
            Map.Entry entry = (Map.Entry) zzf.next();
            zzdr zzdrVar = (zzdr) entry.getKey();
            if (zzdrVar.zze() != zzhg.MESSAGE) {
                throw new IllegalStateException("Found invalid MessageSet item.");
            }
            zzdrVar.zzg();
            zzdrVar.zzf();
            if (entry instanceof zzeq) {
                zzdjVar.zzw(zzdrVar.zza(), ((zzeq) entry).zza().zzb());
            } else {
                zzdjVar.zzw(zzdrVar.zza(), entry.getValue());
            }
        }
        zzgp zzgpVar = this.zzb;
        zzgpVar.zzi(zzgpVar.zzc(obj), zzdjVar);
    }
}
