package com.android.billingclient.api;

import java.util.concurrent.Callable;

final class zzy implements Callable {
    final String zza;
    final PurchasesResponseListener zzb;
    final BillingClientImpl zzc;

    zzy(BillingClientImpl billingClientImpl, String str, PurchasesResponseListener purchasesResponseListener) {
        this.zzc = billingClientImpl;
        this.zza = str;
        this.zzb = purchasesResponseListener;
    }

    @Override
    public final Object call() throws Exception {
        zzbj zzN = BillingClientImpl.zzN(this.zzc, this.zza, 9);
        if (zzN.zzb() != null) {
            this.zzb.onQueryPurchasesResponse(zzN.zza(), zzN.zzb());
            return null;
        }
        this.zzb.onQueryPurchasesResponse(zzN.zza(), com.google.android.gms.internal.play_billing.zzu.zzk());
        return null;
    }
}
