package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.AudioMode;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u0011\b\u0007\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\f\u001a\u00020\rHÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;", "", "audioMode", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V", "getAudioMode", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;", "component1", "copy", "equals", "", "other", "hashCode", "", "toString", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class AudioVideoConfiguration {
    private final AudioMode audioMode;

    /* JADX WARN: Multi-variable type inference failed */
    public AudioVideoConfiguration() {
        this(null, 1, 0 == true ? 1 : 0);
    }

    public static AudioVideoConfiguration copy$default(AudioVideoConfiguration audioVideoConfiguration, AudioMode audioMode, int i, Object obj) {
        if ((i & 1) != 0) {
            audioMode = audioVideoConfiguration.audioMode;
        }
        return audioVideoConfiguration.copy(audioMode);
    }

    public final AudioMode getAudioMode() {
        return this.audioMode;
    }

    public final AudioVideoConfiguration copy(AudioMode audioMode) {
        Intrinsics.checkParameterIsNotNull(audioMode, "audioMode");
        return new AudioVideoConfiguration(audioMode);
    }

    public boolean equals(Object other) {
        if (this != other) {
            return (other instanceof AudioVideoConfiguration) && Intrinsics.areEqual(this.audioMode, ((AudioVideoConfiguration) other).audioMode);
        }
        return true;
    }

    public int hashCode() {
        AudioMode audioMode = this.audioMode;
        if (audioMode != null) {
            return audioMode.hashCode();
        }
        return 0;
    }

    public String toString() {
        return "AudioVideoConfiguration(audioMode=" + this.audioMode + ")";
    }

    public AudioVideoConfiguration(AudioMode audioMode) {
        Intrinsics.checkParameterIsNotNull(audioMode, "audioMode");
        this.audioMode = audioMode;
    }

    public AudioVideoConfiguration(AudioMode audioMode, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? AudioMode.Stereo48K : audioMode);
    }

    public final AudioMode getAudioMode() {
        return this.audioMode;
    }
}
