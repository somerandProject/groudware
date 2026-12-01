package com.amazonaws.services.chime.sdk.meetings.utils.logger;

import android.util.Log;
import com.google.firebase.analytics.FirebaseAnalytics;
import com.google.firebase.messaging.Constants;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\n\u0018\u00002\u00020\u0001B\u000f\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\bH\u0016J\u0018\u0010\n\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\bH\u0016J\b\u0010\u000b\u001a\u00020\u0003H\u0016J\u0018\u0010\f\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\bH\u0016J \u0010\r\u001a\u00020\u00062\u0006\u0010\u000e\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\bH\u0002J\u0010\u0010\u000f\u001a\u00020\u00062\u0006\u0010\u0002\u001a\u00020\u0003H\u0016J\u0018\u0010\u0010\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\bH\u0016J\u0018\u0010\u0011\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\bH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", FirebaseAnalytics.Param.LEVEL, "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V", "debug", "", "tag", "", "msg", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "getLogLevel", "info", "log", "type", "setLogLevel", "verbose", "warn", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class ConsoleLogger implements Logger {
    private LogLevel level;

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public final class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[LogLevel.values().length];
            $EnumSwitchMapping$0 = iArr;
            iArr[LogLevel.VERBOSE.ordinal()] = 1;
            iArr[LogLevel.DEBUG.ordinal()] = 2;
            iArr[LogLevel.INFO.ordinal()] = 3;
            iArr[LogLevel.WARN.ordinal()] = 4;
            iArr[LogLevel.ERROR.ordinal()] = 5;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public ConsoleLogger() {
        this(null, 1, 0 == true ? 1 : 0);
    }

    public ConsoleLogger(LogLevel level) {
        Intrinsics.checkParameterIsNotNull(level, "level");
        this.level = level;
    }

    public ConsoleLogger(LogLevel logLevel, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? LogLevel.INFO : logLevel);
    }

    @Override
    public void verbose(String tag, String msg) {
        Intrinsics.checkParameterIsNotNull(tag, "tag");
        Intrinsics.checkParameterIsNotNull(msg, "msg");
        log(LogLevel.VERBOSE, tag, msg);
    }

    @Override
    public void debug(String tag, String msg) {
        Intrinsics.checkParameterIsNotNull(tag, "tag");
        Intrinsics.checkParameterIsNotNull(msg, "msg");
        log(LogLevel.DEBUG, tag, msg);
    }

    @Override
    public void info(String tag, String msg) {
        Intrinsics.checkParameterIsNotNull(tag, "tag");
        Intrinsics.checkParameterIsNotNull(msg, "msg");
        log(LogLevel.INFO, tag, msg);
    }

    @Override
    public void warn(String tag, String msg) {
        Intrinsics.checkParameterIsNotNull(tag, "tag");
        Intrinsics.checkParameterIsNotNull(msg, "msg");
        log(LogLevel.WARN, tag, msg);
    }

    @Override
    public void error(String tag, String msg) {
        Intrinsics.checkParameterIsNotNull(tag, "tag");
        Intrinsics.checkParameterIsNotNull(msg, "msg");
        log(LogLevel.ERROR, tag, msg);
    }

    @Override
    public void setLogLevel(LogLevel level) {
        Intrinsics.checkParameterIsNotNull(level, "level");
        this.level = level;
    }

    @Override
    public LogLevel getLevel() {
        return this.level;
    }

    private final void log(LogLevel type, String tag, String msg) {
        if (type.getPriority() < this.level.getPriority()) {
            return;
        }
        int i = WhenMappings.$EnumSwitchMapping$0[type.ordinal()];
        if (i == 1) {
            Log.v(tag, msg);
            return;
        }
        if (i == 2) {
            Log.d(tag, msg);
            return;
        }
        if (i == 3) {
            Log.i(tag, msg);
        } else if (i == 4) {
            Log.w(tag, msg);
        } else {
            if (i != 5) {
                return;
            }
            Log.e(tag, msg);
        }
    }
}
