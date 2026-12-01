package cz.acrobits.ali;

import android.os.Handler;
import android.os.Process;
import cz.acrobits.commons.util.ThreadUtil;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import j$.time.Duration;
import j$.time.Instant;
import j$.util.DesugarCollections;
import j$.util.function.Consumer;
import j$.util.function.Supplier;
import java.util.Collections;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

public class TraceLog {
    private static final Set<Class<?>> CLASSES = Collections.synchronizedSet(new LinkedHashSet());
    private static final Map<Integer, Integer> THREAD_DEPTH = new HashMap();
    private static final Map<Object, Instant> TIME_MAP = DesugarCollections.synchronizedMap(new HashMap());
    public static final TraceLog TRACER = createNativeLogger(TraceLog.class).enabled();
    private final Class<?> mClass;
    private final Consumer<String> mLogger;
    private final int mTagLength;

    private TraceLog(Class<?> cls, boolean z) {
        this.mClass = cls;
        String str = "TRACE-" + cls.getSimpleName();
        final String substring = str.substring(0, Math.min(str.length(), 23));
        this.mTagLength = substring.length();
        if (z) {
            final Log log = new Log(str, new String[0]);
            this.mLogger = new Consumer() {
                @Override
                public final void accept(Object obj) {
                    Log.this.info((String) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            };
        } else {
            this.mLogger = new Consumer() {
                @Override
                public final void accept(Object obj) {
                    android.util.Log.i(substring, (String) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            };
        }
    }

    public static void enable(Class<?> cls) {
        CLASSES.add(cls);
    }

    public static void disable(Class<?> cls) {
        CLASSES.remove(cls);
    }

    public void post(Handler handler, final Runnable runnable) {
        Objects.requireNonNull(handler, "handler is null");
        handler.post(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m269lambda$post$1$czacrobitsaliTraceLog(runnable);
            }
        });
    }

    public void m269lambda$post$1$czacrobitsaliTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postAtFrontOfQueue(Handler handler, final Runnable runnable) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postAtFrontOfQueue(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m270lambda$postAtFrontOfQueue$2$czacrobitsaliTraceLog(runnable);
            }
        });
    }

    public void m270lambda$postAtFrontOfQueue$2$czacrobitsaliTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postDelayed(Handler handler, final Runnable runnable, Long l) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postDelayed(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m273lambda$postDelayed$3$czacrobitsaliTraceLog(runnable);
            }
        }, l.longValue());
    }

    public void m273lambda$postDelayed$3$czacrobitsaliTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postDelayed(Handler handler, final Runnable runnable, Object obj, Long l) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postDelayed(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m274lambda$postDelayed$4$czacrobitsaliTraceLog(runnable);
            }
        }, obj, l.longValue());
    }

    public void m274lambda$postDelayed$4$czacrobitsaliTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postAtTime(Handler handler, final Runnable runnable, Long l) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postAtTime(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m271lambda$postAtTime$5$czacrobitsaliTraceLog(runnable);
            }
        }, l.longValue());
    }

    public void m271lambda$postAtTime$5$czacrobitsaliTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postAtTime(Handler handler, final Runnable runnable, Object obj, Long l) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postAtTime(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m272lambda$postAtTime$6$czacrobitsaliTraceLog(runnable);
            }
        }, obj, l.longValue());
    }

    public void m272lambda$postAtTime$6$czacrobitsaliTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void trace(Runnable runnable, Object... objArr) {
        Objects.requireNonNull(runnable, "thunk is null");
        if (!CLASSES.contains(this.mClass)) {
            runnable.run();
        }
        synchronized (this) {
            String stackTraceElement = ThreadUtil.getCurrentStackTrace(1).get(0).toString();
            int myTid = Process.myTid();
            logStart(stackTraceElement, myTid, getCurrentDepth(myTid) + 1, objArr);
            try {
                runnable.run();
            } finally {
            }
        }
    }

    public <T> T trace(Supplier<T> supplier, Object... objArr) {
        T t;
        Objects.requireNonNull(supplier, "thunk is null");
        if (!CLASSES.contains(this.mClass)) {
            return supplier.get();
        }
        synchronized (this) {
            String stackTraceElement = ThreadUtil.getCurrentStackTrace(1).get(0).toString();
            int myTid = Process.myTid();
            int currentDepth = getCurrentDepth(myTid) + 1;
            logStart(stackTraceElement, myTid, currentDepth, objArr);
            try {
                t = supplier.get();
                logValueEnd(stackTraceElement, myTid, currentDepth, t);
            } finally {
            }
        }
        return t;
    }

    public void point(Object obj) {
        if (CLASSES.contains(this.mClass)) {
            synchronized (this) {
                logPoint(obj.toString(), getCurrentDepth(Process.myTid()));
            }
        }
    }

    public void freeze() {
        if (CLASSES.contains(this.mClass)) {
            StringBuilder sb = new StringBuilder();
            sb.append('\n');
            List<StackTraceElement> currentStackTrace = ThreadUtil.getCurrentStackTrace(1);
            int size = currentStackTrace.size() - 1;
            for (int i = size; i >= 0; i--) {
                sb.append(getIndent(size - i));
                sb.append(currentStackTrace.get(i));
                sb.append('\n');
            }
            logPoint(sb.toString(), 0);
        }
    }

    public void timeStart(Object obj) {
        if (CLASSES.contains(this.mClass)) {
            TIME_MAP.put(obj, Instant.now());
        }
    }

    public void timeSplit(Object obj) {
        if (CLASSES.contains(this.mClass)) {
            timeSplit(obj, ThreadUtil.getCurrentStackTrace(1).get(0).toString());
        }
    }

    public void timeSplit(Object obj, String str) {
        Instant instant;
        if (CLASSES.contains(this.mClass) && (instant = TIME_MAP.get(obj)) != null) {
            point(obj.toString() + " split " + str + " took " + Duration.between(instant, Instant.now()).toString());
        }
    }

    public void timeEnd(Object obj) {
        Instant remove;
        if (CLASSES.contains(this.mClass) && (remove = TIME_MAP.remove(obj)) != null) {
            point(obj.toString() + " took " + Duration.between(remove, Instant.now()).toString());
        }
    }

    public TraceLog enabled() {
        enable(this.mClass);
        return this;
    }

    public TraceLog disabled() {
        disable(this.mClass);
        return this;
    }

    public static TraceLog create(Class<?> cls) {
        Objects.requireNonNull(cls, "cls is null");
        return new TraceLog(cls, true);
    }

    public static TraceLog createNativeLogger(Class<?> cls) {
        Objects.requireNonNull(cls, "cls is null");
        return new TraceLog(cls, false);
    }

    private String getIndent(int i) {
        return Util.repeat(ChimeUtilsKt.SPACE_CHAR, (23 - this.mTagLength) + i);
    }

    private static int getCurrentDepth(int i) {
        Map<Integer, Integer> map = THREAD_DEPTH;
        Integer num = map.get(Integer.valueOf(i));
        if (num == null) {
            num = 0;
            map.put(Integer.valueOf(i), num);
        }
        return num.intValue();
    }

    private static void clearDepth(int i) {
        Map<Integer, Integer> map = THREAD_DEPTH;
        if (Objects.equals(map.get(Integer.valueOf(i)), 0)) {
            map.remove(Integer.valueOf(i));
        }
    }

    private void logPoint(String str, int i) {
        String indent = getIndent(i);
        this.mLogger.accept(indent + "  " + str);
    }

    private void logStart(String str, int i, int i2, Object... objArr) {
        THREAD_DEPTH.put(Integer.valueOf(i), Integer.valueOf(i2));
        String indent = getIndent(i2);
        this.mLogger.accept(indent + "+ " + str);
        if (objArr.length != 0) {
            StringBuilder sb = new StringBuilder();
            for (Object obj : objArr) {
                sb.append(obj);
            }
            this.mLogger.accept(indent + " > " + ((Object) sb));
        }
    }

    private void logException(int i, Throwable th) {
        String indent = getIndent(i);
        this.mLogger.accept(indent + " !! " + th);
    }

    private void logEnd(String str, int i, int i2) {
        String indent = getIndent(i2);
        this.mLogger.accept(indent + "- " + str);
        THREAD_DEPTH.put(Integer.valueOf(i), Integer.valueOf(i2 + (-1)));
        clearDepth(i);
    }

    private void logValueEnd(String str, int i, int i2, Object obj) {
        String indent = getIndent(i2);
        this.mLogger.accept(indent + " < " + obj);
        this.mLogger.accept(indent + "- " + str);
        THREAD_DEPTH.put(Integer.valueOf(i), Integer.valueOf(i2 + (-1)));
        clearDepth(i);
    }
}
