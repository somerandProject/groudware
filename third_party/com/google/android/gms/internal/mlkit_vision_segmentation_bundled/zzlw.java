package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import android.content.Context;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

public final class zzlw implements zzmc {
    final List zza;

    public zzlw(Context context, zzlv zzlvVar) {
        ArrayList arrayList = new ArrayList();
        this.zza = arrayList;
        if (zzlvVar.zzc()) {
            arrayList.add(new zzml(context, zzlvVar));
        }
    }

    @Override
    public final void zza(zzmg zzmgVar) {
        Iterator it = this.zza.iterator();
        while (it.hasNext()) {
            ((zzmc) it.next()).zza(zzmgVar);
        }
    }
}
