package cz.acrobits.util;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public final class KeypadMode {
    public static final String COPY_PASTE = "copypaste";
    public static final String DEFAULT = "";
    public static final String NONE = "none";

    @Retention(RetentionPolicy.SOURCE)
    public @interface Value {
    }
}
