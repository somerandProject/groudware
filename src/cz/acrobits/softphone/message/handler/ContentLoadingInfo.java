package cz.acrobits.softphone.message.handler;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

public class ContentLoadingInfo {
    public static final int CANCELLED = 2;
    public static final int COMPLETED = 3;
    public static final int FAILED = 1;
    public static final int LOADING = 0;
    private final Map<Long, Integer> mLoadingMap = new HashMap();

    @Retention(RetentionPolicy.SOURCE)
    public @interface ContentLoadingState {
    }

    void update(long j, int i) {
        this.mLoadingMap.put(Long.valueOf(j), Integer.valueOf(i));
    }

    void clear(long j) {
        this.mLoadingMap.remove(Long.valueOf(j));
    }

    void clear() {
        this.mLoadingMap.clear();
    }

    public Map<Long, Integer> getContentLoading() {
        return Collections.unmodifiableMap(this.mLoadingMap);
    }

    public boolean hasInfo(long j) {
        return this.mLoadingMap.containsKey(Long.valueOf(j));
    }
}
