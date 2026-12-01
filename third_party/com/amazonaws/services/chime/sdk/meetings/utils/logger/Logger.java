package com.amazonaws.services.chime.sdk.meetings.utils.logger;

import com.google.firebase.analytics.FirebaseAnalytics;
import com.google.firebase.messaging.Constants;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0005H&J\u0018\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0005H&J\b\u0010\b\u001a\u00020\tH&J\u0018\u0010\n\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0005H&J\u0010\u0010\u000b\u001a\u00020\u00032\u0006\u0010\f\u001a\u00020\tH&J\u0018\u0010\r\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0005H&J\u0018\u0010\u000e\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0005H&¨\u0006\u000f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "", "debug", "", "tag", "", "msg", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "getLogLevel", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;", "info", "setLogLevel", FirebaseAnalytics.Param.LEVEL, "verbose", "warn", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface Logger {
    void debug(String tag, String msg);

    void error(String tag, String msg);

    LogLevel getLogLevel();

    void info(String tag, String msg);

    void setLogLevel(LogLevel level);

    void verbose(String tag, String msg);

    void warn(String tag, String msg);
}
