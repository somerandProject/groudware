package cz.acrobits.ali;

public class Handle extends Pointer {
    @JNI
    protected Handle() {
    }

    @Override
    public final void changeThread() throws UnsupportedOperationException {
        throw new UnsupportedOperationException("Handles cannot change thread");
    }
}
