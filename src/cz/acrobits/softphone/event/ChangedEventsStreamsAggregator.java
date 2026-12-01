package cz.acrobits.softphone.event;

import cz.acrobits.event.BatchEventAggregator;
import cz.acrobits.libsoftphone.event.history.ChangedEvents;
import cz.acrobits.libsoftphone.event.history.ChangedStreams;
import cz.acrobits.softphone.event.entity.ChangedEventsStreams;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.collections.ArraysKt;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u001e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0003J\u0016\u0010\u0007\u001a\u00020\u00022\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00020\tH\u0014J\u0016\u0010\n\u001a\u00020\u000b2\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00020\fH\u0002J\u0016\u0010\r\u001a\u00020\u000e2\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00020\fH\u0002R\u0014\u0010\u0004\u001a\u00020\u0005X\u0094D¢\u0006\b\n\u0000\u001a\u0004\b\u0004\u0010\u0006¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;", "Lcz/acrobits/event/BatchEventAggregator;", "Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;", "()V", "isReady", "", "()Z", "aggregate", "eventList", "", "aggregateEvents", "Lcz/acrobits/libsoftphone/event/history/ChangedEvents;", "", "aggregateStreams", "Lcz/acrobits/libsoftphone/event/history/ChangedStreams;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChangedEventsStreamsAggregator extends BatchEventAggregator<ChangedEventsStreams, ChangedEventsStreams> {
    private final boolean isReady = true;

    @Override
    public Object aggregate(Collection collection) {
        return aggregate((Collection<ChangedEventsStreams>) collection);
    }

    @Override
    protected ChangedEventsStreams aggregate(Collection<ChangedEventsStreams> eventList) {
        Intrinsics.checkNotNullParameter(eventList, "eventList");
        Collection<ChangedEventsStreams> collection = eventList;
        return new ChangedEventsStreams(aggregateEvents(CollectionsKt.toList(collection)), aggregateStreams(CollectionsKt.toList(collection)));
    }

    @Override
    protected boolean getIsReady() {
        return this.isReady;
    }

    private final ChangedStreams aggregateStreams(List<ChangedEventsStreams> eventList) {
        ChangedStreams changedStreams = new ChangedStreams();
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        List<ChangedEventsStreams> list = eventList;
        for (ChangedEventsStreams changedEventsStreams : CollectionsKt.reversed(list)) {
            if (changedEventsStreams.getStreams().many) {
                return changedEventsStreams.getStreams();
            }
            String[] strArr = changedEventsStreams.getStreams().streamKeys;
            Intrinsics.checkNotNull(strArr);
            linkedHashSet.addAll(ArraysKt.reversed(strArr));
        }
        changedStreams.streamKeys = (String[]) CollectionsKt.reversed(linkedHashSet).toArray(new String[0]);
        Map<String, String> hashMap = new HashMap<>();
        Iterator<T> it = list.iterator();
        while (it.hasNext()) {
            Map<String, String> map = ((ChangedEventsStreams) it.next()).getStreams().streamKeyChanges;
            Intrinsics.checkNotNull(map);
            hashMap = MapsKt.plus(hashMap, map);
        }
        changedStreams.streamKeyChanges = hashMap;
        changedStreams.many = false;
        return changedStreams;
    }

    private final ChangedEvents aggregateEvents(List<ChangedEventsStreams> eventList) {
        ChangedEvents changedEvents = new ChangedEvents();
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        for (ChangedEventsStreams changedEventsStreams : CollectionsKt.reversed(eventList)) {
            if (changedEventsStreams.getEvents().many) {
                return changedEventsStreams.getEvents();
            }
            long[] jArr = changedEventsStreams.getEvents().eventIds;
            Intrinsics.checkNotNullExpressionValue(jArr, "entry.events.eventIds");
            linkedHashSet.addAll(ArraysKt.reversed(jArr));
        }
        changedEvents.eventIds = CollectionsKt.toLongArray(CollectionsKt.reversed(linkedHashSet));
        changedEvents.many = false;
        return changedEvents;
    }
}
