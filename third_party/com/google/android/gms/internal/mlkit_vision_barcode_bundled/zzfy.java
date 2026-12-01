package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.util.ArrayDeque;
import java.util.Arrays;

final class zzfy {
    private final ArrayDeque zza = new ArrayDeque();

    private zzfy() {
    }

    static zzdb zza(zzfy zzfyVar, zzdb zzdbVar, zzdb zzdbVar2) {
        zzfyVar.zzb(zzdbVar);
        zzfyVar.zzb(zzdbVar2);
        zzdb zzdbVar3 = (zzdb) zzfyVar.zza.pop();
        while (!zzfyVar.zza.isEmpty()) {
            zzdbVar3 = new zzga((zzdb) zzfyVar.zza.pop(), zzdbVar3, null);
        }
        return zzdbVar3;
    }

    private final void zzb(zzdb zzdbVar) {
        zzfx zzfxVar;
        if (!zzdbVar.zzh()) {
            if (!(zzdbVar instanceof zzga)) {
                String valueOf = String.valueOf(zzdbVar.getClass());
                String.valueOf(valueOf).length();
                throw new IllegalArgumentException("Has a new type of ByteString been created? Found ".concat(String.valueOf(valueOf)));
            }
            zzga zzgaVar = (zzga) zzdbVar;
            zzb(zzgaVar.zzd);
            zzb(zzgaVar.zze);
            return;
        }
        int zzc = zzc(zzdbVar.zzd());
        int zzc2 = zzga.zzc(zzc + 1);
        if (this.zza.isEmpty() || ((zzdb) this.zza.peek()).zzd() >= zzc2) {
            this.zza.push(zzdbVar);
            return;
        }
        int zzc3 = zzga.zzc(zzc);
        zzdb zzdbVar2 = (zzdb) this.zza.pop();
        while (true) {
            zzfxVar = null;
            if (this.zza.isEmpty() || ((zzdb) this.zza.peek()).zzd() >= zzc3) {
                break;
            } else {
                zzdbVar2 = new zzga((zzdb) this.zza.pop(), zzdbVar2, zzfxVar);
            }
        }
        zzga zzgaVar2 = new zzga(zzdbVar2, zzdbVar, zzfxVar);
        while (!this.zza.isEmpty()) {
            if (((zzdb) this.zza.peek()).zzd() >= zzga.zzc(zzc(zzgaVar2.zzd()) + 1)) {
                break;
            } else {
                zzgaVar2 = new zzga((zzdb) this.zza.pop(), zzgaVar2, zzfxVar);
            }
        }
        this.zza.push(zzgaVar2);
    }

    private static final int zzc(int i) {
        int binarySearch = Arrays.binarySearch(zzga.zza, i);
        return binarySearch < 0 ? (-(binarySearch + 1)) - 1 : binarySearch;
    }

    zzfy(zzfx zzfxVar) {
    }
}
