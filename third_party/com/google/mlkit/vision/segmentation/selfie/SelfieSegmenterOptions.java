package com.google.mlkit.vision.segmentation.selfie;

import com.google.android.gms.common.internal.Objects;
import com.google.android.gms.common.internal.Preconditions;
import com.google.android.gms.internal.mlkit_vision_segmentation_bundled.zze;
import com.google.android.gms.internal.mlkit_vision_segmentation_bundled.zzf;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.concurrent.Executor;

public class SelfieSegmenterOptions {
    public static final SelfieSegmenterOptions DEFAULT_OPTIONS = new Builder().build();
    public static final int SINGLE_IMAGE_MODE = 2;
    public static final int STREAM_MODE = 1;
    private final int zza;
    private final float zzb;
    private final boolean zzc;
    private final Executor zzd;

    public static class Builder {
        private int zza = 1;
        private float zzb = 0.7f;
        private boolean zzc;
        private Executor zzd;

        public SelfieSegmenterOptions build() {
            return new SelfieSegmenterOptions(this, null);
        }

        public Builder enableRawSizeMask() {
            this.zzc = true;
            return this;
        }

        public Builder setDetectorMode(int i) {
            this.zza = i;
            return this;
        }

        public Builder setExecutor(Executor executor) {
            this.zzd = executor;
            return this;
        }

        public Builder setStreamModeSmoothingRatio(float f) {
            boolean z = false;
            if (Float.compare(f, 0.0f) >= 0 && Float.compare(f, 1.0f) <= 0) {
                z = true;
            }
            Preconditions.checkArgument(z, "Stream mode smoothing ratio should be in range [0.0f, 1.0f].");
            this.zzb = f;
            return this;
        }
    }

    @Retention(RetentionPolicy.CLASS)
    public @interface DetectorMode {
    }

    SelfieSegmenterOptions(Builder builder, zza zzaVar) {
        this.zza = builder.zza;
        this.zzb = builder.zzb;
        this.zzc = builder.zzc;
        this.zzd = builder.zzd;
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof SelfieSegmenterOptions)) {
            return false;
        }
        SelfieSegmenterOptions selfieSegmenterOptions = (SelfieSegmenterOptions) obj;
        return this.zza == selfieSegmenterOptions.zza && Float.compare(this.zzb, selfieSegmenterOptions.zzb) == 0 && this.zzc == selfieSegmenterOptions.zzc && Objects.equal(this.zzd, selfieSegmenterOptions.zzd);
    }

    public int hashCode() {
        return Objects.hashCode(Integer.valueOf(this.zza), Float.valueOf(this.zzb), Boolean.valueOf(this.zzc), this.zzd);
    }

    public String toString() {
        zze zza = zzf.zza("SelfieSegmenterOptions");
        zza.zzb("DetectorMode", this.zza);
        zza.zza("StreamModeSmoothingRatio", this.zzb);
        zza.zzd("isRawSizeMaskEnabled", this.zzc);
        zza.zzc("executor", this.zzd);
        return zza.toString();
    }

    public final float zza() {
        return this.zzb;
    }

    public final int zzb() {
        return this.zza;
    }

    public final Executor zzc() {
        return this.zzd;
    }

    public final boolean zzd() {
        return this.zzc;
    }
}
