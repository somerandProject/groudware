package com.amazonaws.services.chime.sdk.meetings.internal.ingestion;

import com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventName;
import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEventName;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0003\u0018\u00002\u00020\u0001B'\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0016\u0010\u0004\u001a\u0012\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00010\u0005j\u0002`\u0007¢\u0006\u0002\u0010\bB'\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\t\u0012\u0016\u0010\u0004\u001a\u0012\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00010\u0005j\u0002`\u0007¢\u0006\u0002\u0010\nR!\u0010\u0004\u001a\u0012\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00010\u0005j\u0002`\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\r\u001a\u00020\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010¨\u0006\u0011"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;", "", "eventName", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;", "eventAttributes", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;", "(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;Ljava/util/Map;)V", "getEventAttributes", "()Ljava/util/Map;", "name", "", "getName", "()Ljava/lang/String;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class SDKEvent {
    private final Map<EventAttributeName, Object> eventAttributes;
    private final String name;

    public final String getName() {
        return this.name;
    }

    public final Map<EventAttributeName, Object> getEventAttributes() {
        return this.eventAttributes;
    }

    public SDKEvent(EventName eventName, Map<EventAttributeName, Object> eventAttributes) {
        Intrinsics.checkParameterIsNotNull(eventName, "eventName");
        Intrinsics.checkParameterIsNotNull(eventAttributes, "eventAttributes");
        this.name = eventName.name();
        this.eventAttributes = eventAttributes;
    }

    public SDKEvent(MeetingHistoryEventName eventName, Map<EventAttributeName, Object> eventAttributes) {
        Intrinsics.checkParameterIsNotNull(eventName, "eventName");
        Intrinsics.checkParameterIsNotNull(eventAttributes, "eventAttributes");
        this.name = eventName.name();
        this.eventAttributes = eventAttributes;
    }
}
