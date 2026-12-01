package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

final class zzex extends zzez {
    private static final Class zza = Collections.unmodifiableList(Collections.emptyList()).getClass();

    private zzex() {
        super(null);
    }

    zzex(zzew zzewVar) {
        super(null);
    }

    @Override
    final void zza(Object obj, long j) {
        Object unmodifiableList;
        List list = (List) zzgz.zzf(obj, j);
        if (list instanceof zzev) {
            unmodifiableList = ((zzev) list).zze();
        } else {
            if (zza.isAssignableFrom(list.getClass())) {
                return;
            }
            if ((list instanceof zzft) && (list instanceof zzek)) {
                zzek zzekVar = (zzek) list;
                if (zzekVar.zzc()) {
                    zzekVar.zzb();
                    return;
                }
                return;
            }
            unmodifiableList = Collections.unmodifiableList(list);
        }
        zzgz.zzs(obj, j, unmodifiableList);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    final void zzb(Object obj, Object obj2, long j) {
        zzeu zzeuVar;
        List list = (List) zzgz.zzf(obj2, j);
        int size = list.size();
        List list2 = (List) zzgz.zzf(obj, j);
        if (list2.isEmpty()) {
            list2 = list2 instanceof zzev ? new zzeu(size) : ((list2 instanceof zzft) && (list2 instanceof zzek)) ? ((zzek) list2).zzd(size) : new ArrayList(size);
            zzgz.zzs(obj, j, list2);
        } else {
            if (zza.isAssignableFrom(list2.getClass())) {
                ArrayList arrayList = new ArrayList(list2.size() + size);
                arrayList.addAll(list2);
                zzgz.zzs(obj, j, arrayList);
                zzeuVar = arrayList;
            } else if (list2 instanceof zzgu) {
                zzeu zzeuVar2 = new zzeu(list2.size() + size);
                zzeuVar2.addAll(zzeuVar2.size(), (zzgu) list2);
                zzgz.zzs(obj, j, zzeuVar2);
                zzeuVar = zzeuVar2;
            } else if ((list2 instanceof zzft) && (list2 instanceof zzek)) {
                zzek zzekVar = (zzek) list2;
                if (!zzekVar.zzc()) {
                    list2 = zzekVar.zzd(list2.size() + size);
                    zzgz.zzs(obj, j, list2);
                }
            }
            list2 = zzeuVar;
        }
        int size2 = list2.size();
        int size3 = list.size();
        if (size2 > 0 && size3 > 0) {
            list2.addAll(list);
        }
        if (size2 > 0) {
            list = list2;
        }
        zzgz.zzs(obj, j, list);
    }
}
