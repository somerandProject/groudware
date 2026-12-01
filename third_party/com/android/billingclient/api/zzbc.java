package com.android.billingclient.api;

public final class zzbc {
    private boolean zza;

    private zzbc() {
    }

    zzbc(zzbb zzbbVar) {
    }

    public final zzbc zza() {
        this.zza = true;
        return this;
    }

    public final zzbe zzb() {
        if (this.zza) {
            return new zzbe(true, false, null);
        }
        throw new IllegalArgumentException("Pending purchases for one-time products must be supported.");
    }
}
