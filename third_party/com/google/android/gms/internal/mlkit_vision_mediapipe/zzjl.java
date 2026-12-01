package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

final class zzjl extends zzjn {
    private static final Class zza = Collections.unmodifiableList(Collections.emptyList()).getClass();

    private zzjl() {
        super(null);
    }

    zzjl(zzjk zzjkVar) {
        super(null);
    }

    @Override
    final void zza(Object obj, long j) {
        Object unmodifiableList;
        List list = (List) zzlj.zzf(obj, j);
        if (list instanceof zzjj) {
            unmodifiableList = ((zzjj) list).zze();
        } else {
            if (zza.isAssignableFrom(list.getClass())) {
                return;
            }
            if ((list instanceof zzkh) && (list instanceof zziy)) {
                zziy zziyVar = (zziy) list;
                if (zziyVar.zzc()) {
                    zziyVar.zzb();
                    return;
                }
                return;
            }
            unmodifiableList = Collections.unmodifiableList(list);
        }
        zzlj.zzs(obj, j, unmodifiableList);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    final void zzb(Object obj, Object obj2, long j) {
        zzji zzjiVar;
        List list = (List) zzlj.zzf(obj2, j);
        int size = list.size();
        List list2 = (List) zzlj.zzf(obj, j);
        if (list2.isEmpty()) {
            list2 = list2 instanceof zzjj ? new zzji(size) : ((list2 instanceof zzkh) && (list2 instanceof zziy)) ? ((zziy) list2).zzd(size) : new ArrayList(size);
            zzlj.zzs(obj, j, list2);
        } else {
            if (zza.isAssignableFrom(list2.getClass())) {
                ArrayList arrayList = new ArrayList(list2.size() + size);
                arrayList.addAll(list2);
                zzlj.zzs(obj, j, arrayList);
                zzjiVar = arrayList;
            } else if (list2 instanceof zzle) {
                zzji zzjiVar2 = new zzji(list2.size() + size);
                zzjiVar2.addAll(zzjiVar2.size(), (zzle) list2);
                zzlj.zzs(obj, j, zzjiVar2);
                zzjiVar = zzjiVar2;
            } else if ((list2 instanceof zzkh) && (list2 instanceof zziy)) {
                zziy zziyVar = (zziy) list2;
                if (!zziyVar.zzc()) {
                    list2 = zziyVar.zzd(list2.size() + size);
                    zzlj.zzs(obj, j, list2);
                }
            }
            list2 = zzjiVar;
        }
        int size2 = list2.size();
        int size3 = list.size();
        if (size2 > 0 && size3 > 0) {
            list2.addAll(list);
        }
        if (size2 > 0) {
            list = list2;
        }
        zzlj.zzs(obj, j, list);
    }
}
