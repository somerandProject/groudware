package androidx.camera.core;

import androidx.camera.core.impl.TagBundle;
import androidx.camera.core.impl.utils.ExifData;

abstract class ImmutableImageInfo implements ImageInfo {
    @Override
    public abstract int getRotationDegrees();

    @Override
    public abstract TagBundle getTagBundle();

    @Override
    public abstract long getTimestamp();

    ImmutableImageInfo() {
    }

    public static ImageInfo create(TagBundle tag, long timestamp, int rotationDegrees) {
        return new AutoValue_ImmutableImageInfo(tag, timestamp, rotationDegrees);
    }

    @Override
    public void populateExifData(ExifData.Builder exifBuilder) {
        exifBuilder.setOrientationDegrees(getRotationDegrees());
    }
}
