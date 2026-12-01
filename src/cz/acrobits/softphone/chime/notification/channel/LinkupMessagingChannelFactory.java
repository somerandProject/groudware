package cz.acrobits.softphone.chime.notification.channel;

import android.net.Uri;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.browser.linkupmessaging.LinkupMessagingChannelIntent;
import cz.acrobits.softphone.notification.channel.ChannelInfo;
import cz.acrobits.softphone.notification.channel.impl.SoftphoneChannelFactory;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory;", "Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;", "()V", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class LinkupMessagingChannelFactory extends SoftphoneChannelFactory {

    public static final Companion INSTANCE = new Companion(null);

    @JvmStatic
    public static final ChannelInfo linkupMessage(Uri uri) {
        return INSTANCE.linkupMessage(uri);
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0014\u0010\u0003\u001a\u00020\u00042\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u0007¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;", "", "()V", "linkupMessage", "Lcz/acrobits/softphone/notification/channel/ChannelInfo;", "soundUri", "Landroid/net/Uri;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public static ChannelInfo linkupMessage$default(Companion companion, Uri uri, int i, Object obj) {
            if ((i & 1) != 0) {
                uri = null;
            }
            return companion.linkupMessage(uri);
        }

        @JvmStatic
        public final ChannelInfo linkupMessage(Uri soundUri) {
            ChannelInfo channelInfo = new ChannelInfo(LinkupMessagingChannelIntent.Message, 0, 0, 0, false, false, false, null, 254, null);
            channelInfo.setNameResId(R.string.channel_messages);
            channelInfo.setImportance(3);
            channelInfo.setSound(soundUri);
            SoftphoneChannelFactory.INSTANCE.addBadgeLightsVibration(channelInfo);
            return channelInfo;
        }
    }
}
