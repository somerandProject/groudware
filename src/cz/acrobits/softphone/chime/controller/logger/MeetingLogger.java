package cz.acrobits.softphone.chime.controller.logger;

import android.os.Parcel;
import android.os.Parcelable;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsObserver;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventName;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.ConsoleLogger;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.LogLevel;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.google.firebase.analytics.FirebaseAnalytics;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.Log;
import cz.acrobits.softphone.chime.data.MeetingSessionSetUp;
import java.util.Arrays;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u0000 \u001b2\u00020\u00012\u00020\u0002:\u0002\u001b\u001cB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0019\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001J\u0019\u0010\u000b\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001J\t\u0010\f\u001a\u00020\rH\u0096\u0001J\u0019\u0010\u000e\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001J)\u0010\u000f\u001a\u00020\u00072\u0006\u0010\u0010\u001a\u00020\u00112\u0016\u0010\u0012\u001a\u0012\u0012\u0004\u0012\u00020\u0014\u0012\u0004\u0012\u00020\u00150\u0013j\u0002`\u0016H\u0096\u0001J\u0011\u0010\u0017\u001a\u00020\u00072\u0006\u0010\u0018\u001a\u00020\rH\u0096\u0001J\u0019\u0010\u0019\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001J\u0019\u0010\u001a\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001d"}, d2 = {"Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;", "config", "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;", "(Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)V", "debug", "", "tag", "", "msg", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "getLogLevel", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;", "info", "onEventReceived", "name", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;", "attributes", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "setLogLevel", FirebaseAnalytics.Param.LEVEL, "verbose", "warn", "Companion", "Config", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingLogger implements Logger, EventAnalyticsObserver {

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(MeetingLogger.class);
    private final ConsoleLogger $$delegate_0;
    private final EventAnalyticsLogger $$delegate_1;
    private final Config config;

    @Override
    public void debug(String tag, String msg) {
        Intrinsics.checkNotNullParameter(tag, "tag");
        Intrinsics.checkNotNullParameter(msg, "msg");
        this.$$delegate_0.debug(tag, msg);
    }

    @Override
    public void error(String tag, String msg) {
        Intrinsics.checkNotNullParameter(tag, "tag");
        Intrinsics.checkNotNullParameter(msg, "msg");
        this.$$delegate_0.error(tag, msg);
    }

    @Override
    public LogLevel getLevel() {
        return this.$$delegate_0.getLevel();
    }

    @Override
    public void info(String tag, String msg) {
        Intrinsics.checkNotNullParameter(tag, "tag");
        Intrinsics.checkNotNullParameter(msg, "msg");
        this.$$delegate_0.info(tag, msg);
    }

    @Override
    public void onEventReceived(EventName name, Map<EventAttributeName, Object> attributes) {
        Intrinsics.checkNotNullParameter(name, "name");
        Intrinsics.checkNotNullParameter(attributes, "attributes");
        this.$$delegate_1.onEventReceived(name, attributes);
    }

    @Override
    public void setLogLevel(LogLevel level) {
        Intrinsics.checkNotNullParameter(level, "level");
        this.$$delegate_0.setLogLevel(level);
    }

    @Override
    public void verbose(String tag, String msg) {
        Intrinsics.checkNotNullParameter(tag, "tag");
        Intrinsics.checkNotNullParameter(msg, "msg");
        this.$$delegate_0.verbose(tag, msg);
    }

    @Override
    public void warn(String tag, String msg) {
        Intrinsics.checkNotNullParameter(tag, "tag");
        Intrinsics.checkNotNullParameter(msg, "msg");
        this.$$delegate_0.warn(tag, msg);
    }

    public MeetingLogger(Config config) {
        Intrinsics.checkNotNullParameter(config, "config");
        this.config = config;
        this.$$delegate_0 = new ConsoleLogger(LogLevel.DEBUG);
        LogLevel[] logLevel = INSTANCE.getLogLevel(config);
        this.$$delegate_1 = new EventAnalyticsLogger((LogLevel[]) Arrays.copyOf(logLevel, logLevel.length));
    }

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0015\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\b*\u00020\n¢\u0006\u0002\u0010\u000bJ\n\u0010\f\u001a\u00020\r*\u00020\u000eR\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", "getLogLevel", "", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;", "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;", "(Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;", "getLogger", "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;", "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return MeetingLogger.LOG;
        }

        public final MeetingLogger getLogger(MeetingSessionSetUp meetingSessionSetUp) {
            Intrinsics.checkNotNullParameter(meetingSessionSetUp, "<this>");
            return new MeetingLogger(meetingSessionSetUp.getLoggingConfig());
        }

        public final LogLevel[] getLogLevel(Config config) {
            Intrinsics.checkNotNullParameter(config, "<this>");
            return config.getEventLoggingEnabled() ? LogLevel.values() : new LogLevel[]{LogLevel.DEBUG};
        }
    }

    @Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\t\u0010\t\u001a\u00020\nHÖ\u0001J\u0013\u0010\u000b\u001a\u00020\u00032\b\u0010\f\u001a\u0004\u0018\u00010\rHÖ\u0003J\t\u0010\u000e\u001a\u00020\nHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001J\u0019\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\nHÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0016"}, d2 = {"Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;", "Landroid/os/Parcelable;", "eventLoggingEnabled", "", "(Z)V", "getEventLoggingEnabled", "()Z", "component1", "copy", "describeContents", "", "equals", "other", "", "hashCode", "toString", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Config implements Parcelable {
        public static final Parcelable.Creator<Config> CREATOR = new Creator();
        private final boolean eventLoggingEnabled;

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class Creator implements Parcelable.Creator<Config> {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final Config createFromParcel(Parcel parcel) {
                Intrinsics.checkNotNullParameter(parcel, "parcel");
                return new Config(parcel.readInt() != 0);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final Config[] newArray(int i) {
                return new Config[i];
            }
        }

        public static Config copy$default(Config config, boolean z, int i, Object obj) {
            if ((i & 1) != 0) {
                z = config.eventLoggingEnabled;
            }
            return config.copy(z);
        }

        public final boolean getEventLoggingEnabled() {
            return this.eventLoggingEnabled;
        }

        public final Config copy(boolean eventLoggingEnabled) {
            return new Config(eventLoggingEnabled);
        }

        @Override
        public int describeContents() {
            return 0;
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            return (other instanceof Config) && this.eventLoggingEnabled == ((Config) other).eventLoggingEnabled;
        }

        public int hashCode() {
            boolean z = this.eventLoggingEnabled;
            if (z) {
                return 1;
            }
            return z ? 1 : 0;
        }

        public String toString() {
            return "Config(eventLoggingEnabled=" + this.eventLoggingEnabled + ")";
        }

        @Override
        public void writeToParcel(Parcel parcel, int flags) {
            Intrinsics.checkNotNullParameter(parcel, "out");
            parcel.writeInt(this.eventLoggingEnabled ? 1 : 0);
        }

        public Config(boolean z) {
            this.eventLoggingEnabled = z;
        }

        public final boolean getEventLoggingEnabled() {
            return this.eventLoggingEnabled;
        }
    }
}
