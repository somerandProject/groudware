package cz.acrobits.libsoftphone.internal.service.network;

import android.net.wifi.WifiInfo;
import android.net.wifi.WifiManager;
import android.text.TextUtils;
import java.util.Objects;

public class WiFiInterrogatorImpl implements WiFiInterrogator {
    private final NetworkLock mWiFiConnectionLock;
    private final NetworkLock mWiFiNetworkLock;
    private final WifiManager mWifiManager;

    public WiFiInterrogatorImpl(WifiManager wifiManager) {
        Objects.requireNonNull(wifiManager, "wifiManager must not be null");
        this.mWifiManager = wifiManager;
        this.mWiFiNetworkLock = new WiFiNetworkLock(wifiManager, "libsoftphone");
        this.mWiFiConnectionLock = new WiFiNetworkLock(wifiManager, "libsoftphone/Connection");
    }

    @Override
    public String getWiFiSSID() {
        WifiInfo connectionInfo = this.mWifiManager.getConnectionInfo();
        if (connectionInfo == null) {
            return null;
        }
        String ssid = connectionInfo.getSSID();
        if (TextUtils.isEmpty(ssid)) {
            return null;
        }
        return (ssid.charAt(0) == '\"' && ssid.charAt(ssid.length() - 1) == '\"') ? ssid.substring(1, ssid.length() - 1) : ssid;
    }

    @Override
    public void lockWiFi() {
        this.mWiFiNetworkLock.lock();
    }

    @Override
    public void unlockWiFi() {
        this.mWiFiNetworkLock.unlock();
    }

    @Override
    public boolean isWiFiLocked() {
        return this.mWiFiNetworkLock.isLockRequested();
    }

    @Override
    public void lockWiFiConnection() {
        this.mWiFiConnectionLock.lock();
    }

    @Override
    public void unlockWiFiConnection() {
        this.mWiFiConnectionLock.unlock();
    }

    @Override
    public boolean isWiFiConnectionLocked() {
        return this.mWiFiConnectionLock.isLockRequested();
    }

    @Override
    public boolean isWiFiEnabled() {
        return this.mWifiManager.getConnectionInfo().getBSSID() != null;
    }
}
