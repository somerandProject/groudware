package cz.acrobits.libsoftphone.internal.service.network;

public class WiFiInterrogatorNoWiFi implements WiFiInterrogator {
    @Override
    public String getWiFiSSID() {
        return null;
    }

    @Override
    public boolean isWiFiConnectionLocked() {
        return false;
    }

    @Override
    public boolean isWiFiEnabled() {
        return false;
    }

    @Override
    public boolean isWiFiLocked() {
        return false;
    }

    @Override
    public void lockWiFi() {
    }

    @Override
    public void lockWiFiConnection() {
    }

    @Override
    public void unlockWiFi() {
    }

    @Override
    public void unlockWiFiConnection() {
    }
}
