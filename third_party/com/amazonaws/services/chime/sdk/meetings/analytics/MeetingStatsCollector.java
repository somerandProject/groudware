package com.amazonaws.services.chime.sdk.meetings.analytics;

import java.util.List;
import java.util.Map;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u000e\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tH&J\u0018\u0010\u000b\u001a\u0012\u0012\u0004\u0012\u00020\r\u0012\u0004\u0012\u00020\u00010\fj\u0002`\u000eH&J\b\u0010\u000f\u001a\u00020\u0003H&J\b\u0010\u0010\u001a\u00020\u0003H&J\b\u0010\u0011\u001a\u00020\u0003H&J\u0010\u0010\u0012\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\u0014H&J\b\u0010\u0015\u001a\u00020\u0003H&J\b\u0010\u0016\u001a\u00020\u0003H&¨\u0006\u0017"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;", "", "addMeetingHistoryEvent", "", "historyEventName", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;", "timestampMs", "", "getMeetingHistory", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;", "getMeetingStatsEventAttributes", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "incrementPoorConnectionCount", "incrementRetryCount", "resetMeetingStats", "updateMaxVideoTile", "videoTileCount", "", "updateMeetingStartConnectingTimeMs", "updateMeetingStartTimeMs", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface MeetingStatsCollector {
    void addMeetingHistoryEvent(MeetingHistoryEventName historyEventName, long timestampMs);

    List<MeetingHistoryEvent> getMeetingHistory();

    Map<EventAttributeName, Object> getMeetingStatsEventAttributes();

    void incrementPoorConnectionCount();

    void incrementRetryCount();

    void resetMeetingStats();

    void updateMaxVideoTile(int videoTileCount);

    void updateMeetingStartConnectingTimeMs();

    void updateMeetingStartTimeMs();
}
