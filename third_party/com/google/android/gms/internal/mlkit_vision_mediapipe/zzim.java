package com.google.android.gms.internal.mlkit_vision_mediapipe;

public class zzim extends zzil implements zzka {
    protected zzim(zzin zzinVar) {
        super(zzinVar);
    }

    @Override
    public final zzin zzn() {
        if (this.zzb) {
            return (zzin) this.zza;
        }
        ((zzin) this.zza).zzb.zzh();
        return (zzin) super.zzn();
    }

    @Override
    protected final void zzp() {
        super.zzp();
        zzin zzinVar = (zzin) this.zza;
        zzinVar.zzb = zzinVar.zzb.clone();
    }
}
