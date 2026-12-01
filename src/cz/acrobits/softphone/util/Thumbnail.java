package cz.acrobits.softphone.util;

import android.graphics.Bitmap;
import java.util.Objects;

public class Thumbnail {
    private Bitmap mLocalThumbnail;
    private Bitmap mNetWorkThumbnail;

    public Bitmap getLocalThumbnail() {
        return this.mLocalThumbnail;
    }

    public synchronized void setLocalThumbnail(Bitmap bitmap) {
        this.mLocalThumbnail = bitmap;
    }

    public Bitmap getNetWorkThumbnail() {
        return this.mNetWorkThumbnail;
    }

    public synchronized void setNetWorkThumbnail(Bitmap bitmap) {
        this.mNetWorkThumbnail = bitmap;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof Thumbnail)) {
            return false;
        }
        Thumbnail thumbnail = (Thumbnail) obj;
        return getLocalThumbnail().equals(thumbnail.getLocalThumbnail()) && getNetWorkThumbnail().equals(thumbnail.getNetWorkThumbnail());
    }

    public int hashCode() {
        return Objects.hash(getLocalThumbnail(), getNetWorkThumbnail());
    }
}
