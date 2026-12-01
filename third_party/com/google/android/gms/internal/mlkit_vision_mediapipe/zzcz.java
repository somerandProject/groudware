package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzcz extends zzda {
    private final zzcy zza;
    private final String zzb;

    private zzcz(zzao zzaoVar, int i, zzcy zzcyVar) {
        super(zzaoVar, i);
        this.zza = zzcyVar;
        StringBuilder sb = new StringBuilder("%");
        zzaoVar.zzh(sb);
        sb.append(true != zzaoVar.zzk() ? 't' : 'T');
        sb.append(zzcyVar.zza());
        this.zzb = sb.toString();
    }

    public static zzda zza(zzcy zzcyVar, zzao zzaoVar, int i) {
        return new zzcz(zzaoVar, i, zzcyVar);
    }

    @Override
    protected final void zzb(zzdb zzdbVar, Object obj) {
        zzdbVar.zze(obj, this.zza, zzd());
    }
}
