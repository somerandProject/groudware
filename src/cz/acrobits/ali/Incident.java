package cz.acrobits.ali;

import cz.acrobits.ali.internal.EarlyIncident;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Locale;

public abstract class Incident extends Pointer {
    private static final Log LOG = new Log(Incident.class);

    @JNI
    private static Factory sFactory = new EarlyIncident.Factory();

    public interface Code {
        @JNI
        int getCode();

        @JNI
        Domain getDomain();
    }

    @JNI
    public interface Factory {
        Incident create(Location location, int i, Code code);

        boolean isLoggable(int i, Code code);
    }

    public static final class Severity {
        public static final int BUG = 5;
        public static final int DEBUG = 1;
        public static final int ERROR = 4;
        public static final int INFO = 2;
        public static final int WARNING = 3;

        @Retention(RetentionPolicy.SOURCE)
        public @interface Value {
        }
    }

    public abstract Incident detail(String str, String str2);

    public abstract Incident message(String str);

    public static abstract class Domain {

        @JNI
        private long mNative = 0;

        @JNI
        public final String name;

        @JNI
        public abstract String formatForLogging(int i);

        public Domain(String str) {
            this.name = str;
        }

        protected void finalize() throws Throwable {
            Incident.LOG.bug("Domain finalized, expect memory leak!");
            super.finalize();
        }
    }

    public enum General implements Code {
        Message,
        BusyCode;

        public static final Domain domain = new Domain("GENERAL") {
            @Override
            public String formatForLogging(int i) {
                return General.values()[i].name();
            }
        };

        @Override
        public Domain getDomain() {
            return domain;
        }

        @Override
        public int getCode() {
            return ordinal();
        }
    }

    public static boolean isLoggable(int i, Code code) {
        return sFactory.isLoggable(i, code);
    }

    public static Incident generic(Location location, int i, Code code) {
        return sFactory.create(location.up(), i, code);
    }

    public static Incident generic(Location location, int i) {
        return generic(location.up(), i, General.Message);
    }

    public static Incident debug(Location location, Code code) {
        return generic(location.up(), 1, code);
    }

    public static Incident debug(Location location) {
        return debug(location.up(), General.Message);
    }

    public static Incident info(Location location, Code code) {
        return generic(location.up(), 2, code);
    }

    public static Incident info(Location location) {
        return info(location.up(), General.Message);
    }

    public static Incident warning(Location location, Code code) {
        return generic(location.up(), 3, code);
    }

    public static Incident warning(Location location) {
        return warning(location.up(), General.Message);
    }

    public static Incident error(Location location, Code code) {
        return generic(location.up(), 4, code);
    }

    public static Incident error(Location location) {
        return error(location.up(), General.Message);
    }

    public static Incident bug(Location location, Code code) {
        return generic(location.up(), 5, code);
    }

    public static Incident bug(Location location) {
        return bug(location.up(), General.Message);
    }

    public Incident message(String str, Object... objArr) {
        return message(String.format(Locale.US, str, objArr));
    }

    public Incident detail(String str, String str2, Object... objArr) {
        return detail(str, String.format(Locale.US, str2, objArr));
    }
}
