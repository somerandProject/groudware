package cz.acrobits.libsoftphone.event.history;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public final class SortOrder {
    public static final int ASCENDING = 0;
    public static final int DESCENDING = 1;

    @Retention(RetentionPolicy.SOURCE)
    public @interface Value {
    }
}
