package cz.acrobits.softphone.chime.utils;

import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0013\b\u0086\u0001\u0018\u0000 \u00152\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0015B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012j\u0002\b\u0013j\u0002\b\u0014¨\u0006\u0016"}, d2 = {"Lcz/acrobits/softphone/chime/utils/MessageType;", "", "type", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getType", "()Ljava/lang/String;", "NONE", "NEW_CHAT_MESSAGE", "MEETING_PERMISSIONS_CHANGED", "DISABLE_MIC", "DISABLE_CAMERA", "KICK_OUT", "TERMINATE_MEETING", "START_REC", "STOP_REC", "LOCK_MEETING", "LOCK_SCREEN_SHARING_SESSION", "PLATFORM_ANNOUNCEMENT", "PLAY_RECORDING_STARTED", "PLAY_RECORDING_STARTED_LOCALLY", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public enum MessageType {
    NONE("NONE"),
    NEW_CHAT_MESSAGE("NEW_CHAT_MESSAGE"),
    MEETING_PERMISSIONS_CHANGED("MEETING_PERMISSIONS_CHANGED"),
    DISABLE_MIC("DISABLE_MIC"),
    DISABLE_CAMERA("DISABLE_CAMERA"),
    KICK_OUT("KICK_OUT"),
    TERMINATE_MEETING("TERMINATE_MEETING"),
    START_REC("START_REC"),
    STOP_REC("STOP_REC"),
    LOCK_MEETING("LOCK_MEETING"),
    LOCK_SCREEN_SHARING_SESSION("LOCK_SCREEN_SHARING_SESSION"),
    PLATFORM_ANNOUNCEMENT("PLATFORM_ANNOUNCEMENT"),
    PLAY_RECORDING_STARTED("PLAY_RECORDING_STARTED"),
    PLAY_RECORDING_STARTED_LOCALLY("PLAY_RECORDING_STARTED_LOCALLY");


    public static final Companion INSTANCE = new Companion(null);
    private final String type;

    MessageType(String str) {
        this.type = str;
    }

    public final String getType() {
        return this.type;
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/utils/MessageType$Companion;", "", "()V", "from", "Lcz/acrobits/softphone/chime/utils/MessageType;", "type", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final MessageType from(String type) {
            MessageType messageType;
            Intrinsics.checkNotNullParameter(type, "type");
            MessageType[] values = MessageType.values();
            int length = values.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    messageType = null;
                    break;
                }
                messageType = values[i];
                if (Intrinsics.areEqual(messageType.getType(), type)) {
                    break;
                }
                i++;
            }
            return messageType == null ? MessageType.NONE : messageType;
        }
    }
}
