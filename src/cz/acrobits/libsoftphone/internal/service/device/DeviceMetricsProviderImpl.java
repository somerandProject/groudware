package cz.acrobits.libsoftphone.internal.service.device;

import android.content.Context;

public class DeviceMetricsProviderImpl implements DeviceMetricsProvider {
    private final Context mContext;

    public DeviceMetricsProviderImpl(Context context) {
        this.mContext = context;
    }

    @Override
    public boolean isScreenLayoutLarge() {
        return (this.mContext.getResources().getConfiguration().screenLayout & 15) >= 3;
    }
}
