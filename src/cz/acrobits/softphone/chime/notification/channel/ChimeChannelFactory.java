package cz.acrobits.softphone.chime.notification.channel;

import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.notification.channel.ChannelInfo;
import cz.acrobits.softphone.notification.channel.impl.SoftphoneChannelFactory;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory;", "Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;", "()V", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeChannelFactory extends SoftphoneChannelFactory {

    public static final Companion INSTANCE = new Companion(null);

    @JvmStatic
    public static final ChannelInfo chimeMessage() {
        return INSTANCE.chimeMessage();
    }

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H\u0007¨\u0006\u0005"}, d2 = {"Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;", "", "()V", "chimeMessage", "Lcz/acrobits/softphone/notification/channel/ChannelInfo;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final ChannelInfo chimeMessage() {
            ChannelInfo channelInfo = new ChannelInfo(ChimeChannelIntent.Message, 0, 0, 0, false, false, false, null, 254, null);
            channelInfo.setNameResId(R.string.channel_messages);
            channelInfo.setImportance(3);
            SoftphoneChannelFactory.INSTANCE.addBadgeLightsVibration(channelInfo);
            return channelInfo;
        }
    }
}
