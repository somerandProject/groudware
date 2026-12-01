package j$.time.chrono;

import androidx.exifinterface.media.ExifInterface;
import j$.util.concurrent.ConcurrentHashMap;
import java.util.Locale;
import java.util.Objects;

public abstract class AbstractChronology implements Chronology {
    static {
        new ConcurrentHashMap();
        new ConcurrentHashMap();
        new Locale("ja", "JP", "JP");
    }

    protected AbstractChronology() {
    }

    @Override
    public int compareTo(Object obj) {
        Objects.requireNonNull((Chronology) obj);
        return 0;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof AbstractChronology)) {
            return false;
        }
        Objects.requireNonNull((AbstractChronology) obj);
        return true;
    }

    public int hashCode() {
        return getClass().hashCode() ^ 72805;
    }

    public String toString() {
        return ExifInterface.TAG_RW2_ISO;
    }
}
