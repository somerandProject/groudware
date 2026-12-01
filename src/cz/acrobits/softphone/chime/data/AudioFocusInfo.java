package cz.acrobits.softphone.chime.data;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u0019\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005J\u000b\u0010\t\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\n\u001a\u0004\u0018\u00010\u0003HÆ\u0003J!\u0010\u000b\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001J\t\u0010\u0011\u001a\u00020\u0003HÖ\u0001R\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/chime/data/AudioFocusInfo;", "", "focusedId", "", "previousFocusedId", "(Ljava/lang/String;Ljava/lang/String;)V", "getFocusedId", "()Ljava/lang/String;", "getPreviousFocusedId", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class AudioFocusInfo {
    private final String focusedId;
    private final String previousFocusedId;

    public static AudioFocusInfo copy$default(AudioFocusInfo audioFocusInfo, String str, String str2, int i, Object obj) {
        if ((i & 1) != 0) {
            str = audioFocusInfo.focusedId;
        }
        if ((i & 2) != 0) {
            str2 = audioFocusInfo.previousFocusedId;
        }
        return audioFocusInfo.copy(str, str2);
    }

    public final String getFocusedId() {
        return this.focusedId;
    }

    public final String getPreviousFocusedId() {
        return this.previousFocusedId;
    }

    public final AudioFocusInfo copy(String focusedId, String previousFocusedId) {
        return new AudioFocusInfo(focusedId, previousFocusedId);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof AudioFocusInfo)) {
            return false;
        }
        AudioFocusInfo audioFocusInfo = (AudioFocusInfo) other;
        return Intrinsics.areEqual(this.focusedId, audioFocusInfo.focusedId) && Intrinsics.areEqual(this.previousFocusedId, audioFocusInfo.previousFocusedId);
    }

    public int hashCode() {
        String str = this.focusedId;
        int hashCode = (str == null ? 0 : str.hashCode()) * 31;
        String str2 = this.previousFocusedId;
        return hashCode + (str2 != null ? str2.hashCode() : 0);
    }

    public String toString() {
        return "AudioFocusInfo(focusedId=" + this.focusedId + ", previousFocusedId=" + this.previousFocusedId + ")";
    }

    public AudioFocusInfo(String str, String str2) {
        this.focusedId = str;
        this.previousFocusedId = str2;
    }

    public final String getFocusedId() {
        return this.focusedId;
    }

    public final String getPreviousFocusedId() {
        return this.previousFocusedId;
    }
}
