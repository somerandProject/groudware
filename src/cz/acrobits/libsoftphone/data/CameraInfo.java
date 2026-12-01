package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;
import java.util.Objects;

public final class CameraInfo {

    @JNI
    public boolean hasFlash;

    @JNI
    public boolean hasTorch;

    @JNI
    public String id;

    @JNI
    public String name;

    @JNI
    public Rotation orientation;

    @JNI
    public Position position;

    @JNI
    public enum Position {
        Unknown,
        Front,
        Back,
        Virtual
    }

    @JNI
    public enum Rotation {
        Unknown,
        Rotate_0,
        Rotate_90,
        Rotate_180,
        Rotate_270;

        @JNI
        public static native Rotation fromDegrees(int i);

        @JNI
        public native int toDegrees();
    }

    @JNI
    public CameraInfo() {
    }

    @JNI
    public boolean equals(Object obj) {
        return (obj instanceof CameraInfo) && Objects.equals(this.id, ((CameraInfo) obj).id);
    }
}
