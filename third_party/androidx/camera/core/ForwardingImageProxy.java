package androidx.camera.core;

import android.graphics.Rect;
import android.media.Image;
import androidx.camera.core.ImageProxy;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

abstract class ForwardingImageProxy implements ImageProxy {
    protected final ImageProxy mImage;
    private final Set<OnImageCloseListener> mOnImageCloseListeners = new HashSet();

    interface OnImageCloseListener {
        void onImageClose(ImageProxy image);
    }

    protected ForwardingImageProxy(ImageProxy image) {
        this.mImage = image;
    }

    @Override
    public void close() {
        synchronized (this) {
            this.mImage.close();
        }
        notifyOnImageCloseListeners();
    }

    @Override
    public synchronized Rect getCropRect() {
        return this.mImage.getCropRect();
    }

    @Override
    public synchronized void setCropRect(Rect rect) {
        this.mImage.setCropRect(rect);
    }

    @Override
    public synchronized int getFormat() {
        return this.mImage.getFormat();
    }

    @Override
    public synchronized int getHeight() {
        return this.mImage.getHeight();
    }

    @Override
    public synchronized int getWidth() {
        return this.mImage.getWidth();
    }

    @Override
    public synchronized ImageProxy.PlaneProxy[] getPlanes() {
        return this.mImage.getPlanes();
    }

    @Override
    public synchronized ImageInfo getImageInfo() {
        return this.mImage.getImageInfo();
    }

    @Override
    public synchronized Image getImage() {
        return this.mImage.getImage();
    }

    synchronized void addOnImageCloseListener(OnImageCloseListener listener) {
        this.mOnImageCloseListeners.add(listener);
    }

    protected void notifyOnImageCloseListeners() {
        HashSet hashSet;
        synchronized (this) {
            hashSet = new HashSet(this.mOnImageCloseListeners);
        }
        Iterator it = hashSet.iterator();
        while (it.hasNext()) {
            ((OnImageCloseListener) it.next()).onImageClose(this);
        }
    }
}
