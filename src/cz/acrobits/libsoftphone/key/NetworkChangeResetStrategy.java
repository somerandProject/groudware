package cz.acrobits.libsoftphone.key;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public final class NetworkChangeResetStrategy {
    public static final String ALWAYS = "always";
    public static final String IF_DIFFERENT = "if_different";
    public static final String IF_NEEDED = "if_needed";

    @Retention(RetentionPolicy.SOURCE)
    public @interface Value {
    }
}
