package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Comparator;
import java.util.Map;

final class zzcs implements Comparator {
    zzcs() {
    }

    @Override
    public final int compare(Object obj, Object obj2) {
        return ((String) ((Map.Entry) obj).getKey()).compareTo((String) ((Map.Entry) obj2).getKey());
    }
}
