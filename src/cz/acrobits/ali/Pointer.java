package cz.acrobits.ali;

import java.io.Closeable;

public abstract class Pointer implements Closeable {

    @JNI
    private long mPointer = 0;

    @JNI
    protected Object mOwner = null;

    @JNI
    private native void collect();

    @JNI
    public native void changeThread() throws UnsupportedOperationException;

    @Override
    @JNI
    public native void close();

    @JNI
    public native int hashCode();

    @JNI
    public native boolean isMutable();

    @JNI
    public native boolean isSamePointer(Pointer pointer);

    @JNI
    public native String toString();

    public static class ReadOnlyException extends IllegalArgumentException {
        private static final long serialVersionUID = -8584759548592613490L;

        @JNI
        protected ReadOnlyException(String str) {
            super(str);
        }
    }

    @JNI
    public boolean equals(Object obj) {
        return (obj instanceof Pointer) && isSamePointer((Pointer) obj);
    }

    protected void finalize() throws Throwable {
        if (!isClosed()) {
            collect();
        }
        super.finalize();
    }

    public boolean isClosed() {
        return this.mPointer == 0;
    }
}
