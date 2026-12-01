package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

public class zzdx extends zzdw implements zzfm {
    protected zzdx(zzdy zzdyVar) {
        super(zzdyVar);
    }

    @Override
    public final zzdy zzm() {
        if (this.zzb) {
            return (zzdy) this.zza;
        }
        ((zzdy) this.zza).zza.zzg();
        return (zzdy) super.zzm();
    }

    @Override
    protected final void zzo() {
        super.zzo();
        zzdy zzdyVar = (zzdy) this.zza;
        zzdyVar.zza = zzdyVar.zza.clone();
    }
}
