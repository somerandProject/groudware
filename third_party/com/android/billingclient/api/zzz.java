package com.android.billingclient.api;

import java.util.concurrent.Callable;

final class zzz implements Callable {
    final String zza;
    final PurchaseHistoryResponseListener zzb;
    final BillingClientImpl zzc;

    zzz(BillingClientImpl billingClientImpl, String str, PurchaseHistoryResponseListener purchaseHistoryResponseListener) {
        this.zzc = billingClientImpl;
        this.zza = str;
        this.zzb = purchaseHistoryResponseListener;
    }

    @Override
    public final Object call() throws Exception {
        zzai zzf = BillingClientImpl.zzf(this.zzc, this.zza);
        this.zzb.onPurchaseHistoryResponse(zzf.zza(), zzf.zzb());
        return null;
    }
}
