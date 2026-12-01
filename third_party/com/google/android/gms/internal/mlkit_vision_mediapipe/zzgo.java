package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.HashMap;
import java.util.Map;

final class zzgo {
    private final Map zza = new HashMap();

    zzgo() {
    }

    public final String zza(Class cls) {
        return (String) this.zza.get(cls);
    }

    public final void zzb(Class cls, String str) {
        if (!this.zza.containsKey(cls) || ((String) this.zza.get(cls)).equals("drishti.InferenceCalculatorOptions.Delegate")) {
            this.zza.put(cls, "drishti.InferenceCalculatorOptions.Delegate");
            return;
        }
        int ordinal = zzgc.ALREADY_EXISTS.ordinal();
        String str2 = (String) this.zza.get(cls);
        String.valueOf(str2).length();
        throw new zzgd(ordinal, "Protobuf type name: drishti.InferenceCalculatorOptions.Delegate conflicts with: ".concat(String.valueOf(str2)));
    }
}
