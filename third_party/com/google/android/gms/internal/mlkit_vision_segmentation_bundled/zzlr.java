package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

final class zzlr extends zzlu {
    private String zza;
    private boolean zzb;
    private int zzc;
    private byte zzd;

    zzlr() {
    }

    @Override
    public final zzlu zza(boolean z) {
        this.zzb = true;
        this.zzd = (byte) (1 | this.zzd);
        return this;
    }

    @Override
    public final zzlu zzb(int i) {
        this.zzc = 1;
        this.zzd = (byte) (this.zzd | 2);
        return this;
    }

    public final zzlu zzc(String str) {
        this.zza = "segmentation-selfie";
        return this;
    }

    @Override
    public final zzlv zzd() {
        String str;
        if (this.zzd == 3 && (str = this.zza) != null) {
            return new zzlt(str, this.zzb, this.zzc, null);
        }
        StringBuilder sb = new StringBuilder();
        if (this.zza == null) {
            sb.append(" libraryName");
        }
        if ((this.zzd & 1) == 0) {
            sb.append(" enableFirelog");
        }
        if ((this.zzd & 2) == 0) {
            sb.append(" firelogEventType");
        }
        throw new IllegalStateException("Missing required properties:".concat(sb.toString()));
    }
}
