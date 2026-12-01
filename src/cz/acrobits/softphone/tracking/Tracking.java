package cz.acrobits.softphone.tracking;

import com.google.firebase.messaging.Constants;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.collections.MapsKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001:\u0002\u0006\u0007J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/tracking/Tracking;", "", "submitData", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/tracking/Tracking$Data;", "Contract", "Data", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface Tracking {
    void submitData(Data data);

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\t\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/tracking/Tracking$Contract;", "", "()V", "CHIME_MEETING_EVENT", "", "EVENT_TYPE", "INCOMING_CALL_FULLSCREEN_PERMISSION", "INCOMING_CALL_FULL_SCREEN", "INCOMING_CALL_NOTIFICATION", "INCOMING_CALL_UI", "MISSING_PERMISSION", "SCREEN_NAME", "SPECIAL_NUMBER", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Contract {
        public static final String CHIME_MEETING_EVENT = "chimeMeetingEvent";
        public static final String EVENT_TYPE = "event";
        public static final String INCOMING_CALL_FULLSCREEN_PERMISSION = "fullscreenPermission";
        public static final String INCOMING_CALL_FULL_SCREEN = "fullScreen";
        public static final String INCOMING_CALL_NOTIFICATION = "notification";
        public static final String INCOMING_CALL_UI = "incomingCallUI";
        public static final Contract INSTANCE = new Contract();
        public static final String MISSING_PERMISSION = "missingPermission";
        public static final String SCREEN_NAME = "screen";
        public static final String SPECIAL_NUMBER = "specialNumber";

        private Contract() {
        }
    }

    @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010$\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0016\u0010\f\u001a\u00020\u00002\u0006\u0010\r\u001a\u00020\u00052\u0006\u0010\u000e\u001a\u00020\u0005J\u0012\u0010\u000f\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\u0010R*\u0010\u0007\u001a\u001e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\bj\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u0005`\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0011"}, d2 = {"Lcz/acrobits/softphone/tracking/Tracking$Data;", "", "type", "Lcz/acrobits/softphone/tracking/TrackingType;", "title", "", "(Lcz/acrobits/softphone/tracking/TrackingType;Ljava/lang/String;)V", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Ljava/util/LinkedHashMap;", "Lkotlin/collections/LinkedHashMap;", "getType", "()Lcz/acrobits/softphone/tracking/TrackingType;", "addDetail", "key", "value", "toMap", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Data {
        private final LinkedHashMap<String, String> data;
        private final TrackingType type;

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[TrackingType.values().length];
                try {
                    iArr[TrackingType.Event.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[TrackingType.ScreenView.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public Data(TrackingType type, String title) {
            String str;
            Intrinsics.checkNotNullParameter(type, "type");
            Intrinsics.checkNotNullParameter(title, "title");
            this.type = type;
            this.data = new LinkedHashMap<>();
            int i = WhenMappings.$EnumSwitchMapping$0[type.ordinal()];
            if (i == 1) {
                str = "event";
            } else {
                if (i != 2) {
                    throw new NoWhenBranchMatchedException();
                }
                str = Contract.SCREEN_NAME;
            }
            addDetail(str, title);
        }

        public final TrackingType getType() {
            return this.type;
        }

        public final Data addDetail(String key, String value) {
            Intrinsics.checkNotNullParameter(key, "key");
            Intrinsics.checkNotNullParameter(value, "value");
            this.data.put(key, value);
            return this;
        }

        public final Map<String, String> toMap() {
            return MapsKt.toMap(this.data);
        }
    }
}
