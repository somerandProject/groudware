package cz.acrobits.softphone.chime.notification;

import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Application;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import cz.acrobits.softphone.notification.impl.NotificationEmitter;
import java.util.List;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u0000 \f2\u00020\u0001:\u0001\fJ\b\u0010\u0002\u001a\u00020\u0003H&J&\u0010\u0004\u001a\u00020\u00032\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bH&¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;", "Lcz/acrobits/app/Application$Service;", "cancelAllChimeMessageNotifications", "", "showChimeChatMessageNotification", "messages", "", "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;", "meetingId", "", "type", "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChimeNotificationHandler extends Application.Service {

    public static final Companion INSTANCE = Companion.$$INSTANCE;

    void cancelAllChimeMessageNotifications();

    void showChimeChatMessageNotification(List<ChimeChatMessage> messages, String meetingId, NotificationEmitter.Type type);

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;", "", "()V", "CHIME_MESSAGE_GROUP_NAME", "", "getCHIME_MESSAGE_GROUP_NAME", "()Ljava/lang/String;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        static final Companion $$INSTANCE = new Companion();
        private static final String CHIME_MESSAGE_GROUP_NAME = AndroidUtil.getApplicationId() + "_CHIME_MESSAGE_GROUP";

        private Companion() {
        }

        public final String getCHIME_MESSAGE_GROUP_NAME() {
            return CHIME_MESSAGE_GROUP_NAME;
        }
    }
}
