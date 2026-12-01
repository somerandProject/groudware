package cz.acrobits.ali.net;

import cz.acrobits.ali.JNI;

@JNI
public enum NativeTransport {
    Unspecified,
    Loopback,
    WiFi,
    AccessPoint,
    Cellular,
    Cable,
    VPN,
    Tunnel
}
