package cz.acrobits.libsoftphone.internal.service.network;

import cz.acrobits.ali.Log;

public final class NetworkLog {
    private static final Log LOG = new Log("Network", new String[0]);

    public static Log createLog(Class<?> cls) {
        return LOG.scopedFor(cls);
    }

    private NetworkLog() {
    }
}
