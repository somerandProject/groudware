package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.nio.ByteBuffer;

public class zzgg {
    protected zzfy zza;

    public zzgg(zzfy zzfyVar) {
        this.zza = zzfyVar;
    }

    private final native long zza(long j, boolean z);

    private final native long zzh(long j, float f);

    private final native long zzi(long j, int i);

    private final native long zzj(long j, zzgk zzgkVar);

    private final native long zzk(long j, ByteBuffer byteBuffer, int i, int i2);

    private final native long zzl(long j, String str);

    private void zzm(long j, zzgn zzgnVar) {
        zzgnVar.zzf(new zzfz(j));
    }

    public final zzge zzb(boolean z) {
        return zzge.zzd(zza(this.zza.zza(), z));
    }

    public final zzge zzc(float f) {
        return zzge.zzd(zzh(this.zza.zza(), f));
    }

    public final zzge zzd(int i) {
        return zzge.zzd(zzi(this.zza.zza(), i));
    }

    public final zzge zze(zzjz zzjzVar) {
        return zzge.zzd(zzj(this.zza.zza(), zzgl.zza(zzjzVar)));
    }

    public final zzge zzf(ByteBuffer byteBuffer, int i, int i2) {
        int i3 = (((i * 3) + 3) / 4) * 4 * i2;
        if (i3 == byteBuffer.capacity()) {
            return zzge.zzd(zzk(this.zza.zza(), byteBuffer, i, i2));
        }
        StringBuilder sb = new StringBuilder(45);
        sb.append("The size of the buffer should be: ");
        sb.append(i3);
        throw new RuntimeException(sb.toString());
    }

    public final zzge zzg(String str) {
        return zzge.zzd(zzl(this.zza.zza(), str));
    }
}
