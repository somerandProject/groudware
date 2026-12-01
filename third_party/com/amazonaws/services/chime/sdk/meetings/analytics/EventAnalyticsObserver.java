package com.amazonaws.services.chime.sdk.meetings.analytics;

import java.util.Map;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J(\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0016\u0010\u0006\u001a\u0012\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\u00010\u0007j\u0002`\tH&¨\u0006\n"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;", "", "onEventReceived", "", "name", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;", "attributes", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface EventAnalyticsObserver {
    void onEventReceived(EventName name, Map<EventAttributeName, Object> attributes);
}
