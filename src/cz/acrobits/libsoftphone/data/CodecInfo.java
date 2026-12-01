package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;

public final class CodecInfo {

    @JNI
    public int bitsPerSecond;

    @JNI
    public String displayName;

    @JNI
    public String displayNameShort;

    @JNI
    public Media media;

    @JNI
    public String payloadNumber;

    @JNI
    public enum Media {
        Unspecified,
        Audio,
        Video
    }

    @JNI
    public CodecInfo() {
    }
}
