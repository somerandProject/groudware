package cz.acrobits.ali;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.net.Inet4Address;
import java.net.Inet6Address;

public final class NetworkInterface {

    @JNI
    public Address address;

    @JNI
    public int flags;

    @JNI
    public final String name;
    public int priority;

    @JNI
    public int transport;

    @JNI
    public int underlyingTransport;

    public static final class Flags {
        public static final int ALL = 15;
        public static final int LOOPBACK = 2;
        public static final int MULTICAST = 8;
        public static final int POINT_TO_POINT = 4;
        public static final int UP = 1;

        @Retention(RetentionPolicy.SOURCE)
        public @interface Mask {
        }
    }

    public static final class Transport {
        public static final int ACCESS_POINT = 3;
        public static final int CABLE = 5;
        public static final int CELLULAR = 4;
        public static final int LOOPBACK = 1;
        public static final int TUNNEL = 7;
        public static final int UNKNOWN = 0;
        public static final int VPN = 6;
        public static final int WIFI = 2;

        @Retention(RetentionPolicy.SOURCE)
        public @interface Value {
        }
    }

    @JNI
    public native String toString();

    public static final class Address {

        @JNI
        public Inet4Address ipv4;

        @JNI
        public Inet6Address ipv6;

        @JNI
        public native String toString();

        @JNI
        public Address() {
        }
    }

    @JNI
    public NetworkInterface(String str) {
        this.name = str;
    }
}
