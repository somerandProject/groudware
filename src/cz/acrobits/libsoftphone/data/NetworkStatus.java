package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;

public final class NetworkStatus {

    @JNI
    public boolean detectedNat;

    @JNI
    public boolean detectedSymmetricNat;

    @JNI
    public String friendlyName;

    @JNI
    public String networkInterfaceName;

    @JNI
    public NetworkStatus() {
    }
}
