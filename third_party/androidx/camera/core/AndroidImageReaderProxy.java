package androidx.camera.core;

import android.media.Image;
import android.media.ImageReader;
import android.view.Surface;
import androidx.camera.core.impl.ImageReaderProxy;
import androidx.camera.core.impl.utils.MainThreadAsyncHandler;
import java.util.concurrent.Executor;

final class AndroidImageReaderProxy implements ImageReaderProxy {
    private final ImageReader mImageReader;

    AndroidImageReaderProxy(ImageReader imageReader) {
        this.mImageReader = imageReader;
    }

    @Override
    public synchronized ImageProxy acquireLatestImage() {
        Image image;
        try {
            image = this.mImageReader.acquireLatestImage();
        } catch (RuntimeException e) {
            if (!isImageReaderContextNotInitializedException(e)) {
                throw e;
            }
            image = null;
        }
        if (image == null) {
            return null;
        }
        return new AndroidImageProxy(image);
    }

    @Override
    public synchronized ImageProxy acquireNextImage() {
        Image image;
        try {
            image = this.mImageReader.acquireNextImage();
        } catch (RuntimeException e) {
            if (!isImageReaderContextNotInitializedException(e)) {
                throw e;
            }
            image = null;
        }
        if (image == null) {
            return null;
        }
        return new AndroidImageProxy(image);
    }

    private boolean isImageReaderContextNotInitializedException(RuntimeException e) {
        return "ImageReaderContext is not initialized".equals(e.getMessage());
    }

    @Override
    public synchronized void close() {
        this.mImageReader.close();
    }

    @Override
    public synchronized int getHeight() {
        return this.mImageReader.getHeight();
    }

    @Override
    public synchronized int getWidth() {
        return this.mImageReader.getWidth();
    }

    @Override
    public synchronized int getImageFormat() {
        return this.mImageReader.getImageFormat();
    }

    @Override
    public synchronized int getMaxImages() {
        return this.mImageReader.getMaxImages();
    }

    @Override
    public synchronized Surface getSurface() {
        return this.mImageReader.getSurface();
    }

    @Override
    public synchronized void setOnImageAvailableListener(final ImageReaderProxy.OnImageAvailableListener listener, final Executor executor) {
        this.mImageReader.setOnImageAvailableListener(new ImageReader.OnImageAvailableListener() {
            @Override
            public final void onImageAvailable(ImageReader imageReader) {
                AndroidImageReaderProxy.this.m75x2fd48a6(executor, listener, imageReader);
            }
        }, MainThreadAsyncHandler.getInstance());
    }

    public void m74x4985bb07(ImageReaderProxy.OnImageAvailableListener onImageAvailableListener) {
        onImageAvailableListener.onImageAvailable(this);
    }

    public void m75x2fd48a6(Executor executor, final ImageReaderProxy.OnImageAvailableListener onImageAvailableListener, ImageReader imageReader) {
        executor.execute(new Runnable() {
            @Override
            public final void run() {
                AndroidImageReaderProxy.this.m74x4985bb07(onImageAvailableListener);
            }
        });
    }

    @Override
    public synchronized void clearOnImageAvailableListener() {
        this.mImageReader.setOnImageAvailableListener(null, null);
    }
}
