package com.biba.bibacommon;

import android.util.Log;
import java.net.InetSocketAddress;
import java.net.Proxy;

public class ProxyConfig {
    private static final String TAG = "ProxyConfig";
    public String address;
    public String password;
    public int port;
    public int scheme;
    public String username;

    public enum Scheme {
        PX_SCHEME_DIRECT,
        PX_SCHEME_WPAD,
        PX_SCHEME_PAC,
        PX_SCHEME_HTTP,
        PX_SCHEME_SOCKS
    }

    public ProxyConfig(Proxy proxy) {
        Scheme scheme;
        if (proxy == Proxy.NO_PROXY) {
            this.scheme = Scheme.PX_SCHEME_DIRECT.ordinal();
            this.address = null;
            this.port = 0;
            return;
        }
        int i = AnonymousClass1.$SwitchMap$java$net$Proxy$Type[proxy.type().ordinal()];
        if (i == 1) {
            scheme = Scheme.PX_SCHEME_HTTP;
        } else if (i == 2) {
            scheme = Scheme.PX_SCHEME_SOCKS;
        } else {
            scheme = Scheme.PX_SCHEME_DIRECT;
        }
        this.scheme = scheme.ordinal();
        try {
            InetSocketAddress inetSocketAddress = (InetSocketAddress) proxy.address();
            InetSocketAddress inetSocketAddress2 = inetSocketAddress;
            try {
                this.address = inetSocketAddress.getHostName();
                try {
                    this.port = inetSocketAddress.getPort();
                } catch (RuntimeException e) {
                    Log.e(TAG, "Unable to get proxy host port", e);
                    this.port = 0;
                    throw e;
                }
            } catch (RuntimeException e2) {
                Log.e(TAG, "Unable to get proxy host name", e2);
                this.address = null;
                throw e2;
            }
        } catch (RuntimeException e3) {
            Log.e(TAG, "Unable to get proxy socket address", e3);
            throw e3;
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$java$net$Proxy$Type;

        static {
            int[] iArr = new int[Proxy.Type.values().length];
            $SwitchMap$java$net$Proxy$Type = iArr;
            try {
                iArr[Proxy.Type.HTTP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$java$net$Proxy$Type[Proxy.Type.SOCKS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$java$net$Proxy$Type[Proxy.Type.DIRECT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }
}
