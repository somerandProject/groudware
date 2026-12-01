package cz.acrobits.ali.net;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Pointer;

public class OnNetworkParametersChanged extends Pointer implements Runnable {
    @Override
    @JNI
    public native void run();

    @JNI
    public OnNetworkParametersChanged() {
    }
}
