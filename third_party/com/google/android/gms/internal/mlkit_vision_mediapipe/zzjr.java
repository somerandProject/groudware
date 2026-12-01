package com.google.android.gms.internal.mlkit_vision_mediapipe;

final class zzjr implements zzkm {
    private static final zzjx zza = new zzjp();
    private final zzjx zzb;

    public zzjr() {
        zzjx zzjxVar;
        zzjx[] zzjxVarArr = new zzjx[2];
        zzjxVarArr[0] = zzik.zza();
        try {
            zzjxVar = (zzjx) Class.forName("com.google.protobuf.DescriptorMessageInfoFactory").getDeclaredMethod("getInstance", new Class[0]).invoke(null, new Object[0]);
        } catch (Exception unused) {
            zzjxVar = zza;
        }
        zzjxVarArr[1] = zzjxVar;
        zzjq zzjqVar = new zzjq(zzjxVarArr);
        zziz.zzf(zzjqVar, "messageInfoFactory");
        this.zzb = zzjqVar;
    }

    private static boolean zzb(zzjw zzjwVar) {
        return zzjwVar.zzc() == 1;
    }

    @Override
    public final zzkl zza(Class cls) {
        zzkn.zzG(cls);
        zzjw zzb = this.zzb.zzb(cls);
        return zzb.zzb() ? zzir.class.isAssignableFrom(cls) ? zzkd.zzc(zzkn.zzB(), zzif.zzb(), zzb.zza()) : zzkd.zzc(zzkn.zzz(), zzif.zza(), zzb.zza()) : zzir.class.isAssignableFrom(cls) ? zzb(zzb) ? zzkc.zzk(cls, zzb, zzkg.zzb(), zzjn.zzd(), zzkn.zzB(), zzif.zzb(), zzjv.zzb()) : zzkc.zzk(cls, zzb, zzkg.zzb(), zzjn.zzd(), zzkn.zzB(), null, zzjv.zzb()) : zzb(zzb) ? zzkc.zzk(cls, zzb, zzkg.zza(), zzjn.zzc(), zzkn.zzz(), zzif.zza(), zzjv.zza()) : zzkc.zzk(cls, zzb, zzkg.zza(), zzjn.zzc(), zzkn.zzA(), null, zzjv.zza());
    }
}
