package cz.acrobits.softphone.notification.channel;

import android.content.Context;
import cz.acrobits.softphone.notification.channel.impl.ChannelManagerImpl;
import j$.util.function.Consumer;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\bf\u0018\u0000 \u00112\u00020\u0001:\u0001\u0011J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0016\u0010\u0006\u001a\u00020\u00032\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bH&J\u0012\u0010\n\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\f\u001a\u00020\rH&J\u0010\u0010\u000e\u001a\u00020\u00052\u0006\u0010\f\u001a\u00020\rH&J\u0010\u0010\u000f\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0010\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0016¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/notification/channel/ChannelManager;", "", "addPersistentChannel", "", "channelId", "", "edit", "action", "Ljava/util/function/Consumer;", "Lcz/acrobits/softphone/notification/channel/ChannelEditor;", "getChannelFor", "Lcz/acrobits/softphone/notification/channel/ChannelInfo;", "intent", "Lcz/acrobits/softphone/notification/channel/ChannelIntent;", "getChannelIdFor", "removePersistentChannel", "requireChannelFor", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChannelManager {

    public static final Companion INSTANCE = Companion.$$INSTANCE;

    public final class CC {
        static {
            Companion companion = ChannelManager.INSTANCE;
        }

        @JvmStatic
        public static ChannelManager create(Context context) {
            return ChannelManager.INSTANCE.create(context);
        }
    }

    void addPersistentChannel(String channelId);

    void edit(Consumer<ChannelEditor> consumer);

    ChannelInfo getChannelFor(ChannelIntent intent);

    String getChannelIdFor(ChannelIntent intent);

    void removePersistentChannel(String channelId);

    ChannelInfo requireChannelFor(ChannelIntent intent);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static ChannelInfo requireChannelFor(ChannelManager channelManager, ChannelIntent intent) {
            Intrinsics.checkNotNullParameter(intent, "intent");
            ChannelInfo channelFor = channelManager.getChannelFor(intent);
            if (channelFor != null) {
                return channelFor;
            }
            throw new IllegalArgumentException("Required value was null.".toString());
        }
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/notification/channel/ChannelManager$Companion;", "", "()V", "create", "Lcz/acrobits/softphone/notification/channel/ChannelManager;", "context", "Landroid/content/Context;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        static final Companion $$INSTANCE = new Companion();

        private Companion() {
        }

        @JvmStatic
        public final ChannelManager create(Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            return new ChannelManagerImpl(context);
        }
    }
}
