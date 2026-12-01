package cz.acrobits.libsoftphone.key;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public final class KeepAwake {
    public static final String ALWAYS = "always";
    public static final String AUTO = "";
    public static final String FOREGROUND = "foreground";
    public static final String NEVER = "never";

    @Retention(RetentionPolicy.SOURCE)
    public @interface Value {
    }
}
