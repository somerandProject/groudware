package cz.acrobits.softphone.event;

import cz.acrobits.event.EventAggregator;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.softphone.message.MessageUtil;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0000\u0018\u00002\u0014\u0012\u0004\u0012\u00020\u0002\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00020\u00030\u0001B\u0005¢\u0006\u0002\u0010\u0004J6\u0010\b\u001a\"\u0012\f\u0012\n \n*\u0004\u0018\u00010\u00020\u00020\tj\u0010\u0012\f\u0012\n \n*\u0004\u0018\u00010\u00020\u0002`\u000b2\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00020\rH\u0014R\u0014\u0010\u0005\u001a\u00020\u00068TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0007¨\u0006\u000e"}, d2 = {"Lcz/acrobits/softphone/event/MessageEventAggregator;", "Lcz/acrobits/event/EventAggregator;", "Lcz/acrobits/libsoftphone/event/MessageEvent;", "", "()V", "isReady", "", "()Z", "aggregate", "Ljava/util/ArrayList;", "kotlin.jvm.PlatformType", "Lkotlin/collections/ArrayList;", "eventList", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MessageEventAggregator extends EventAggregator<MessageEvent, List<? extends MessageEvent>> {
    public MessageEventAggregator() {
        super(0L, 1, null);
    }

    @Override
    public List<? extends MessageEvent> aggregate(Collection<? extends MessageEvent> eventList) {
        Intrinsics.checkNotNullParameter(eventList, "eventList");
        return new ArrayList(eventList);
    }

    @Override
    protected boolean getIsReady() {
        String defaultAccountId = Instance.Registration.getDefaultAccountId();
        if (defaultAccountId == null) {
            defaultAccountId = "";
        }
        return !MessageUtil.isFetchMsgOnServerActive(defaultAccountId);
    }
}
