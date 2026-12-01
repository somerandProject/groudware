package com.google.android.gms.internal.mlkit_common;

import com.google.android.gms.common.internal.Preconditions;
import com.google.firebase.encoders.json.JsonDataEncoderBuilder;
import java.io.UnsupportedEncodingException;

public final class zzlo implements zzlc {
    private final zzif zza;
    private zzjz zzb = new zzjz();

    private zzlo(zzif zzifVar, int i) {
        this.zza = zzifVar;
        zzlz.zza();
    }

    public static zzlc zzf(zzif zzifVar) {
        return new zzlo(zzifVar, 0);
    }

    public static zzlc zzg() {
        return new zzlo(new zzif(), 0);
    }

    @Override
    public final zzlc zza(zzie zzieVar) {
        this.zza.zzf(zzieVar);
        return this;
    }

    @Override
    public final zzlc zzb(zzil zzilVar) {
        this.zza.zzi(zzilVar);
        return this;
    }

    @Override
    public final zzlc zzc(zzjz zzjzVar) {
        this.zzb = zzjzVar;
        return this;
    }

    @Override
    public final String zzd() {
        zzkb zzf = this.zza.zzk().zzf();
        return (zzf == null || zzac.zzc(zzf.zzk())) ? "NA" : (String) Preconditions.checkNotNull(zzf.zzk());
    }

    @Override
    public final byte[] zze(int i, boolean z) {
        this.zzb.zzf(Boolean.valueOf(1 == (i ^ 1)));
        this.zzb.zze(false);
        this.zza.zzj(this.zzb.zzm());
        try {
            zzlz.zza();
            if (i == 0) {
                return new JsonDataEncoderBuilder().configureWith(zzgp.zza).ignoreNullValues(true).build().encode(this.zza.zzk()).getBytes("utf-8");
            }
            zzih zzk = this.zza.zzk();
            zzbm zzbmVar = new zzbm();
            zzgp.zza.configure(zzbmVar);
            return zzbmVar.zza().zza(zzk);
        } catch (UnsupportedEncodingException e) {
            throw new UnsupportedOperationException("Failed to covert logging to UTF-8 byte array", e);
        }
    }
}
