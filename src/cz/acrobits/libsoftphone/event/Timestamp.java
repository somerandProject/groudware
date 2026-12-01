package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.JNI;
import java.util.Date;

public class Timestamp {

    @JNI
    public double value;

    @JNI
    public static native Timestamp fromMicroseconds(long j);

    @JNI
    public native long toMicroseconds();

    @JNI
    public Timestamp(double d) {
        this.value = d;
    }

    public static Timestamp fromDate(Date date) {
        return fromMilliseconds(date.getTime());
    }

    public Date toDate() {
        return new Date(toMilliseconds());
    }

    public static Timestamp fromMilliseconds(long j) {
        return fromMicroseconds(j * 1000);
    }

    public long toMilliseconds() {
        return (toMicroseconds() + 500) / 1000;
    }
}
