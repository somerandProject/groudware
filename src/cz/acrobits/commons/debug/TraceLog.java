package cz.acrobits.commons.debug;

import android.os.Handler;
import android.os.Process;
import android.util.Log;
import cz.acrobits.commons.util.StringUtil;
import cz.acrobits.commons.util.ThreadUtil;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import j$.time.Duration;
import j$.time.Instant;
import j$.util.DesugarCollections;
import j$.util.function.BiConsumer;
import j$.util.function.Consumer;
import j$.util.function.Supplier;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Objects;

public class TraceLog {
    private static final Map<Integer, Integer> THREAD_DEPTH = new HashMap();
    private static final Map<Object, Instant> TIME_MAP = DesugarCollections.synchronizedMap(new HashMap());
    public static final TraceLog TRACER = of(TraceLog.class);
    private final Consumer<String> mLogger;
    private final int mTagLength;

    public static TraceLog of(Class<?> cls) {
        Objects.requireNonNull(cls, "cls is null");
        return new TraceLog(cls, new BiConsumer() {
            @Override
            public final void accept(Object obj, Object obj2) {
                Log.i((String) obj, (String) obj2);
            }

            @Override
            public BiConsumer andThen(BiConsumer biConsumer) {
                return BiConsumer.CC.$default$andThen(this, biConsumer);
            }
        });
    }

    public static TraceLog of(Class<?> cls, BiConsumer<String, String> biConsumer) {
        Objects.requireNonNull(cls, "cls is null");
        Objects.requireNonNull(biConsumer, "logger is null");
        return new TraceLog(cls, biConsumer);
    }

    private TraceLog(Class<?> cls, final BiConsumer<String, String> biConsumer) {
        String str = "TRACE-" + cls.getSimpleName();
        final String substring = str.substring(0, Math.min(str.length(), 23));
        this.mTagLength = substring.length();
        this.mLogger = new Consumer() {
            @Override
            public final void accept(Object obj) {
                BiConsumer.this.accept(substring, (String) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        };
    }

    public void post(Handler handler, final Runnable runnable) {
        Objects.requireNonNull(handler, "handler is null");
        handler.post(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m312lambda$post$1$czacrobitscommonsdebugTraceLog(runnable);
            }
        });
    }

    public void m312lambda$post$1$czacrobitscommonsdebugTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postAtFrontOfQueue(Handler handler, final Runnable runnable) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postAtFrontOfQueue(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m313lambda$postAtFrontOfQueue$2$czacrobitscommonsdebugTraceLog(runnable);
            }
        });
    }

    public void m313lambda$postAtFrontOfQueue$2$czacrobitscommonsdebugTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postDelayed(Handler handler, final Runnable runnable, Long l) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postDelayed(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m316lambda$postDelayed$3$czacrobitscommonsdebugTraceLog(runnable);
            }
        }, l.longValue());
    }

    public void m316lambda$postDelayed$3$czacrobitscommonsdebugTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postDelayed(Handler handler, final Runnable runnable, Object obj, Long l) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postDelayed(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m317lambda$postDelayed$4$czacrobitscommonsdebugTraceLog(runnable);
            }
        }, obj, l.longValue());
    }

    public void m317lambda$postDelayed$4$czacrobitscommonsdebugTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postAtTime(Handler handler, final Runnable runnable, Long l) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postAtTime(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m314lambda$postAtTime$5$czacrobitscommonsdebugTraceLog(runnable);
            }
        }, l.longValue());
    }

    public void m314lambda$postAtTime$5$czacrobitscommonsdebugTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void postAtTime(Handler handler, final Runnable runnable, Object obj, Long l) {
        Objects.requireNonNull(handler, "handler is null");
        handler.postAtTime(new Runnable() {
            @Override
            public final void run() {
                TraceLog.this.m315lambda$postAtTime$6$czacrobitscommonsdebugTraceLog(runnable);
            }
        }, obj, l.longValue());
    }

    public void m315lambda$postAtTime$6$czacrobitscommonsdebugTraceLog(Runnable runnable) {
        trace(runnable, new Object[0]);
    }

    public void trace(Runnable runnable, Object... objArr) {
        Objects.requireNonNull(runnable, "thunk is null");
        synchronized (this) {
            String stackTraceElement = getParent().toString();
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
        synchronized (this) {
            String stackTraceElement = getParent().toString();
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
        synchronized (this) {
            int currentDepth = getCurrentDepth(Process.myTid());
            if (obj == null) {
                logPoint(getParent().toString(), currentDepth);
            } else {
                logPoint(obj.toString(), currentDepth);
            }
        }
    }

    public void freeze() {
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

    public void timeStart(Object obj) {
        TIME_MAP.put(obj, Instant.now());
    }

    public void timeSplit(Object obj) {
        timeSplit(obj, getParent().toString());
    }

    public void timeSplit(Object obj, String str) {
        Instant instant = TIME_MAP.get(obj);
        if (instant == null) {
            return;
        }
        point(obj.toString() + " split " + str + " took " + Duration.between(instant, Instant.now()).toString());
    }

    public void timeEnd(Object obj) {
        Instant remove = TIME_MAP.remove(obj);
        if (remove == null) {
            return;
        }
        point(obj.toString() + " took " + Duration.between(remove, Instant.now()).toString());
    }

    private String getIndent(int i) {
        return StringUtil.repeat(ChimeUtilsKt.SPACE_CHAR, (23 - this.mTagLength) + i);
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
        if (objArr == null || objArr.length == 0) {
            return;
        }
        StringBuilder sb = new StringBuilder();
        for (Object obj : objArr) {
            sb.append(obj);
        }
        this.mLogger.accept(indent + " > " + ((Object) sb));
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

    private StackTraceElement getParent() {
        return ThreadUtil.getCurrentStackTrace(2).get(0);
    }
}
