package cz.acrobits.softphone.chime.controller.logger;

import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsObserver;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventName;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.LogLevel;
import cz.acrobits.ali.Log;
import java.util.Map;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u00112\u00020\u0001:\u0001\u0011B\u001b\u0012\u0014\b\u0002\u0010\u0002\u001a\n\u0012\u0006\b\u0001\u0012\u00020\u00040\u0003\"\u00020\u0004¢\u0006\u0002\u0010\u0005J(\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0016\u0010\u000b\u001a\u0012\u0012\u0004\u0012\u00020\r\u0012\u0004\u0012\u00020\u000e0\fj\u0002`\u000fH\u0016J\f\u0010\u0010\u001a\u00020\u0004*\u00020\nH\u0002R\u0018\u0010\u0002\u001a\n\u0012\u0006\b\u0001\u0012\u00020\u00040\u0003X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0006¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;", "logLevel", "", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;", "([Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V", "[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;", "onEventReceived", "", "name", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;", "attributes", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "getLogLevel", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class EventAnalyticsLogger implements EventAnalyticsObserver {

    @Deprecated
    public static final String FORMAT = "Received meeting event : %s --- %s";
    private final LogLevel[] logLevel;
    private static final Companion Companion = new Companion(null);

    @Deprecated
    private static final Log LOG = new Log(EventAnalyticsLogger.class);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;
        public static final int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[LogLevel.values().length];
            try {
                iArr[LogLevel.VERBOSE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[LogLevel.DEBUG.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[LogLevel.INFO.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[LogLevel.WARN.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[LogLevel.ERROR.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[LogLevel.OFF.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[EventName.values().length];
            try {
                iArr2[EventName.videoInputFailed.ordinal()] = 1;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr2[EventName.meetingStartRequested.ordinal()] = 2;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr2[EventName.meetingStartSucceeded.ordinal()] = 3;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr2[EventName.meetingStartFailed.ordinal()] = 4;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr2[EventName.meetingEnded.ordinal()] = 5;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr2[EventName.meetingFailed.ordinal()] = 6;
            } catch (NoSuchFieldError unused12) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public EventAnalyticsLogger() {
        this(null, 1, 0 == true ? 1 : 0);
    }

    public EventAnalyticsLogger(LogLevel... logLevel) {
        Intrinsics.checkNotNullParameter(logLevel, "logLevel");
        this.logLevel = logLevel;
    }

    public EventAnalyticsLogger(LogLevel[] logLevelArr, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? LogLevel.values() : logLevelArr);
    }

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0082\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\b¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger$Companion;", "", "()V", "FORMAT", "", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    private static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return EventAnalyticsLogger.LOG;
        }
    }

    @Override
    public void onEventReceived(EventName name, Map<EventAttributeName, Object> attributes) {
        Intrinsics.checkNotNullParameter(name, "name");
        Intrinsics.checkNotNullParameter(attributes, "attributes");
        switch (WhenMappings.$EnumSwitchMapping$0[getLogLevel(name).ordinal()]) {
            case 1:
                LOG.info(FORMAT, name, attributes);
                return;
            case 2:
                LOG.debug(FORMAT, name, attributes);
                return;
            case 3:
                LOG.info(FORMAT, name, attributes);
                return;
            case 4:
                LOG.warning(FORMAT, name, attributes);
                return;
            case 5:
                LOG.error(FORMAT, name, attributes);
                return;
            case 6:
                return;
            default:
                throw new NoWhenBranchMatchedException();
        }
    }

    private final LogLevel getLogLevel(EventName eventName) {
        LogLevel logLevel = null;
        switch (WhenMappings.$EnumSwitchMapping$1[eventName.ordinal()]) {
            case 1:
                LogLevel[] logLevelArr = this.logLevel;
                int length = logLevelArr.length;
                int i = 0;
                while (true) {
                    if (i < length) {
                        LogLevel logLevel2 = logLevelArr[i];
                        if (logLevel2 == LogLevel.WARN) {
                            logLevel = logLevel2;
                        } else {
                            i++;
                        }
                    }
                }
                return logLevel == null ? LogLevel.DEBUG : logLevel;
            case 2:
                LogLevel[] logLevelArr2 = this.logLevel;
                int length2 = logLevelArr2.length;
                int i2 = 0;
                while (true) {
                    if (i2 < length2) {
                        LogLevel logLevel3 = logLevelArr2[i2];
                        if (logLevel3 == LogLevel.INFO) {
                            logLevel = logLevel3;
                        } else {
                            i2++;
                        }
                    }
                }
                return logLevel == null ? LogLevel.DEBUG : logLevel;
            case 3:
                LogLevel[] logLevelArr3 = this.logLevel;
                int length3 = logLevelArr3.length;
                int i3 = 0;
                while (true) {
                    if (i3 < length3) {
                        LogLevel logLevel4 = logLevelArr3[i3];
                        if (logLevel4 == LogLevel.INFO) {
                            logLevel = logLevel4;
                        } else {
                            i3++;
                        }
                    }
                }
                return logLevel == null ? LogLevel.DEBUG : logLevel;
            case 4:
                LogLevel[] logLevelArr4 = this.logLevel;
                int length4 = logLevelArr4.length;
                int i4 = 0;
                while (true) {
                    if (i4 < length4) {
                        LogLevel logLevel5 = logLevelArr4[i4];
                        if (logLevel5 == LogLevel.ERROR) {
                            logLevel = logLevel5;
                        } else {
                            i4++;
                        }
                    }
                }
                return logLevel == null ? LogLevel.DEBUG : logLevel;
            case 5:
                LogLevel[] logLevelArr5 = this.logLevel;
                int length5 = logLevelArr5.length;
                int i5 = 0;
                while (true) {
                    if (i5 < length5) {
                        LogLevel logLevel6 = logLevelArr5[i5];
                        if (logLevel6 == LogLevel.INFO) {
                            logLevel = logLevel6;
                        } else {
                            i5++;
                        }
                    }
                }
                return logLevel == null ? LogLevel.DEBUG : logLevel;
            case 6:
                LogLevel[] logLevelArr6 = this.logLevel;
                int length6 = logLevelArr6.length;
                int i6 = 0;
                while (true) {
                    if (i6 < length6) {
                        LogLevel logLevel7 = logLevelArr6[i6];
                        if (logLevel7 == LogLevel.ERROR) {
                            logLevel = logLevel7;
                        } else {
                            i6++;
                        }
                    }
                }
                return logLevel == null ? LogLevel.DEBUG : logLevel;
            default:
                throw new NoWhenBranchMatchedException();
        }
    }
}
