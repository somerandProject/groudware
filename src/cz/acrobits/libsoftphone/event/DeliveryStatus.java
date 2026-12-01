package cz.acrobits.libsoftphone.event;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public final class DeliveryStatus {
    public static final int DELIVERED = 3;
    public static final int ERROR = 5;
    public static final int PENDING = 1;
    public static final int READ = 4;
    public static final int SENT = 2;
    public static final int UNSPECIFIED = 0;

    @Retention(RetentionPolicy.SOURCE)
    public @interface Value {
    }
}
