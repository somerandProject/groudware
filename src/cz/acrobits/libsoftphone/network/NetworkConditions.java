package cz.acrobits.libsoftphone.network;

import cz.acrobits.ali.JNI;

public final class NetworkConditions {

    @JNI
    public Network networkType;

    @JNI
    public int packetLossPercentage = 0;

    @JNI
    public RoundTrip roundTrip;

    public static class RoundTrip {

        @JNI
        public int timeMean = 0;

        @JNI
        public int timeStdDev = 0;

        @JNI
        public RoundTrip() {
        }
    }

    @JNI
    public NetworkConditions() {
    }
}
