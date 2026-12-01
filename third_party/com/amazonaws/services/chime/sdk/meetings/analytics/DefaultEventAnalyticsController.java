package com.amazonaws.services.chime.sdk.meetings.analytics;

import com.amazonaws.services.chime.sdk.meetings.ingestion.EventReporter;
import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.SDKEvent;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.EventAttributesUtils;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.ObserverUtils;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionConfiguration;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import java.util.Calendar;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.TuplesKt;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.collections.MapsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000d\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B)\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\u0002\u0010\nJ\u0010\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\rH\u0016J\u0018\u0010\u0011\u001a\u0012\u0012\u0004\u0012\u00020\u0013\u0012\u0004\u0012\u00020\u00140\u0012j\u0002`\u0015H\u0016J\u000e\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00180\u0017H\u0016J,\u0010\u0019\u001a\u00020\u000f2\u0006\u0010\u001a\u001a\u00020\u001b2\u001a\u0010\u001c\u001a\u0016\u0012\u0004\u0012\u00020\u0013\u0012\u0004\u0012\u00020\u0014\u0018\u00010\u0012j\u0004\u0018\u0001`\u0015H\u0016J\u0010\u0010\u001d\u001a\u00020\u000f2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016J\u0010\u0010 \u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\rH\u0016R\u0014\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\b\u001a\u0004\u0018\u00010\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "meetingSessionConfiguration", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;", "meetingStatsCollector", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;", "eventReporter", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;)V", "eventAnalyticsObservers", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;", "addEventAnalyticsObserver", "", "observer", "getCommonEventAttributes", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "getMeetingHistory", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;", "publishEvent", "name", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;", "attributes", "pushHistory", "historyEventName", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;", "removeEventAnalyticsObserver", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultEventAnalyticsController implements EventAnalyticsController {
    private Set<EventAnalyticsObserver> eventAnalyticsObservers;
    private final EventReporter eventReporter;
    private final Logger logger;
    private final MeetingSessionConfiguration meetingSessionConfiguration;
    private final MeetingStatsCollector meetingStatsCollector;

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public final class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[EventName.values().length];
            $EnumSwitchMapping$0 = iArr;
            iArr[EventName.meetingStartSucceeded.ordinal()] = 1;
            iArr[EventName.meetingStartFailed.ordinal()] = 2;
            iArr[EventName.meetingEnded.ordinal()] = 3;
            iArr[EventName.meetingFailed.ordinal()] = 4;
        }
    }

    public DefaultEventAnalyticsController(Logger logger, MeetingSessionConfiguration meetingSessionConfiguration, MeetingStatsCollector meetingStatsCollector, EventReporter eventReporter) {
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        Intrinsics.checkParameterIsNotNull(meetingSessionConfiguration, "meetingSessionConfiguration");
        Intrinsics.checkParameterIsNotNull(meetingStatsCollector, "meetingStatsCollector");
        this.logger = logger;
        this.meetingSessionConfiguration = meetingSessionConfiguration;
        this.meetingStatsCollector = meetingStatsCollector;
        this.eventReporter = eventReporter;
        this.eventAnalyticsObservers = new LinkedHashSet();
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DefaultEventAnalyticsController(Logger logger, MeetingSessionConfiguration meetingSessionConfiguration, MeetingStatsCollector meetingStatsCollector, EventReporter eventReporter, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(logger, meetingSessionConfiguration, meetingStatsCollector, eventReporter);
        if ((i & 8) != 0) {
            eventReporter = null;
        }
    }

    @Override
    public void publishEvent(final EventName name, final Map<EventAttributeName, Object> attributes) {
        Intrinsics.checkParameterIsNotNull(name, "name");
        Calendar calendar = Calendar.getInstance();
        Intrinsics.checkExpressionValueIsNotNull(calendar, "Calendar.getInstance()");
        long timeInMillis = calendar.getTimeInMillis();
        this.meetingStatsCollector.addMeetingHistoryEvent(MeetingHistoryEventName.INSTANCE.fromMeetingEvent(name), timeInMillis);
        if (attributes == null) {
            attributes = new LinkedHashMap();
        }
        attributes.put(EventAttributeName.timestampMs, Long.valueOf(timeInMillis));
        int i = WhenMappings.$EnumSwitchMapping$0[name.ordinal()];
        if (i == 1 || i == 2 || i == 3 || i == 4) {
            attributes.putAll(this.meetingStatsCollector.getMeetingStatsEventAttributes());
        }
        EventReporter eventReporter = this.eventReporter;
        if (eventReporter != null) {
            eventReporter.report(new SDKEvent(name, attributes));
        }
        ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.eventAnalyticsObservers, new Function1<EventAnalyticsObserver, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public Unit invoke(EventAnalyticsObserver eventAnalyticsObserver) {
                invoke2(eventAnalyticsObserver);
                return Unit.INSTANCE;
            }

            public final void invoke2(EventAnalyticsObserver it) {
                Intrinsics.checkParameterIsNotNull(it, "it");
                it.onEventReceived(EventName.this, attributes);
            }
        });
    }

    @Override
    public void pushHistory(MeetingHistoryEventName historyEventName) {
        Intrinsics.checkParameterIsNotNull(historyEventName, "historyEventName");
        Calendar calendar = Calendar.getInstance();
        Intrinsics.checkExpressionValueIsNotNull(calendar, "Calendar.getInstance()");
        long timeInMillis = calendar.getTimeInMillis();
        Map mutableMapOf = MapsKt.mutableMapOf(TuplesKt.to(EventAttributeName.timestampMs, Long.valueOf(timeInMillis)));
        if (mutableMapOf == null) {
            throw new TypeCastException("null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributes /* = kotlin.collections.MutableMap<com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName, kotlin.Any> */");
        }
        Map asMutableMap = TypeIntrinsics.asMutableMap(mutableMapOf);
        EventReporter eventReporter = this.eventReporter;
        if (eventReporter != null) {
            eventReporter.report(new SDKEvent(historyEventName, (Map<EventAttributeName, Object>) asMutableMap));
        }
        this.meetingStatsCollector.addMeetingHistoryEvent(historyEventName, timeInMillis);
    }

    @Override
    public List<MeetingHistoryEvent> getMeetingHistory() {
        return this.meetingStatsCollector.getMeetingHistory();
    }

    @Override
    public Map<EventAttributeName, Object> getCommonEventAttributes() {
        return EventAttributesUtils.INSTANCE.getCommonAttributes(this.meetingSessionConfiguration);
    }

    @Override
    public void addEventAnalyticsObserver(EventAnalyticsObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.eventAnalyticsObservers.add(observer);
    }

    @Override
    public void removeEventAnalyticsObserver(EventAnalyticsObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.eventAnalyticsObservers.remove(observer);
    }
}
