package cz.acrobits.libsoftphone.internal.process;

import android.content.ComponentName;
import java.util.Objects;

public final class ComponentNameUtil {
    private ComponentNameUtil() {
    }

    public static String getSimpleName(ComponentName componentName) {
        Objects.requireNonNull(componentName, "componentName is null");
        String shortClassName = componentName.getShortClassName();
        int lastIndexOf = shortClassName.lastIndexOf(46);
        return lastIndexOf >= 0 ? shortClassName.substring(lastIndexOf + 1) : shortClassName;
    }
}
