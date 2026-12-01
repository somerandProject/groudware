package cz.acrobits.softphone.tracking;

import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsObserver;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventName;
import com.google.firebase.messaging.Constants;
import cz.acrobits.softphone.tracking.Tracking;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J(\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0016\u0010\n\u001a\u0012\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\r0\u000bj\u0002`\u000eH\u0016J\u0011\u0010\u000f\u001a\u00020\u00072\u0006\u0010\u0010\u001a\u00020\u0011H\u0096\u0001¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/tracking/ChimeMeetingTracking;", "Lcz/acrobits/softphone/tracking/Tracking;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;", "trackingNative", "Lcz/acrobits/softphone/tracking/TrackingNative;", "(Lcz/acrobits/softphone/tracking/TrackingNative;)V", "onEventReceived", "", "name", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;", "attributes", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;", "", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;", "submitData", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/tracking/Tracking$Data;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeMeetingTracking implements Tracking, EventAnalyticsObserver {
    private final TrackingNative $$delegate_0;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[EventName.values().length];
            try {
                iArr[EventName.meetingStartSucceeded.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[EventName.meetingFailed.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @Override
    public void submitData(Tracking.Data data) {
        Intrinsics.checkNotNullParameter(data, "data");
        this.$$delegate_0.submitData(data);
    }

    public ChimeMeetingTracking(TrackingNative trackingNative) {
        Intrinsics.checkNotNullParameter(trackingNative, "trackingNative");
        this.$$delegate_0 = trackingNative;
    }

    @Override
    public void onEventReceived(EventName name, Map<EventAttributeName, Object> attributes) {
        Intrinsics.checkNotNullParameter(name, "name");
        Intrinsics.checkNotNullParameter(attributes, "attributes");
        int i = WhenMappings.$EnumSwitchMapping$0[name.ordinal()];
        if (i == 1 || i == 2) {
            submitData(new Tracking.Data(TrackingType.Event, Tracking.Contract.CHIME_MEETING_EVENT).addDetail(Tracking.Contract.CHIME_MEETING_EVENT, name.toString()));
        }
    }
}
