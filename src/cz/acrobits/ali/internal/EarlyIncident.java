package cz.acrobits.ali.internal;

import android.util.Log;
import cz.acrobits.ali.Incident;
import cz.acrobits.ali.Location;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;

public final class EarlyIncident extends Incident {
    private Incident.Code mCode;
    private Location mLocation;
    private int mSeverity;
    private String mMessage = null;
    private Map<String, String> mDetails = null;

    public static final class Factory implements Incident.Factory {
        @Override
        public boolean isLoggable(int i, Incident.Code code) {
            return i > 1;
        }

        @Override
        public Incident create(Location location, int i, Incident.Code code) {
            if (i > 1) {
                return new EarlyIncident(location.up(), i, code);
            }
            return null;
        }
    }

    public EarlyIncident(Location location, int i, Incident.Code code) {
        this.mLocation = location.up().resolve();
        this.mSeverity = i;
        this.mCode = code;
    }

    @Override
    public Incident message(String str) {
        this.mMessage = str;
        return this;
    }

    @Override
    public Incident detail(String str, String str2) {
        if (this.mDetails == null) {
            this.mDetails = new HashMap();
        }
        this.mDetails.put(str, str2);
        return this;
    }

    public int getPriority() {
        int i = this.mSeverity;
        if (i == 1) {
            return 3;
        }
        if (i == 2) {
            return 4;
        }
        if (i != 3) {
            return i != 4 ? 7 : 6;
        }
        return 5;
    }

    @Override
    public void close() {
        StringBuilder sb = new StringBuilder();
        sb.append(String.format(Locale.US, "%s [%s]", this.mMessage, this.mLocation));
        Map<String, String> map = this.mDetails;
        if (map != null) {
            for (Map.Entry<String, String> entry : map.entrySet()) {
                sb.append(String.format(Locale.US, "\n.. %s: %s", entry.getKey(), entry.getValue()));
            }
        }
        Log.println(getPriority(), this.mCode.getDomain().formatForLogging(this.mCode.getCode()), sb.toString());
    }
}
