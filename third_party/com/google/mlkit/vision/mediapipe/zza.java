package com.google.mlkit.vision.mediapipe;

import com.google.mlkit.common.sdkinternal.MlKitContext;
import java.util.List;
import java.util.Map;
import java.util.Objects;

final class zza extends MediaPipeGraphRunnerConfig {
    private final MlKitContext zza;
    private final String zzb;
    private final String zzc;
    private final List zzd;
    private final Map zze;
    private final Map zzf;

    zza(MlKitContext mlKitContext, String str, String str2, List list, Map map, Map map2) {
        Objects.requireNonNull(mlKitContext, "Null mlKitContext");
        this.zza = mlKitContext;
        Objects.requireNonNull(str, "Null graphConfigPath");
        this.zzb = str;
        Objects.requireNonNull(str2, "Null inputFrameStreamName");
        this.zzc = str2;
        Objects.requireNonNull(list, "Null outputStreamNameList");
        this.zzd = list;
        this.zze = map;
        this.zzf = map2;
    }

    public final boolean equals(Object obj) {
        Map map;
        Map map2;
        if (obj == this) {
            return true;
        }
        if (obj instanceof MediaPipeGraphRunnerConfig) {
            MediaPipeGraphRunnerConfig mediaPipeGraphRunnerConfig = (MediaPipeGraphRunnerConfig) obj;
            if (this.zza.equals(mediaPipeGraphRunnerConfig.zza()) && this.zzb.equals(mediaPipeGraphRunnerConfig.zzb()) && this.zzc.equals(mediaPipeGraphRunnerConfig.zzc()) && this.zzd.equals(mediaPipeGraphRunnerConfig.zzd()) && ((map = this.zze) != null ? map.equals(mediaPipeGraphRunnerConfig.zze()) : mediaPipeGraphRunnerConfig.zze() == null) && ((map2 = this.zzf) != null ? map2.equals(mediaPipeGraphRunnerConfig.zzf()) : mediaPipeGraphRunnerConfig.zzf() == null)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        int hashCode = (((((((this.zza.hashCode() ^ 1000003) * 1000003) ^ this.zzb.hashCode()) * 1000003) ^ this.zzc.hashCode()) * 1000003) ^ this.zzd.hashCode()) * 1000003;
        Map map = this.zze;
        int hashCode2 = (hashCode ^ (map == null ? 0 : map.hashCode())) * 1000003;
        Map map2 = this.zzf;
        return hashCode2 ^ (map2 != null ? map2.hashCode() : 0);
    }

    public final String toString() {
        String obj = this.zza.toString();
        String str = this.zzb;
        String str2 = this.zzc;
        String obj2 = this.zzd.toString();
        String valueOf = String.valueOf(this.zze);
        String valueOf2 = String.valueOf(this.zzf);
        int length = String.valueOf(valueOf).length();
        StringBuilder sb = new StringBuilder(obj.length() + 140 + str.length() + str2.length() + obj2.length() + length + String.valueOf(valueOf2).length());
        sb.append("MediaPipeGraphRunnerConfig{mlKitContext=");
        sb.append(obj);
        sb.append(", graphConfigPath=");
        sb.append(str);
        sb.append(", inputFrameStreamName=");
        sb.append(str2);
        sb.append(", outputStreamNameList=");
        sb.append(obj2);
        sb.append(", assetRegistry=");
        sb.append(valueOf);
        sb.append(", inputSidePackets=");
        sb.append(valueOf2);
        sb.append("}");
        return sb.toString();
    }

    @Override
    final MlKitContext zza() {
        return this.zza;
    }

    @Override
    final String zzb() {
        return this.zzb;
    }

    @Override
    final String zzc() {
        return this.zzc;
    }

    @Override
    final List zzd() {
        return this.zzd;
    }

    @Override
    final Map zze() {
        return this.zze;
    }

    @Override
    final Map zzf() {
        return this.zzf;
    }
}
