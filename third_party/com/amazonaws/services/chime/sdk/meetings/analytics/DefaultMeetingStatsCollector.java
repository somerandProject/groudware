package com.amazonaws.services.chime.sdk.meetings.analytics;

import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.TuplesKt;
import kotlin.collections.MapsKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.RangesKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u000bH\u0016J\u000e\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00070\u0015H\u0016J\u0018\u0010\u0016\u001a\u0012\u0012\u0004\u0012\u00020\u0018\u0012\u0004\u0012\u00020\u00190\u0017j\u0002`\u001aH\u0016J\b\u0010\u001b\u001a\u00020\u0010H\u0016J\b\u0010\u001c\u001a\u00020\u0010H\u0016J\b\u0010\u001d\u001a\u00020\u0010H\u0016J\u0010\u0010\u001e\u001a\u00020\u00102\u0006\u0010\u001f\u001a\u00020\tH\u0016J\b\u0010 \u001a\u00020\u0010H\u0016J\b\u0010!\u001a\u00020\u0010H\u0016R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V", "historyEvents", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;", "maxVideoTileCount", "", "meetingStartConnectingTimeMs", "", "meetingStartTimeMs", "poorConnectionCount", "retryCount", "addMeetingHistoryEvent", "", "historyEventName", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;", "timestampMs", "getMeetingHistory", "", "getMeetingStatsEventAttributes", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "incrementPoorConnectionCount", "incrementRetryCount", "resetMeetingStats", "updateMaxVideoTile", "videoTileCount", "updateMeetingStartConnectingTimeMs", "updateMeetingStartTimeMs", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultMeetingStatsCollector implements MeetingStatsCollector {
    private final List<MeetingHistoryEvent> historyEvents;
    private final Logger logger;
    private int maxVideoTileCount;
    private long meetingStartConnectingTimeMs;
    private long meetingStartTimeMs;
    private int poorConnectionCount;
    private int retryCount;

    public DefaultMeetingStatsCollector(Logger logger) {
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        this.logger = logger;
        this.historyEvents = new ArrayList();
    }

    @Override
    public void incrementRetryCount() {
        this.retryCount++;
    }

    @Override
    public void incrementPoorConnectionCount() {
        this.poorConnectionCount++;
    }

    @Override
    public void updateMaxVideoTile(int videoTileCount) {
        this.maxVideoTileCount = RangesKt.coerceAtLeast(videoTileCount, this.maxVideoTileCount);
    }

    @Override
    public void updateMeetingStartConnectingTimeMs() {
        Calendar calendar = Calendar.getInstance();
        Intrinsics.checkExpressionValueIsNotNull(calendar, "Calendar.getInstance()");
        this.meetingStartConnectingTimeMs = calendar.getTimeInMillis();
    }

    @Override
    public void updateMeetingStartTimeMs() {
        Calendar calendar = Calendar.getInstance();
        Intrinsics.checkExpressionValueIsNotNull(calendar, "Calendar.getInstance()");
        this.meetingStartTimeMs = calendar.getTimeInMillis();
    }

    @Override
    public void resetMeetingStats() {
        this.meetingStartConnectingTimeMs = 0L;
        this.meetingStartTimeMs = 0L;
        this.retryCount = 0;
        this.poorConnectionCount = 0;
        this.maxVideoTileCount = 0;
    }

    @Override
    public Map<EventAttributeName, Object> getMeetingStatsEventAttributes() {
        long timeInMillis;
        Pair[] pairArr = new Pair[5];
        pairArr[0] = TuplesKt.to(EventAttributeName.maxVideoTileCount, Integer.valueOf(this.maxVideoTileCount));
        pairArr[1] = TuplesKt.to(EventAttributeName.retryCount, Integer.valueOf(this.retryCount));
        pairArr[2] = TuplesKt.to(EventAttributeName.poorConnectionCount, Integer.valueOf(this.poorConnectionCount));
        EventAttributeName eventAttributeName = EventAttributeName.meetingDurationMs;
        if (this.meetingStartTimeMs == 0) {
            timeInMillis = 0;
        } else {
            Calendar calendar = Calendar.getInstance();
            Intrinsics.checkExpressionValueIsNotNull(calendar, "Calendar.getInstance()");
            timeInMillis = calendar.getTimeInMillis() - this.meetingStartTimeMs;
        }
        pairArr[3] = TuplesKt.to(eventAttributeName, Long.valueOf(timeInMillis));
        EventAttributeName eventAttributeName2 = EventAttributeName.meetingStartDurationMs;
        long j = this.meetingStartTimeMs;
        pairArr[4] = TuplesKt.to(eventAttributeName2, Long.valueOf(j != 0 ? j - this.meetingStartConnectingTimeMs : 0L));
        return MapsKt.mutableMapOf(pairArr);
    }

    @Override
    public void addMeetingHistoryEvent(MeetingHistoryEventName historyEventName, long timestampMs) {
        Intrinsics.checkParameterIsNotNull(historyEventName, "historyEventName");
        this.historyEvents.add(new MeetingHistoryEvent(historyEventName, timestampMs));
    }

    @Override
    public List<MeetingHistoryEvent> getMeetingHistory() {
        return this.historyEvents;
    }
}
