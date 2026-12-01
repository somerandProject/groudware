package com.google.android.gms.internal.measurement;

import cz.acrobits.forms.widget.KeyedWidget;
import java.util.List;

public final class zzv extends zzai {
    private final zzz zza;

    public zzv(zzz zzzVar) {
        super("internal.registerCallback");
        this.zza = zzzVar;
    }

    @Override
    public final zzap zza(zzg zzgVar, List list) {
        zzh.zzh(this.zzd, 3, list);
        String zzi = zzgVar.zzb((zzap) list.get(0)).zzi();
        zzap zzb = zzgVar.zzb((zzap) list.get(1));
        if (!(zzb instanceof zzao)) {
            throw new IllegalArgumentException("Invalid callback type");
        }
        zzap zzb2 = zzgVar.zzb((zzap) list.get(2));
        if (!(zzb2 instanceof zzam)) {
            throw new IllegalArgumentException("Invalid callback params");
        }
        zzam zzamVar = (zzam) zzb2;
        if (!zzamVar.zzt("type")) {
            throw new IllegalArgumentException("Undefined rule type");
        }
        this.zza.zza(zzi, zzamVar.zzt(KeyedWidget.Attributes.PRIORITY) ? zzh.zzb(zzamVar.zzf(KeyedWidget.Attributes.PRIORITY).zzh().doubleValue()) : 1000, (zzao) zzb, zzamVar.zzf("type").zzi());
        return zzap.zzf;
    }
}
