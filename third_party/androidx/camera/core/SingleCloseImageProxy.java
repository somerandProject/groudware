package androidx.camera.core;

final class SingleCloseImageProxy extends ForwardingImageProxy {
    private boolean mClosed;

    SingleCloseImageProxy(ImageProxy image) {
        super(image);
        this.mClosed = false;
    }

    @Override
    public synchronized void close() {
        if (!this.mClosed) {
            this.mClosed = true;
            super.close();
        }
    }
}
