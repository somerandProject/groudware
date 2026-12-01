package cz.acrobits.libsoftphone.internal.service.network;

public interface WiFiInterrogator {
    String getWiFiSSID();

    boolean isWiFiConnectionLocked();

    boolean isWiFiEnabled();

    boolean isWiFiLocked();

    void lockWiFi();

    void lockWiFiConnection();

    void unlockWiFi();

    void unlockWiFiConnection();
}
