package cz.acrobits.libsoftphone.internal.service.device;

import android.content.Context;

public interface DeviceMetricsProvider {
    boolean isScreenLayoutLarge();

    public final class CC {
        public static DeviceMetricsProvider create(Context context) {
            return new DeviceMetricsProviderImpl(context);
        }
    }
}
