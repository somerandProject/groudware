package com.amazonaws.services.chime.sdk.meetings.analytics;

import java.util.List;
import java.util.Map;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0018\u0010\u0006\u001a\u0012\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\u00010\u0007j\u0002`\tH&J\u000e\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bH&J.\u0010\r\u001a\u00020\u00032\u0006\u0010\u000e\u001a\u00020\u000f2\u001c\b\u0002\u0010\u0010\u001a\u0016\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\u0001\u0018\u00010\u0007j\u0004\u0018\u0001`\tH&J\u0010\u0010\u0011\u001a\u00020\u00032\u0006\u0010\u0012\u001a\u00020\u0013H&J\u0010\u0010\u0014\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0015"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;", "", "addEventAnalyticsObserver", "", "observer", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;", "getCommonEventAttributes", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "getMeetingHistory", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;", "publishEvent", "name", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;", "attributes", "pushHistory", "historyEventName", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;", "removeEventAnalyticsObserver", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface EventAnalyticsController {
    void addEventAnalyticsObserver(EventAnalyticsObserver observer);

    Map<EventAttributeName, Object> getCommonEventAttributes();

    List<MeetingHistoryEvent> getMeetingHistory();

    void publishEvent(EventName name, Map<EventAttributeName, Object> attributes);

    void pushHistory(MeetingHistoryEventName historyEventName);

    void removeEventAnalyticsObserver(EventAnalyticsObserver observer);

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public static final class DefaultImpls {
        /* JADX WARN: Multi-variable type inference failed */
        public static void publishEvent$default(EventAnalyticsController eventAnalyticsController, EventName eventName, Map map, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: publishEvent");
            }
            if ((i & 2) != 0) {
                map = null;
            }
            eventAnalyticsController.publishEvent(eventName, map);
        }
    }
}
