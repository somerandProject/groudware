package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

final class zzfd implements zzgc {
    private static final zzfj zza = new zzfb();
    private final zzfj zzb;

    public zzfd() {
        zzfj zzfjVar;
        zzfj[] zzfjVarArr = new zzfj[2];
        zzfjVarArr[0] = zzdv.zza();
        try {
            zzfjVar = (zzfj) Class.forName("com.google.protobuf.DescriptorMessageInfoFactory").getDeclaredMethod("getInstance", new Class[0]).invoke(null, new Object[0]);
        } catch (Exception unused) {
            zzfjVar = zza;
        }
        zzfjVarArr[1] = zzfjVar;
        zzfc zzfcVar = new zzfc(zzfjVarArr);
        zzel.zzf(zzfcVar, "messageInfoFactory");
        this.zzb = zzfcVar;
    }

    private static boolean zzb(zzfi zzfiVar) {
        return zzfiVar.zzc() == 1;
    }

    @Override
    public final zzgb zza(Class cls) {
        zzgd.zzG(cls);
        zzfi zzb = this.zzb.zzb(cls);
        return zzb.zzb() ? zzec.class.isAssignableFrom(cls) ? zzfp.zzc(zzgd.zzB(), zzdq.zzb(), zzb.zza()) : zzfp.zzc(zzgd.zzz(), zzdq.zza(), zzb.zza()) : zzec.class.isAssignableFrom(cls) ? zzb(zzb) ? zzfo.zzk(cls, zzb, zzfs.zzb(), zzez.zzd(), zzgd.zzB(), zzdq.zzb(), zzfh.zzb()) : zzfo.zzk(cls, zzb, zzfs.zzb(), zzez.zzd(), zzgd.zzB(), null, zzfh.zzb()) : zzb(zzb) ? zzfo.zzk(cls, zzb, zzfs.zza(), zzez.zzc(), zzgd.zzz(), zzdq.zza(), zzfh.zza()) : zzfo.zzk(cls, zzb, zzfs.zza(), zzez.zzc(), zzgd.zzA(), null, zzfh.zza());
    }
}
