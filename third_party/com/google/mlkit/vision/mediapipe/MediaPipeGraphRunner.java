package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.common.internal.Preconditions;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgr;
import com.google.mlkit.common.MlKitException;
import java.util.concurrent.atomic.AtomicBoolean;

public class MediaPipeGraphRunner {
    private static final String zza = "MediaPipeGraphRunner";
    private final MediaPipeGraphRunnerConfig zzb;
    private zzg zzc;
    private final AtomicBoolean zzd = new AtomicBoolean(false);

    public MediaPipeGraphRunner(MediaPipeGraphRunnerConfig mediaPipeGraphRunnerConfig) {
        this.zzb = mediaPipeGraphRunnerConfig;
    }

    private final void zza() throws MlKitException {
        if (this.zzd.get()) {
            throw new MlKitException("close() already called, can't send any more inputs.", 13);
        }
        if (this.zzc == null) {
            load();
        }
    }

    public void close() {
        this.zzd.set(true);
        zzg zzgVar = this.zzc;
        if (zzgVar != null) {
            zzgVar.zzc();
            this.zzc = null;
        }
    }

    public void load() throws MlKitException {
        if (this.zzd.get()) {
            throw new MlKitException("close() already called, can't call load().", 13);
        }
        if (this.zzc == null) {
            zzg zzgVar = new zzg(this.zzb);
            this.zzc = zzgVar;
            zzgVar.zzd();
            this.zzc.zze();
        }
    }

    public <ResultT> ResultT run(MediaPipeInput mediaPipeInput, Converter<ResultT> converter) throws MlKitException {
        zza();
        zzgr zze = zzgr.zze("MediaPipeGraphRunner#run");
        zze.zzb();
        try {
            ResultT resultt = (ResultT) ((zzg) Preconditions.checkNotNull(this.zzc)).zza(mediaPipeInput, converter);
            zze.close();
            return resultt;
        } catch (Throwable th) {
            try {
                zze.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public void sendToInputStream(String str, MediaPipeInput mediaPipeInput) throws MlKitException {
        zza();
        ((zzg) Preconditions.checkNotNull(this.zzc)).zzf(str, mediaPipeInput);
    }
}
