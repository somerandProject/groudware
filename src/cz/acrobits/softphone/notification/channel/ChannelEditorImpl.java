package cz.acrobits.softphone.notification.channel;

import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0005H\u0016J\u0018\u0010\u0010\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00052\u0006\u0010\u0011\u001a\u00020\nH\u0016R\u0017\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u001d\u0010\b\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\n0\t¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\f¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;", "Lcz/acrobits/softphone/notification/channel/ChannelEditor;", "()V", "removedChannels", "", "Lcz/acrobits/softphone/notification/channel/ChannelIntent;", "getRemovedChannels", "()Ljava/util/Set;", "updatedChannels", "", "Lcz/acrobits/softphone/notification/channel/ChannelInfo;", "getUpdatedChannels", "()Ljava/util/Map;", "removeChannel", "", "intent", "updateChannel", "info", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChannelEditorImpl implements ChannelEditor {
    private final Map<ChannelIntent, ChannelInfo> updatedChannels = new LinkedHashMap();
    private final Set<ChannelIntent> removedChannels = new LinkedHashSet();

    public final Map<ChannelIntent, ChannelInfo> getUpdatedChannels() {
        return this.updatedChannels;
    }

    public final Set<ChannelIntent> getRemovedChannels() {
        return this.removedChannels;
    }

    @Override
    public void updateChannel(ChannelIntent intent, ChannelInfo info) {
        Intrinsics.checkNotNullParameter(intent, "intent");
        Intrinsics.checkNotNullParameter(info, "info");
        this.updatedChannels.put(intent, info);
    }

    @Override
    public void removeChannel(ChannelIntent intent) {
        Intrinsics.checkNotNullParameter(intent, "intent");
        this.removedChannels.add(intent);
    }
}
