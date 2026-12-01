package cz.acrobits.ali;

import java.io.Externalizable;
import java.io.IOException;
import java.io.ObjectInput;
import java.io.ObjectOutput;

public class PeerAddress extends Pointer implements Externalizable {
    private static final long serialVersionUID = 6307882129944593728L;

    @JNI
    public enum Type {
        Empty,
        Number,
        Uri
    }

    @JNI
    public native String get();

    @JNI
    public native Type getType();

    @JNI
    public native boolean isEmpty();

    @JNI
    public native void set(String str);

    @JNI
    public PeerAddress() {
        set(null);
    }

    public PeerAddress(String str) {
        set(str);
    }

    @Override
    @JNI
    public boolean equals(Object obj) {
        return (obj instanceof PeerAddress) && get().equals(((PeerAddress) obj).get());
    }

    @Override
    @JNI
    public String toString() {
        return get();
    }

    @Override
    public void readExternal(ObjectInput objectInput) throws IOException, ClassNotFoundException {
        set((String) objectInput.readObject());
    }

    @Override
    public void writeExternal(ObjectOutput objectOutput) throws IOException {
        objectOutput.writeObject(toString());
    }
}
