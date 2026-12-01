package cz.acrobits.softphone.chime.data;

import androidx.core.app.NotificationCompat;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\n\b\u0086\u0001\u0018\u0000 \f2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\fB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000b¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/chime/data/MessageStatus;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "UNKNOWN", "FAILED", "SENDING", "SENT", "RECEIVED", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public enum MessageStatus {
    UNKNOWN(0),
    FAILED(1),
    SENDING(2),
    SENT(3),
    RECEIVED(4);


    public static final Companion INSTANCE = new Companion(null);
    private final int value;

    MessageStatus(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/data/MessageStatus$Companion;", "", "()V", "from", "Lcz/acrobits/softphone/chime/data/MessageStatus;", NotificationCompat.CATEGORY_STATUS, "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final MessageStatus from(int status) {
            if (status == 1) {
                return MessageStatus.FAILED;
            }
            if (status == 2) {
                return MessageStatus.SENDING;
            }
            if (status == 3) {
                return MessageStatus.SENT;
            }
            if (status == 4) {
                return MessageStatus.RECEIVED;
            }
            return MessageStatus.UNKNOWN;
        }
    }
}
