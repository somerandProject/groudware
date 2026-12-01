package com.google.mlkit.vision.mediapipe;

import com.google.mlkit.common.sdkinternal.MlKitContext;
import java.util.List;
import java.util.Map;

public abstract class MediaPipeGraphRunnerConfig {
    public static MediaPipeGraphRunnerConfig create(MlKitContext mlKitContext, String str, String str2, List<String> list, Map<String, String> map, Map<String, MediaPipeInput> map2) {
        return new zza(mlKitContext, str, str2, list, map, map2);
    }

    abstract MlKitContext zza();

    abstract String zzb();

    abstract String zzc();

    abstract List zzd();

    abstract Map zze();

    abstract Map zzf();
}
