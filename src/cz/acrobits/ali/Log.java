package cz.acrobits.ali;

import cz.acrobits.ali.Incident;
import j$.util.DesugarArrays;
import j$.util.StringJoiner;
import j$.util.function.Function;
import j$.util.stream.Collectors;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Locale;

public final class Log implements Incident.Code {
    private int mCode;
    private final String mScopeString;
    public final String[] scopes;
    public final String tag;

    @JNI
    public static final Incident.Domain domain = new Incident.Domain("Log") {
        @Override
        public String formatForLogging(int i) {
            String str;
            synchronized (Log.LIST) {
                str = ((Log) Log.LIST.get(i)).mScopeString;
            }
            return str;
        }
    };
    private static final List<Log> LIST = new ArrayList();

    public Log(String str, String... strArr) {
        this.tag = str;
        this.scopes = strArr;
        if (strArr.length == 0) {
            this.mScopeString = str;
        } else {
            this.mScopeString = str + "/" + buildScopeString(strArr);
        }
        List<Log> list = LIST;
        synchronized (list) {
            this.mCode = list.size();
            list.add(this);
        }
    }

    public Log(Class<?> cls) {
        this(cls.getSimpleName(), new String[0]);
    }

    public static String buildScopeString(String... strArr) {
        StringJoiner stringJoiner = new StringJoiner(">");
        for (String str : strArr) {
            stringJoiner.add(minifyScopeString(str));
        }
        return stringJoiner.toString();
    }

    public static String minifyScopeString(String str) {
        StringBuilder sb = new StringBuilder();
        String[] split = str.split("\\.");
        int i = 0;
        for (int i2 = 0; i2 < split.length - 1; i2++) {
            int i3 = 0;
            char c = 0;
            while (true) {
                if (i3 >= split[i2].toCharArray().length) {
                    break;
                }
                char charAt = split[i2].charAt(i3);
                if (charAt != '_' || c == '_') {
                    if (charAt != '_') {
                        sb.append(Character.toUpperCase(charAt));
                        break;
                    }
                } else {
                    sb.append(charAt);
                }
                i3++;
                c = charAt;
            }
        }
        if (split.length > 1) {
            sb.append('.');
        }
        String str2 = split[split.length - 1];
        char c2 = 0;
        while (i < str2.toCharArray().length) {
            char charAt2 = str2.charAt(i);
            if (i == 0 || Character.isDigit(charAt2) || ((Character.isDigit(c2) && !Character.isDigit(charAt2)) || ((c2 != '_' && charAt2 == '_') || ((c2 != '$' && charAt2 == '$') || ((c2 == '_' && charAt2 != '_') || ((c2 == '$' && charAt2 != '$') || (Character.isLowerCase(c2) && Character.isUpperCase(charAt2)))))))) {
                sb.append(charAt2);
            }
            i++;
            c2 = charAt2;
        }
        return sb.toString();
    }

    @Override
    @JNI
    public Incident.Domain getDomain() {
        return domain;
    }

    @Override
    @JNI
    public int getCode() {
        return this.mCode;
    }

    @JNI
    public String toString() {
        return this.tag;
    }

    public Log scopedFor(String str) {
        String[] strArr = this.scopes;
        String[] strArr2 = (String[]) Arrays.copyOf(strArr, strArr.length + 1);
        strArr2[this.scopes.length] = str;
        return new Log(this.tag, strArr2);
    }

    public Log scopedFor(Class<?> cls) {
        return scopedFor(cls.getName());
    }

    public boolean isLoggable(int i) {
        return Incident.isLoggable(i, this);
    }

    public void debug(Object obj) {
        debug(new Location().up(), obj);
    }

    public void debug(String str, Object... objArr) {
        debug(new Location().up(), str, objArr);
    }

    public void debug(Location location, Object obj) {
        log(location.up(), 1, obj);
    }

    public void debug(Location location, String str, Object... objArr) {
        log(location.up(), 1, str, objArr);
    }

    public void info(Object obj) {
        info(new Location().up(), obj);
    }

    public void info(String str, Object... objArr) {
        info(new Location().up(), str, objArr);
    }

    public void info(Location location, Object obj) {
        log(location.up(), 2, obj);
    }

    public void info(Location location, String str, Object... objArr) {
        log(location.up(), 2, str, objArr);
    }

    public void warning(Object obj) {
        warning(new Location().up(), obj);
    }

    public void warning(String str, Object... objArr) {
        warning(new Location().up(), str, objArr);
    }

    public void warning(Location location, Object obj) {
        log(location.up(), 3, obj);
    }

    public void warning(Location location, String str, Object... objArr) {
        log(location.up(), 3, str, objArr);
    }

    public void error(Object obj) {
        error(new Location().up(), obj);
    }

    public void error(String str, Object... objArr) {
        error(new Location().up(), str, objArr);
    }

    public void error(Location location, Object obj) {
        log(location.up(), 4, obj);
    }

    public void error(Location location, String str, Object... objArr) {
        log(location.up(), 4, str, objArr);
    }

    public void bug(Object obj) {
        bug(new Location().up(), obj);
    }

    public void bug(String str, Object... objArr) {
        bug(new Location().up(), str, objArr);
    }

    public void bug(Location location, Object obj) {
        log(location.up(), 5, obj);
    }

    public void bug(Location location, String str, Object... objArr) {
        log(location.up(), 5, str, objArr);
    }

    public void fail(Object obj) {
        fail(new Location().up(), obj);
    }

    public void fail(String str, Object... objArr) {
        fail(new Location().up(), str, objArr);
    }

    public void fail(Location location, Object obj) {
        log(location.up(), 5, obj);
    }

    public void fail(Location location, String str, Object... objArr) {
        log(location.up(), 5, str, objArr);
    }

    public void log(Location location, int i, Object obj) {
        Incident generic = Incident.generic(location.up(), i, this);
        if (generic != null) {
            try {
                generic.message(formatMessage(obj));
                if (generic != null) {
                    generic.close();
                }
            } catch (Throwable th) {
                if (generic != null) {
                    try {
                        generic.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                }
                throw th;
            }
        }
    }

    public void log(Location location, int i, String str, Object... objArr) {
        Incident generic = Incident.generic(location.up(), i, this);
        if (generic != null) {
            try {
                generic.message(formatMessage(str, objArr));
                if (generic != null) {
                    generic.close();
                }
            } catch (Throwable th) {
                if (generic != null) {
                    try {
                        generic.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                }
                throw th;
            }
        }
    }

    public static String getStackTrace(Throwable th) {
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        return stringWriter.toString();
    }

    public static String formatMessage(Object obj) {
        if (obj == null) {
            return "[null]";
        }
        if (obj instanceof Throwable) {
            return getStackTrace((Throwable) obj);
        }
        return obj.toString();
    }

    private static String formatMessage(String str, Object... objArr) {
        Object[] objArr2 = new Object[objArr.length];
        for (int i = 0; i < objArr.length; i++) {
            if (objArr[i] instanceof Throwable) {
                objArr2[i] = getStackTrace((Throwable) objArr[i]);
            } else {
                objArr2[i] = objArr[i];
            }
        }
        try {
            return String.format(Locale.ROOT, str, objArr2);
        } catch (Throwable th) {
            return getStackTrace(th) + " while formatting " + ((String) DesugarArrays.stream(objArr).map(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    String formatMessage;
                    formatMessage = Log.formatMessage(obj);
                    return formatMessage;
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }).collect(Collectors.joining(", ")));
        }
    }
}
